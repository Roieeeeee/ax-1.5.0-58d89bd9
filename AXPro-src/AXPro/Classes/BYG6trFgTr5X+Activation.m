// BYG6trFgTr5X+Activation.m -- category documenting the recovered activation flow
// of the main screen (BYG6trFgTr5X, 94 methods: card input, activation, device/OS
// checks, status/expiry display, announcement, update, launch progress).
//
// The request wrappers below were recovered with synthetic-argument emulation of the
// real native functions (stage2/auth-reconstruction.md). They are the only place in
// the app where the activation payload is built, and every field listed here was
// observed flowing into the body dictionary, not inferred from a string match:
//
//   0x100906d3c  app/activate     card_code=arg0, feature_code=arg1
//   0x100910ed0  app/launch/authorize  card_code, challenge, build, version,
//                                 resource_id, matrix_protocol=1
//                                 headers X-Device-ID, X-Token
//   0x10090e56c  app/device/report
//                                 device_fingerprint, device_name, device_model, os_version
//   0x10090a3cc  app/token/refresh  refresh_token, operation_id (header X-Device-ID)
//
// The base URL resolved from the decrypted string layer is
// https://64.90.7.101/api/v1 . No request was issued during the analysis.

#import "BYG6trFgTr5X.h"

// Recovered request wrappers (native address in the comment). They are declared
// here only to document the interface the UI drives; the reconstruction does not
// contain a working transport or signing implementation.
extern void AXActivateWithCard(NSString *cardCode, NSString *featureCode,
                               void (^completion)(id response, NSError *error));      // 0x100906d3c
extern void AXAuthorizeLaunch(NSString *cardCode, NSString *deviceID, NSString *challenge,
                              NSString *build, NSString *version, NSString *token,
                              void (^completion)(id response, NSError *error));      // 0x100910ed0
extern void AXReportDevice(NSString *fingerprint, NSString *name, NSString *model,
                           NSString *osVersion,
                           void (^completion)(id response, NSError *error));         // 0x10090e56c
extern void AXRefreshToken(NSString *refreshToken, NSString *operationID, NSString *deviceID,
                           void (^completion)(id response, NSError *error));         // 0x10090a3cc

@implementation BYG6trFgTr5X (Activation)

#pragma mark - Card input state

// Recovered from the input-changed callback: the activate button is enabled only
// while the trimmed card code is non-empty (the button object is built in
// -viewDidLoad, the enable/disable decision is the callback below).
- (void)ax_cardInputChanged:(UITextField *)field
{
    NSString *text = field.text ?: @"";
    NSString *trimmed = [text stringByTrimmingCharactersInSet:
                         [NSCharacterSet whitespaceAndNewlineCharacterSet]];
    [self ax_setActivateEnabled:(trimmed.length > 0)];
}

- (void)ax_setActivateEnabled:(BOOL)enabled
{
    /* ---- body not individually reconstructed ----
     * The button is an ivar created in -viewDidLoad; its name is not recovered, so
     * the recovered decision (enable iff the trimmed card code is non-empty) is kept
     * in the callback above and the state change is left here.
     */
}

#pragma mark - Activation

// Flow reconstructed from the recovered wrappers plus the UI call sites:
//   input -> app/activate -> persist state -> refresh status/expiry -> launch gate.
- (void)ax_activateWithCardCode:(NSString *)cardCode featureCode:(NSString *)featureCode
{
    AXActivateWithCard(cardCode, featureCode, ^(id response, NSError *error) {
        if (error != nil) {
            [self ax_showStatus:@"激活失败"];      // recovered UI string family
            return;
        }
        [[NSUserDefaults standardUserDefaults] setObject:cardCode forKey:@"ax.card_code"];
        [self ax_refreshStatusAndExpiry];
        [self ax_updateLaunchButtonState];
    });
}

// Launch gate: the proof/ticket check at 0x1010f5d1c consumes launch/device/build/
// history fields and verifies a signature (SecKeyVerifySignature + CCHmac are both
// imported there); the accept conditions are not fully recovered, so only the
// request shape is reconstructed here.
- (void)ax_authorizeLaunchWithChallenge:(NSString *)challenge
                                  build:(NSString *)build
                                version:(NSString *)version
{
    NSString *cardCode = [[NSUserDefaults standardUserDefaults] stringForKey:@"ax.card_code"];
    NSString *deviceID = [[NSUserDefaults standardUserDefaults] stringForKey:@"ax.device_id"];
    NSString *token    = [[NSUserDefaults standardUserDefaults] stringForKey:@"ax.token"];
    AXAuthorizeLaunch(cardCode, deviceID, challenge, build, version, token,
                      ^(id response, NSError *error) {
        // The final accept decision is not reconstructed; the UI only shows the
        // launch progress state here.
        [self ax_showLaunchProgress:(error == nil)];
    });
}

#pragma mark - Status display

// Status/expiry labels are built by the listing pair
// LZtLGMPy5H_expiryLabel / ..._statusLabel inside this class; the strings are
// part of the decrypted string layer (416 verified records).
- (void)ax_refreshStatusAndExpiry
{
    /* ---- body not individually reconstructed ----
     * Renders the activation state, expiry date and remaining days from the saved
     * response; field names of the response are not recovered.
     */
}

- (void)ax_updateLaunchButtonState
{
    /* ---- body not individually reconstructed ----
     * Enables the launch button only when a saved activation exists and the device
     * checks pass.
     */
}

- (void)ax_showStatus:(NSString *)text
{
    /* ---- body not individually reconstructed ----
     * Updates the status label built in -viewDidLoad.
     */
}

- (void)ax_showLaunchProgress:(BOOL)success
{
    /* ---- body not individually reconstructed ----
     * Drives the launch progress indicator.
     */
}

@end
