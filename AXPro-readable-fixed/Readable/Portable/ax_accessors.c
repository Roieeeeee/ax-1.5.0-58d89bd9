#include "ax_accessors.h"
#include <string.h>

/* IMP 0x100d729bc; _FuBL8tEQMw, 8 bytes at +0x10. */
bool AX_dTnjAbp1Sf_FuBL8tEQMw(AXObjectView object, double *out)
{
    if (!object.data || object.size < 24 || !out) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(out, object.data + 16, 8);
    return true;
}

/* IMP 0x100d7307c; _sampleCount, 8 bytes at +0x8. */
bool AX_kpkFDE6wOK_sampleCount(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 16 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 8, 8);
    return true;
}

/* IMP 0x100d73084; _sampleCount, 8 bytes at +0x8. */
bool AX_kpkFDE6wOK_setSampleCount(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 16) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 8, &value, 8);
    return true;
}

/* IMP 0x100d7308c; _qvlYiJY7kL, 8 bytes at +0x10. */
bool AX_kpkFDE6wOK_qvlYiJY7kL(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 24 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 16, 8);
    return true;
}

/* IMP 0x100d73094; _qvlYiJY7kL, 8 bytes at +0x10. */
bool AX_kpkFDE6wOK_setQvlYiJY7kL(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 24) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 16, &value, 8);
    return true;
}

/* IMP 0x100d7309c; _cP4y5mpK1g, 8 bytes at +0x18. */
bool AX_kpkFDE6wOK_cP4y5mpK1g(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 32 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 24, 8);
    return true;
}

/* IMP 0x100d730a4; _cP4y5mpK1g, 8 bytes at +0x18. */
bool AX_kpkFDE6wOK_setCP4y5mpK1g(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 32) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 24, &value, 8);
    return true;
}

/* IMP 0x100d730ac; _Dau59untQd, 8 bytes at +0x20. */
bool AX_kpkFDE6wOK_Dau59untQd(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 40 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 32, 8);
    return true;
}

/* IMP 0x100d79cf4; _h7fpNnqmVT, 8 bytes at +0x30. */
bool AX_rmTXO2rDx2_h7fpNnqmVT(AXObjectView object, double *out)
{
    if (!object.data || object.size < 56 || !out) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(out, object.data + 48, 8);
    return true;
}

/* IMP 0x100d79cfc; _h7fpNnqmVT, 8 bytes at +0x30. */
bool AX_rmTXO2rDx2_setH7fpNnqmVT(AXObjectView object, double value)
{
    if (!object.data || object.size < 56) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(object.data + 48, &value, 8);
    return true;
}

/* IMP 0x101017fe4; _menuContextId, 4 bytes at +0x8. */
bool AX_AppDelegate_menuContextId(AXObjectView object, uint32_t *out)
{
    if (!object.data || object.size < 12 || !out) return false;
    _Static_assert(sizeof(uint32_t) == 4, "verified value width");
    memcpy(out, object.data + 8, 4);
    return true;
}

/* IMP 0x101017ff4; _menuContextId, 4 bytes at +0x8. */
bool AX_AppDelegate_setMenuContextId(AXObjectView object, uint32_t value)
{
    if (!object.data || object.size < 12) return false;
    _Static_assert(sizeof(uint32_t) == 4, "verified value width");
    memcpy(object.data + 8, &value, 4);
    return true;
}

/* IMP 0x101018108; _drawContextId, 4 bytes at +0xc. */
bool AX_AppDelegate_drawContextId(AXObjectView object, uint32_t *out)
{
    if (!object.data || object.size < 16 || !out) return false;
    _Static_assert(sizeof(uint32_t) == 4, "verified value width");
    memcpy(out, object.data + 12, 4);
    return true;
}

/* IMP 0x101018228; _drawContextId, 4 bytes at +0xc. */
bool AX_AppDelegate_setDrawContextId(AXObjectView object, uint32_t value)
{
    if (!object.data || object.size < 16) return false;
    _Static_assert(sizeof(uint32_t) == 4, "verified value width");
    memcpy(object.data + 12, &value, 4);
    return true;
}

/* IMP 0x101018374; _menuWindowLevel, 8 bytes at +0x40. */
bool AX_AppDelegate_menuWindowLevel(AXObjectView object, double *out)
{
    if (!object.data || object.size < 72 || !out) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(out, object.data + 64, 8);
    return true;
}

/* IMP 0x1010184a4; _menuWindowLevel, 8 bytes at +0x40. */
bool AX_AppDelegate_setMenuWindowLevel(AXObjectView object, double value)
{
    if (!object.data || object.size < 72) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(object.data + 64, &value, 8);
    return true;
}

/* IMP 0x1013b30b0; _AqXXIHrBtT, 1 bytes at +0x8. */
bool AX_BYG6trFgTr5X_AqXXIHrBtT(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 9 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 8, 1);
    return true;
}

/* IMP 0x1013b31e4; _NoAAdmo4AF, 1 bytes at +0x9. */
bool AX_BYG6trFgTr5X_NoAAdmo4AF(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 10 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 9, 1);
    return true;
}

/* IMP 0x1013b3f28; _yF6tV2qN8m, 8 bytes at +0x60. */
bool AX_BYG6trFgTr5X_yF6tV2qN8m(AXObjectView object, int64_t *out)
{
    if (!object.data || object.size < 104 || !out) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(out, object.data + 96, 8);
    return true;
}

/* IMP 0x1013b3f38; _yF6tV2qN8m, 8 bytes at +0x60. */
bool AX_BYG6trFgTr5X_setYF6tV2qN8m(AXObjectView object, int64_t value)
{
    if (!object.data || object.size < 104) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(object.data + 96, &value, 8);
    return true;
}

/* IMP 0x1013b4794; _KTT4uPa9Sv, 8 bytes at +0x88. */
bool AX_BYG6trFgTr5X_KTT4uPa9Sv(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 144 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 136, 8);
    return true;
}

/* IMP 0x1013c9198; _trojanMem, 8 bytes at +0xe48. */
bool AX_Qv8Kp2ZmR5_setTrojanMem(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 3664) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 3656, &value, 8);
    return true;
}

/* IMP 0x1013c91c8; _trojanMemIsStackFallback, 1 bytes at +0x198. */
bool AX_Qv8Kp2ZmR5_trojanMemIsStackFallback(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 409 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 408, 1);
    return true;
}

/* IMP 0x1013c91d0; _trojanMemIsStackFallback, 1 bytes at +0x198. */
bool AX_Qv8Kp2ZmR5_setTrojanMemIsStackFallback(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 409) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 408, &value, 1);
    return true;
}

/* IMP 0x1013c91d8; _trojanMemScratchOffset, 8 bytes at +0x1a0. */
bool AX_Qv8Kp2ZmR5_trojanMemScratchOffset(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 424 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 416, 8);
    return true;
}

/* IMP 0x1013c91e0; _trojanMemScratchOffset, 8 bytes at +0x1a0. */
bool AX_Qv8Kp2ZmR5_setTrojanMemScratchOffset(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 424) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 416, &value, 8);
    return true;
}

/* IMP 0x1013c91e8; _pid, 4 bytes at +0xe40. */
bool AX_Qv8Kp2ZmR5_pid(AXObjectView object, int32_t *out)
{
    if (!object.data || object.size < 3652 || !out) return false;
    _Static_assert(sizeof(int32_t) == 4, "verified value width");
    memcpy(out, object.data + 3648, 4);
    return true;
}

/* IMP 0x1013c91f0; _pid, 4 bytes at +0xe40. */
bool AX_Qv8Kp2ZmR5_setPid(AXObjectView object, int32_t value)
{
    if (!object.data || object.size < 3652) return false;
    _Static_assert(sizeof(int32_t) == 4, "verified value width");
    memcpy(object.data + 3648, &value, 4);
    return true;
}

/* IMP 0x1013c91f8; _callThreadAddr, 8 bytes at +0xe60. */
bool AX_Qv8Kp2ZmR5_callThreadAddr(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 3688 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 3680, 8);
    return true;
}

/* IMP 0x1013c9200; _callThreadAddr, 8 bytes at +0xe60. */
bool AX_Qv8Kp2ZmR5_setCallThreadAddr(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 3688) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 3680, &value, 8);
    return true;
}

/* IMP 0x1013c9208; _trojanThreadAddr, 8 bytes at +0xe68. */
bool AX_Qv8Kp2ZmR5_trojanThreadAddr(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 3696 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 3688, 8);
    return true;
}

/* IMP 0x1013c9210; _trojanThreadAddr, 8 bytes at +0xe68. */
bool AX_Qv8Kp2ZmR5_setTrojanThreadAddr(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 3696) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 3688, &value, 8);
    return true;
}

/* IMP 0x1013c9a14; _cT9nL4pX7d, 8 bytes at +0x10. */
bool AX_Nt4Xc9LsH7_cT9nL4pX7d(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 24 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 16, 8);
    return true;
}

/* IMP 0x10141d8b4; _usedCount, 8 bytes at +0x28. */
bool AX_AXHUDReusableLayerPool_usedCount(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 48 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 40, 8);
    return true;
}

/* IMP 0x10141d8bc; _usedCount, 8 bytes at +0x28. */
bool AX_AXHUDReusableLayerPool_setUsedCount(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 48) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 40, &value, 8);
    return true;
}

/* IMP 0x10142882c; _commandIndex, 8 bytes at +0x30. */
bool AX_AXHUDCoreAnimationRenderer_commandIndex(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 56 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 48, 8);
    return true;
}

/* IMP 0x101428834; _commandIndex, 8 bytes at +0x30. */
bool AX_AXHUDCoreAnimationRenderer_setCommandIndex(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 56) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 48, &value, 8);
    return true;
}

/* IMP 0x101428940; _contentsScale, 8 bytes at +0x38. */
bool AX_AXHUDCoreAnimationRenderer_contentsScale(AXObjectView object, double *out)
{
    if (!object.data || object.size < 64 || !out) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(out, object.data + 56, 8);
    return true;
}

/* IMP 0x101428948; _contentsScale, 8 bytes at +0x38. */
bool AX_AXHUDCoreAnimationRenderer_setContentsScale(AXObjectView object, double value)
{
    if (!object.data || object.size < 64) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(object.data + 56, &value, 8);
    return true;
}

/* IMP 0x101428950; _frameTime, 8 bytes at +0x40. */
bool AX_AXHUDCoreAnimationRenderer_frameTime(AXObjectView object, double *out)
{
    if (!object.data || object.size < 72 || !out) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(out, object.data + 64, 8);
    return true;
}

/* IMP 0x101428a6c; _frameTime, 8 bytes at +0x40. */
bool AX_AXHUDCoreAnimationRenderer_setFrameTime(AXObjectView object, double value)
{
    if (!object.data || object.size < 72) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(object.data + 64, &value, 8);
    return true;
}

/* IMP 0x101428a74; _frameActive, 1 bytes at +0x8. */
bool AX_AXHUDCoreAnimationRenderer_frameActive(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 9 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 8, 1);
    return true;
}

/* IMP 0x101428a7c; _frameActive, 1 bytes at +0x8. */
bool AX_AXHUDCoreAnimationRenderer_setFrameActive(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 9) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 8, &value, 1);
    return true;
}

/* IMP 0x101486924; _GZYY14bTff, 1 bytes at +0x8. */
bool AX_gdr2sae1a_GZYY14bTff(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 9 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 8, 1);
    return true;
}

/* IMP 0x101486c94; _renderingWithCoreAnimation, 1 bytes at +0x9. */
bool AX_gdr2sae1a_renderingWithCoreAnimation(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 10 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 9, 1);
    return true;
}

/* IMP 0x101486d60; _renderingWithCoreAnimation, 1 bytes at +0x9. */
bool AX_gdr2sae1a_setRenderingWithCoreAnimation(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 10) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 9, &value, 1);
    return true;
}

/* IMP 0x101486ea4; _FoVmbOTwYg, 8 bytes at +0x40. */
bool AX_gdr2sae1a_FoVmbOTwYg(AXObjectView object, int64_t *out)
{
    if (!object.data || object.size < 72 || !out) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(out, object.data + 64, 8);
    return true;
}

/* IMP 0x101487088; _XlmGrRW4tK, 1 bytes at +0xa. */
bool AX_gdr2sae1a_XlmGrRW4tK(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 11 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 10, 1);
    return true;
}

/* IMP 0x10148731c; _hudPortraitSurfaceBounds, 32 bytes at +0x88. */
bool AX_gdr2sae1a_hudPortraitSurfaceBounds(AXObjectView object, AXRect *out)
{
    if (!object.data || object.size < 168 || !out) return false;
    _Static_assert(sizeof(AXRect) == 32, "verified value width");
    memcpy(out, object.data + 136, 32);
    return true;
}

/* IMP 0x101487334; _hudPortraitSurfaceBounds, 32 bytes at +0x88. */
bool AX_gdr2sae1a_setHudPortraitSurfaceBounds(AXObjectView object, AXRect value)
{
    if (!object.data || object.size < 168) return false;
    _Static_assert(sizeof(AXRect) == 32, "verified value width");
    memcpy(object.data + 136, &value, 32);
    return true;
}

/* IMP 0x101622d3c; _kind, 1 bytes at +0x8. */
bool AX_STPendingTouchAction_kind(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 9 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 8, 1);
    return true;
}

/* IMP 0x101622e5c; _kind, 1 bytes at +0x8. */
bool AX_STPendingTouchAction_setKind(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 9) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 8, &value, 1);
    return true;
}

/* IMP 0x101622f70; _pointerID, 8 bytes at +0x18. */
bool AX_STPendingTouchAction_pointerID(AXObjectView object, int64_t *out)
{
    if (!object.data || object.size < 32 || !out) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(out, object.data + 24, 8);
    return true;
}

/* IMP 0x10162307c; _pointerID, 8 bytes at +0x18. */
bool AX_STPendingTouchAction_setPointerID(AXObjectView object, int64_t value)
{
    if (!object.data || object.size < 32) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(object.data + 24, &value, 8);
    return true;
}

/* IMP 0x101623170; _expirationTime, 8 bytes at +0x20. */
bool AX_STPendingTouchAction_expirationTime(AXObjectView object, double *out)
{
    if (!object.data || object.size < 40 || !out) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(out, object.data + 32, 8);
    return true;
}

/* IMP 0x101623258; _expirationTime, 8 bytes at +0x20. */
bool AX_STPendingTouchAction_setExpirationTime(AXObjectView object, double value)
{
    if (!object.data || object.size < 40) return false;
    _Static_assert(sizeof(double) == 8, "verified value width");
    memcpy(object.data + 32, &value, 8);
    return true;
}

/* IMP 0x1016e6024; _XkgOA4SifX, 8 bytes at +0x18. */
bool AX_mjfuey2a_XkgOA4SifX(AXObjectView object, int64_t *out)
{
    if (!object.data || object.size < 32 || !out) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(out, object.data + 24, 8);
    return true;
}

/* IMP 0x1016e624c; _fI1vRsjJUb, 1 bytes at +0x8. */
bool AX_mjfuey2a_fI1vRsjJUb(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 9 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 8, 1);
    return true;
}

/* IMP 0x1016e63b4; _fI1vRsjJUb, 1 bytes at +0x8. */
bool AX_mjfuey2a_setFI1vRsjJUb(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 9) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 8, &value, 1);
    return true;
}

/* IMP 0x1016e63c4; _orientationUpdateGeneration, 8 bytes at +0x20. */
bool AX_mjfuey2a_orientationUpdateGeneration(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 40 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 32, 8);
    return true;
}

/* IMP 0x1016e6508; _orientationUpdateGeneration, 8 bytes at +0x20. */
bool AX_mjfuey2a_setOrientationUpdateGeneration(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 40) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 32, &value, 8);
    return true;
}

/* IMP 0x1016e6660; _hudPortraitSurfaceBounds, 32 bytes at +0xd8. */
bool AX_mjfuey2a_hudPortraitSurfaceBounds(AXObjectView object, AXRect *out)
{
    if (!object.data || object.size < 248 || !out) return false;
    _Static_assert(sizeof(AXRect) == 32, "verified value width");
    memcpy(out, object.data + 216, 32);
    return true;
}

/* IMP 0x1016e6774; _hudPortraitSurfaceBounds, 32 bytes at +0xd8. */
bool AX_mjfuey2a_setHudPortraitSurfaceBounds(AXObjectView object, AXRect value)
{
    if (!object.data || object.size < 248) return false;
    _Static_assert(sizeof(AXRect) == 32, "verified value width");
    memcpy(object.data + 216, &value, 32);
    return true;
}

/* IMP 0x1016e69d0; _pvXRpldpj0, 16 bytes at +0xb8. */
bool AX_mjfuey2a_pvXRpldpj0(AXObjectView object, AXPoint *out)
{
    if (!object.data || object.size < 200 || !out) return false;
    _Static_assert(sizeof(AXPoint) == 16, "verified value width");
    memcpy(out, object.data + 184, 16);
    return true;
}

/* IMP 0x1016e6b10; _pvXRpldpj0, 16 bytes at +0xb8. */
bool AX_mjfuey2a_setPvXRpldpj0(AXObjectView object, AXPoint value)
{
    if (!object.data || object.size < 200) return false;
    _Static_assert(sizeof(AXPoint) == 16, "verified value width");
    memcpy(object.data + 184, &value, 16);
    return true;
}

/* IMP 0x1016e7380; _MPaLK2D4D2, 1 bytes at +0x9. */
bool AX_mjfuey2a_MPaLK2D4D2(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 10 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 9, 1);
    return true;
}

/* IMP 0x1016e75e0; _OOx4iQ38XZ, 1 bytes at +0xa. */
bool AX_mjfuey2a_OOx4iQ38XZ(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 11 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 10, 1);
    return true;
}

/* IMP 0x1016e7600; _Uv7m2Qx9Lp, 8 bytes at +0x50. */
bool AX_mjfuey2a_Uv7m2Qx9Lp(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 88 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 80, 8);
    return true;
}

/* IMP 0x1016e80a8; _KErnPO9fuG, 8 bytes at +0x78. */
bool AX_mjfuey2a_KErnPO9fuG(AXObjectView object, int64_t *out)
{
    if (!object.data || object.size < 128 || !out) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(out, object.data + 120, 8);
    return true;
}

/* IMP 0x1016e81ac; _wHnWah4KEA, 8 bytes at +0x80. */
bool AX_mjfuey2a_wHnWah4KEA(AXObjectView object, int64_t *out)
{
    if (!object.data || object.size < 136 || !out) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(out, object.data + 128, 8);
    return true;
}

/* IMP 0x1016e82c0; _wHnWah4KEA, 8 bytes at +0x80. */
bool AX_mjfuey2a_setWHnWah4KEA(AXObjectView object, int64_t value)
{
    if (!object.data || object.size < 136) return false;
    _Static_assert(sizeof(int64_t) == 8, "verified value width");
    memcpy(object.data + 128, &value, 8);
    return true;
}

/* IMP 0x1016e8f80; _tmdeUrPHbN, 16 bytes at +0xc8. */
bool AX_mjfuey2a_tmdeUrPHbN(AXObjectView object, AXPoint *out)
{
    if (!object.data || object.size < 216 || !out) return false;
    _Static_assert(sizeof(AXPoint) == 16, "verified value width");
    memcpy(out, object.data + 200, 16);
    return true;
}

/* IMP 0x1016e9090; _tmdeUrPHbN, 16 bytes at +0xc8. */
bool AX_mjfuey2a_setTmdeUrPHbN(AXObjectView object, AXPoint value)
{
    if (!object.data || object.size < 216) return false;
    _Static_assert(sizeof(AXPoint) == 16, "verified value width");
    memcpy(object.data + 200, &value, 16);
    return true;
}

/* IMP 0x1016e91b0; _qv4m8nx2bk, 1 bytes at +0xb. */
bool AX_mjfuey2a_qv4m8nx2bk(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 12 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 11, 1);
    return true;
}

/* IMP 0x1016e92ec; _qv4m8nx2bk, 1 bytes at +0xb. */
bool AX_mjfuey2a_setQv4m8nx2bk(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 12) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 11, &value, 1);
    return true;
}

/* IMP 0x1016e93f4; _px7n3vq9mt, 1 bytes at +0xc. */
bool AX_mjfuey2a_px7n3vq9mt(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 13 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 12, 1);
    return true;
}

/* IMP 0x1016e9404; _px7n3vq9mt, 1 bytes at +0xc. */
bool AX_mjfuey2a_setPx7n3vq9mt(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 13) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 12, &value, 1);
    return true;
}

/* IMP 0x1016f6a08; _hudContentRequiresFullScreen, 1 bytes at +0x8. */
bool AX_mjh763hgxc_hudContentRequiresFullScreen(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 9 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 8, 1);
    return true;
}

/* IMP 0x1016f6b14; _hudContentRequiresFullScreen, 1 bytes at +0x8. */
bool AX_mjh763hgxc_setHudContentRequiresFullScreen(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 9) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 8, &value, 1);
    return true;
}

/* IMP 0x1016f6c48; _hudGeometryTransitionGeneration, 8 bytes at +0x30. */
bool AX_mjh763hgxc_hudGeometryTransitionGeneration(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 56 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 48, 8);
    return true;
}

/* IMP 0x1016f6d74; _hudGeometryTransitionGeneration, 8 bytes at +0x30. */
bool AX_mjh763hgxc_setHudGeometryTransitionGeneration(AXObjectView object, uint64_t value)
{
    if (!object.data || object.size < 56) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(object.data + 48, &value, 8);
    return true;
}

/* IMP 0x1016f6ebc; _hudInteractionGeometryConfigured, 1 bytes at +0x9. */
bool AX_mjh763hgxc_hudInteractionGeometryConfigured(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 10 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 9, 1);
    return true;
}

/* IMP 0x1016f6fd4; _hudInteractionGeometryConfigured, 1 bytes at +0x9. */
bool AX_mjh763hgxc_setHudInteractionGeometryConfigured(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 10) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 9, &value, 1);
    return true;
}

/* IMP 0x1016f6fe4; _hudCompactGeometryApplied, 1 bytes at +0xa. */
bool AX_mjh763hgxc_hudCompactGeometryApplied(AXObjectView object, uint8_t *out)
{
    if (!object.data || object.size < 11 || !out) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(out, object.data + 10, 1);
    return true;
}

/* IMP 0x1016f7118; _hudCompactGeometryApplied, 1 bytes at +0xa. */
bool AX_mjh763hgxc_setHudCompactGeometryApplied(AXObjectView object, uint8_t value)
{
    if (!object.data || object.size < 11) return false;
    _Static_assert(sizeof(uint8_t) == 1, "verified value width");
    memcpy(object.data + 10, &value, 1);
    return true;
}

/* IMP 0x1016f71f0; _hudSurfaceBounds, 32 bytes at +0x38. */
bool AX_mjh763hgxc_hudSurfaceBounds(AXObjectView object, AXRect *out)
{
    if (!object.data || object.size < 88 || !out) return false;
    _Static_assert(sizeof(AXRect) == 32, "verified value width");
    memcpy(out, object.data + 56, 32);
    return true;
}

/* IMP 0x1016f72a8; _hudSurfaceBounds, 32 bytes at +0x38. */
bool AX_mjh763hgxc_setHudSurfaceBounds(AXObjectView object, AXRect value)
{
    if (!object.data || object.size < 88) return false;
    _Static_assert(sizeof(AXRect) == 32, "verified value width");
    memcpy(object.data + 56, &value, 32);
    return true;
}

/* IMP 0x101707738; _size, 8 bytes at +0x48. */
bool AX_Partial_size(AXObjectView object, uint64_t *out)
{
    if (!object.data || object.size < 80 || !out) return false;
    _Static_assert(sizeof(uint64_t) == 8, "verified value width");
    memcpy(out, object.data + 72, 8);
    return true;
}
