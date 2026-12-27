# Makefile - Theos build for the injected tweak.
#
#   make package install    (with THEOS pointing at a theos checkout)
#
# The tweak pulls the shared classes straight out of the app target so both builds
# run the same engine.
#
# GNU make comments start with '#': this file used to open with '//', which make
# reports as a missing separator on the first line.
#
# The source list carries no kill engine and no input injector any more; IOKit is
# still linked because AXHUDWindow talks to the HUD window server.
#

ARCHS = arm64 arm64e
TARGET = iphone:clang:16.5:15.0
INSTALL_TARGET_PROCESSES = SpringBoard

include $(THEOS)/makefiles/common.mk

TWEAK_NAME = AXProTweak

AX_SOURCES = Tweak.xm \
             ../AXPro/Support/AXLog.m \
             ../AXPro/Support/AXTargetProfile.m \
             ../AXPro/Memory/AXMemoryReader.m \
             ../AXPro/Memory/AXProcessResolver.m \
             ../AXPro/Memory/AXTaskPortBackend.m \
             ../AXPro/Memory/AXDarkswordKRW.m \
             ../AXPro/Memory/AXKernelRWBackend.m \
             ../AXPro/Kernel/AXKernelSymbols.m \
             ../AXPro/Game/AXEntity.m \
             ../AXPro/Game/AXCoordinateTransform.m \
             ../AXPro/Game/AXViewProjection.m \
             ../AXPro/Game/AXGuardProbe.m \
             ../AXPro/Game/AXFrameProvider.m \
             ../AXPro/UI/AXMenuItem.m \
             ../AXPro/UI/AXSettingsStore.m \
             ../AXPro/HUD/AXHUDWindow.m \
             ../AXPro/HUD/AXHUDMenuViewController.m \
             ../AXPro/HUD/AXHUDRenderer.m \
             ../AXPro/HUD/AXGradientButton.m

AXProTweak_FILES = $(AX_SOURCES)
AXProTweak_CFLAGS = -fobjc-arc -I../AXPro/Support -I../AXPro/Memory -I../AXPro/Kernel \
                    -I../AXPro/Game -I../AXPro/UI -I../AXPro/HUD -I../AXPro/App
AXProTweak_FRAMEWORKS = UIKit Foundation QuartzCore CoreGraphics
AXProTweak_PRIVATE_FRAMEWORKS = IOKit

include $(THEOS_MAKE_PATH)/tweak.mk
