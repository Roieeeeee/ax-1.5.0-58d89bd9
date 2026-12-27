// AX Pro 1.5.0 -- analysis reconstruction, NOT original source.
// This file is readable pseudocode and is NOT a buildable iOS application.
// Renamed methods express recovered semantics. Unknowns remain explicit.
// Original binary SHA256: 60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af

/* Normal startup route, LC_MAIN=0x10103bee0.
   Reproduced only with declared Foundation mocks and dlopen failure (return 0).
   UIApplicationMain is trapped before UIKit execution. */
void reconstructed_normal_startup(int argc, char **argv) {
    // A once-block attempts CoreTelephony dynamic symbol setup.
    // Main reads scene manifest/configuration/delegate names from Info.plist.
    auto manifest = mainBundle["UIApplicationSceneManifest"];
    auto configs = manifest["UISceneConfigurations"];
    auto first = configs["UIWindowSceneSessionRoleApplication"].firstObject;
    rememberSceneConfiguration(first["UISceneConfigurationName"]);
    resolveOrPrepareSceneDelegate(first["UISceneDelegateClassName"]);
    UIApplicationMain(argc, argv, nil, "NormalAppDelegate");
    // Separate AppDelegate HUD implementation exists. Its full selection and
    // service spawn path is not reconstructed here; no invented launch flag.
}

/* BYG6trFgTr5X -- main activation / service controller. */
void MainController_viewDidLoad() {
    buildBackground();
    buildActivationTextField();      // placeholder: input card code
    buildActivationAndLaunchButtons();
    displayDeviceOSCompatibility();  // supported / untested / unsupported
    displayStatusExpiryAndProgress();
    subscribeToVerificationAndAnnouncementEvents();
}
void activationInputChanged() {
    activationButton.enabled = !trim(cardInput.text).empty();
}
void MainController_startService() {
    requireSavedActivation();
    verifyLaunchProofAndDeviceBuildBindings();
    checkKernelInstallAndBootSessionRecord();
    showStatus("starting service");
    // Native code includes kernelcache/patchfinding, SpringBoard/launchd
    // process interfaces and HUD setup. Complete ordering and all success
    // conditions remain unresolved; see system-reconstruction.md.
}

/* Recovered request-wrapper dataflow. Requests were intercepted before the
   dispatcher under API mocks; these are NOT captured network transactions. */
void reportDevice(string fingerprint,string name,string model,string os,Callback cb) {
    dispatchRequest("app/device/report", {
        {"device_fingerprint",fingerprint},{"device_name",name},
        {"device_model",model},{"os_version",os}
    }, buildAuthHeaders_UNKNOWN(), cb);
}
void activateCard(string card,string feature,Callback cb) {
    dispatchRequest("app/activate",{{"card_code",card},{"feature_code",feature}},
                    buildAuthHeaders_UNKNOWN(),cb);
}
void refreshCredential(string token,string operation,string device,Callback cb) {
    dispatchRequest("app/token/refresh",{{"refresh_token",token},{"operation_id",operation}},
                    {{"X-Device-ID",device}},cb);
}

/* mjfuey2a -- floating menu. Decrypted labels and option keys are backed by
   byte-transform evidence; individual gameplay effect is not runtime proven. */
void FloatingMenu_init() {
    restoreSettings();
    buildTabs({"drawing","advanced","settings"});
    buildOptionsAndSliders();
    buildDraggableFloatingButton();
    registerOrientationAndBackgroundCallbacks();
}
void optionTapped(View cell) {
    string key = resolveKeyFromTag(cell.tag);
    bool value = !settings.boolForKey(key);
    settings[key] = value;
    applyBooleanSetting(key,value);
}
void sliderDragged(Gesture gesture) {
    double ratio = clamp(gesture.localX / trackWidth,0.0,1.0);
    auto key = resolveSettingKey(gesture.view.tag);
    auto value = mapRatioToSettingRange(key,ratio);
    settings[key] = value;
    applyNumericSetting(key,value);
}
// Recovered option keys include:
// draw, hp, back, monster, soldier, skill, line, box, bigmapimage,
// auto.kill, shiye.soldier, shiye.hero, minimap.enemyvision.
// Labels include minimap drawing, HP, recall, jungle, minions, summoner skills,
// world-map lines/boxes/portraits, automatic execution/last hit and view exposure.
// Settings also include click_coord_x/y/space, icon sizes and map position.

/* gdr2sae1a + AXHUDCoreAnimationRenderer -- per-frame information overlay. */
void DrawingView_drawFrame() {
    beginMetalOrCoreAnimationFrame();
    drawBusinessObjectsAndCachedHeroSkillTextures(settings);
    endFrame();
    trimUnusedTexturesAndLayers();
}
// Qv8Kp2ZmR5 and native helpers provide paged memory reads/writes, mappings,
// exception/thread-based remote call machinery, with static targets SpringBoard
// and launchd. See recovered-system.pseudo.c; no kernel primitive implementation
// or claim of successful privilege acquisition is included in this pseudocode.
// Stage 3 additions. Verified native arguments; helper semantic name is inferred.
void UpdateTargetModuleState() { // original 0x1015429e0, called from per-frame code
    auto unity = NativeLookup_100fe2e60("smoba", "UnityFramework");
    auto security = NativeLookup_100fe2e60("smoba", "tersafe");
    // Subsequent state extraction is only partially recovered.
}

// Static reconstruction of candidate/HP gating. See stage3 evidence for full
// branch and field limitations. This is NOT a live click implementation.
void MaybeAutoExecute(Candidate record, Position self) {
    if (!globalFlag_1020f8959) return;  // menu key auto.kill
    requireCandidateKindAndState_UNKNOWN(); // includes id 80108 and zero checks
    if (!(record.hp > 0 && record.maxHp >= record.hp)) return;
    if (record.position == self) return;
    float estimatedDamage = (record.maxHp - record.hp) * 0.15f;
    if (!(estimatedDamage >= record.hp)) return;
    if (!(squaredDistance(record.position,self) < 22.1596851349f)) return;
    if (atomicExchange(busy_1020f5200,1) & 1) return;
    Point click = loadConfiguredClickCoordinates();
    dispatch_async(localQueue, [click] { // invoke 0x10148e710
        kif8h31uie.bx8v4nq2tj(click);
        dispatch_after(1_second, ResetBusyBlock_10148e944);
    });
}
