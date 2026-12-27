"""Generate AXPro.xcodeproj (project.pbxproj + shared scheme) from the folder tree.

Keeping the project file generated means adding a source file never requires hand
editing a pbxproj: drop the file in and re-run this script.

    python tools/gen_project.py
"""
from __future__ import annotations

import hashlib
import os
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
APP = ROOT / 'AXPro'
PROJECT_DIR = ROOT / 'AXPro.xcodeproj'
BUNDLE_ID = 'com.axpro.app'
DEPLOYMENT_TARGET = '15.0'


def uid(*parts: str) -> str:
    """Deterministic 24-hex object id (Xcode only requires uniqueness)."""
    return hashlib.md5('|'.join(parts).encode()).hexdigest()[:24].upper()


def collect() -> tuple[list[Path], list[Path]]:
    sources = sorted(p for p in APP.rglob('*.m'))
    headers = sorted(p for p in APP.rglob('*.h'))
    return sources, headers


def rel(path: Path) -> str:
    return path.relative_to(ROOT).as_posix()


def main() -> None:
    sources, headers = collect()
    PROJECT_DIR.mkdir(exist_ok=True)
    (PROJECT_DIR / 'project.xcworkspace').mkdir(exist_ok=True)

    groups = ['Support', 'Memory', 'Kernel', 'Game', 'Touch', 'UI', 'HUD', 'Exploit', 'App', 'Resources']
    groups = [g for g in groups if (APP / g).is_dir()]   # drop folders that no longer exist
    file_refs, build_files, source_build = [], [], []

    def file_ref(path: Path, kind: str) -> str:
        key = uid('fileref', rel(path))
        file_refs.append((key, path.name, kind, rel(path), path.name))
        return key

    for path in sources:
        ref = file_ref(path, 'sourcecode.c.objc')
        build = uid('buildfile', rel(path))
        build_files.append((build, ref, path.name))
        source_build.append(build)

    for path in headers:
        file_ref(path, 'sourcecode.c.h')

    info_plist_ref = uid('fileref', 'Info.plist')
    file_refs.append((info_plist_ref, 'Info.plist', 'text.plist.xml',
                      'AXPro/Resources/Info.plist', 'Info.plist'))
    entitlements_ref = uid('fileref', 'entitlements')
    file_refs.append((entitlements_ref, 'AXPro.entitlements', 'text.plist.entitlements',
                      'AXPro/Resources/AXPro.entitlements', 'AXPro.entitlements'))

    # ---- groups: one per folder, files listed inside
    group_entries = []
    for name in groups:
        members = [r for r in file_refs if f'/AXPro/{name}/' in f'/{r[3]}']
        children = ' '.join(r[0] for r in members)
        group_entries.append(
            f'\t\t{uid("group", name)} /* {name} */ = {{\n'
            f'\t\t\tisa = PBXGroup;\n\t\t\tchildren = (\n'
            + ''.join(f'\t\t\t\t{r[0]} /* {r[1]} */,\n' for r in members)
            + '\t\t\t);\n'
            f'\t\t\tpath = {name};\n\t\t\tsourceTree = "<group>";\n\t\t}};')

    resources_members = [f'{info_plist_ref} /* Info.plist */']
    app_group = (
        f'\t\t{uid("group", "AXPro")} /* AXPro */ = {{\n'
        f'\t\t\tisa = PBXGroup;\n\t\t\tchildren = (\n'
        + ''.join(f'\t\t\t\t{uid("group", g)} /* {g} */,\n' for g in groups)
        + f'\t\t\t);\n\t\t\tpath = AXPro;\n\t\t\tsourceTree = "<group>";\n\t\t}};')

    products_group = (
        f'\t\t{uid("group", "Products")} /* Products */ = {{\n'
        f'\t\t\tisa = PBXGroup;\n\t\t\tchildren = (\n'
        f'\t\t\t\t{uid("product", "AXPro.app")} /* AXPro.app */,\n'
        f'\t\t\t);\n\t\t\tname = Products;\n\t\t\tsourceTree = "<group>";\n\t\t}};')

    settings_common = f'''\t\t\t\tALWAYS_SEARCH_USER_PATHS = NO;
\t\t\t\tCLANG_ENABLE_OBJC_ARC = YES;
\t\t\t\tCLANG_ENABLE_MODULES = YES;
\t\t\t\tCLANG_WARN_OBJC_IMPLICIT_RETAIN_SELF = YES;
\t\t\t\tGCC_C_LANGUAGE_STANDARD = gnu11;
\t\t\t\tIPHONEOS_DEPLOYMENT_TARGET = {DEPLOYMENT_TARGET};
\t\t\t\tSDKROOT = iphoneos;
\t\t\t\tTARGETED_DEVICE_FAMILY = "1,2";
\t\t\t\tENABLE_BITCODE = NO;
\t\t\t\tCLANG_ALLOW_NON_MODULAR_INCLUDES_IN_FRAMEWORK_MODULES = YES;
\t\t\t\tGCC_PREPROCESSOR_DEFINITIONS = (
\t\t\t\t\t"$(inherited)",
\t\t\t\t\t"AXPRO_JAILBREAK=1",
\t\t\t\t);'''

    header_paths = ' '.join(f'"$(SRCROOT)/AXPro/{g}"' for g in groups)
    app_settings = f'''\t\t\t\tASSETCATALOG_COMPILER_APPICON_NAME = AppIcon;
\t\t\t\tCODE_SIGN_ENTITLEMENTS = AXPro/Resources/AXPro.entitlements;
\t\t\t\tCODE_SIGN_STYLE = Automatic;
\t\t\t\tINFOPLIST_FILE = AXPro/Resources/Info.plist;
\t\t\t\tLD_RUNPATH_SEARCH_PATHS = (
\t\t\t\t\t"$(inherited)",
\t\t\t\t\t"@executable_path/Frameworks",
\t\t\t\t);
\t\t\t\tPRODUCT_BUNDLE_IDENTIFIER = {BUNDLE_ID};
\t\t\t\tPRODUCT_NAME = "$(TARGET_NAME)";
\t\t\t\tHEADER_SEARCH_PATHS = (
\t\t\t\t\t"$(inherited)",
\t\t\t\t\t{header_paths.replace(' ', ',\n\t\t\t\t\t')},
\t\t\t\t);'''

    pbx = f'''// !$*UTF8*$!
{{
	archiveVersion = 1;
	classes = {{
	}};
	objectVersion = 56;
	objects = {{

/* Begin PBXBuildFile section */
{chr(10).join(f'		{b} /* {n} in Sources */ = {{isa = PBXBuildFile; fileRef = {r} /* {n} */; }};' for b, r, n in build_files)}
/* End PBXBuildFile section */

/* Begin PBXFileReference section */
{chr(10).join(f'		{r[0]} /* {r[1]} */ = {{isa = PBXFileReference; lastKnownFileType = {r[2]}; path = "{r[4]}"; sourceTree = "<group>"; }};' for r in file_refs)}
		{uid("product", "AXPro.app")} /* AXPro.app */ = {{isa = PBXFileReference; explicitFileType = wrapper.application; includeInIndex = 0; path = AXPro.app; sourceTree = BUILT_PRODUCTS_DIR; }};
/* End PBXFileReference section */

/* Begin PBXFrameworksBuildPhase section */
		{uid("phase", "frameworks")} /* Frameworks */ = {{
			isa = PBXFrameworksBuildPhase;
			buildActionMask = 2147483647;
			files = (
			);
			runOnlyForDeploymentPostprocessing = 0;
		}};
/* End PBXFrameworksBuildPhase section */

/* Begin PBXGroup section */
		{uid("group", "main")} = {{
			isa = PBXGroup;
			children = (
				{uid("group", "AXPro")} /* AXPro */,
				{uid("group", "Products")} /* Products */,
			);
			sourceTree = "<group>";
		}};
{chr(10).join(group_entries)}
{app_group}
{products_group}
/* End PBXGroup section */

/* Begin PBXNativeTarget section */
		{uid("target", "AXPro")} /* AXPro */ = {{
			isa = PBXNativeTarget;
			buildConfigurationList = {uid("cfglist", "target")} /* Build configuration list for PBXNativeTarget "AXPro" */;
			buildPhases = (
				{uid("phase", "sources")} /* Sources */,
				{uid("phase", "frameworks")} /* Frameworks */,
				{uid("phase", "resources")} /* Resources */,
			);
			buildRules = (
			);
			dependencies = (
			);
			name = AXPro;
			productName = AXPro;
			productReference = {uid("product", "AXPro.app")} /* AXPro.app */;
			productType = "com.apple.product-type.application";
		}};
/* End PBXNativeTarget section */

/* Begin PBXProject section */
		{uid("project")} /* Project object */ = {{
			isa = PBXProject;
			attributes = {{
				LastUpgradeCheck = 1600;
				TargetAttributes = {{
					{uid("target", "AXPro")} = {{
						CreatedOnToolsVersion = 16.0;
					}};
				}};
			}};
			buildConfigurationList = {uid("cfglist", "project")} /* Build configuration list for PBXProject "AXPro" */;
			compatibilityVersion = "Xcode 15.0";
			developmentRegion = en;
			hasScannedForEncodings = 0;
			knownRegions = (
				en,
				Base,
				"zh-Hans",
			);
			mainGroup = {uid("group", "main")};
			productRefGroup = {uid("group", "Products")} /* Products */;
			projectDirPath = "";
			projectRoot = "";
			targets = (
				{uid("target", "AXPro")} /* AXPro */,
			);
		}};
/* End PBXProject section */

/* Begin PBXResourcesBuildPhase section */
		{uid("phase", "resources")} /* Resources */ = {{
			isa = PBXResourcesBuildPhase;
			buildActionMask = 2147483647;
			files = (
			);
			runOnlyForDeploymentPostprocessing = 0;
		}};
/* End PBXResourcesBuildPhase section */

/* Begin PBXSourcesBuildPhase section */
		{uid("phase", "sources")} /* Sources */ = {{
			isa = PBXSourcesBuildPhase;
			buildActionMask = 2147483647;
			files = (
{chr(10).join(f'				{b} /* {n} in Sources */,' for b, r, n in build_files)}
			);
			runOnlyForDeploymentPostprocessing = 0;
		}};
/* End PBXSourcesBuildPhase section */

/* Begin XCBuildConfiguration section */
		{uid("cfg", "project", "Debug")} /* Debug */ = {{
			isa = XCBuildConfiguration;
			buildSettings = {{
{settings_common}
				DEBUG_INFORMATION_FORMAT = dwarf;
				ENABLE_TESTABILITY = YES;
				GCC_OPTIMIZATION_LEVEL = 0;
				ONLY_ACTIVE_ARCH = YES;
			}};
			name = Debug;
		}};
		{uid("cfg", "project", "Release")} /* Release */ = {{
			isa = XCBuildConfiguration;
			buildSettings = {{
{settings_common}
				DEBUG_INFORMATION_FORMAT = "dwarf-with-dsym";
				VALIDATE_PRODUCT = YES;
			}};
			name = Release;
		}};
		{uid("cfg", "target", "Debug")} /* Debug */ = {{
			isa = XCBuildConfiguration;
			buildSettings = {{
{app_settings}
			}};
			name = Debug;
		}};
		{uid("cfg", "target", "Release")} /* Release */ = {{
			isa = XCBuildConfiguration;
			buildSettings = {{
{app_settings}
			}};
			name = Release;
		}};
/* End XCBuildConfiguration section */

/* Begin XCConfigurationList section */
		{uid("cfglist", "project")} /* Build configuration list for PBXProject "AXPro" */ = {{
			isa = XCConfigurationList;
			buildConfigurations = (
				{uid("cfg", "project", "Debug")} /* Debug */,
				{uid("cfg", "project", "Release")} /* Release */,
			);
			defaultConfigurationIsVisible = 0;
			defaultConfigurationName = Release;
		}};
		{uid("cfglist", "target")} /* Build configuration list for PBXNativeTarget "AXPro" */ = {{
			isa = XCConfigurationList;
			buildConfigurations = (
				{uid("cfg", "target", "Debug")} /* Debug */,
				{uid("cfg", "target", "Release")} /* Release */,
			);
			defaultConfigurationIsVisible = 0;
			defaultConfigurationName = Release;
		}};
/* End XCConfigurationList section */
	}};
	rootObject = {uid("project")} /* Project object */;
}}
'''
    (PROJECT_DIR / 'project.pbxproj').write_text(pbx, encoding='utf8')

    (PROJECT_DIR / 'project.xcworkspace' / 'contents.xcworkspacedata').write_text(
        '<?xml version="1.0" encoding="UTF-8"?>\n'
        '<Workspace version = "1.0">\n'
        '   <FileRef location = "self:">\n'
        '   </FileRef>\n'
        '</Workspace>\n', encoding='utf8')

    scheme_dir = PROJECT_DIR / 'xcshareddata' / 'xcschemes'
    scheme_dir.mkdir(parents=True, exist_ok=True)
    (scheme_dir / 'AXPro.xcscheme').write_text(f'''<?xml version="1.0" encoding="UTF-8"?>
<Scheme LastUpgradeVersion = "1600" version = "1.7">
   <BuildAction parallelizeBuildables = "YES" buildImplicitDependencies = "YES">
      <BuildActionEntries>
         <BuildActionEntry buildForTesting = "YES" buildForRunning = "YES"
                           buildForProfiling = "YES" buildForArchiving = "YES"
                           buildForAnalyzing = "YES">
            <BuildableReference
               BuildableIdentifier = "primary"
               BlueprintIdentifier = "{uid('target', 'AXPro')}"
               BuildableName = "AXPro.app"
               BlueprintName = "AXPro"
               ReferencedContainer = "container:AXPro.xcodeproj">
            </BuildableReference>
         </BuildActionEntry>
      </BuildActionEntries>
   </BuildAction>
   <LaunchAction buildConfiguration = "Debug"
                 selectedDebuggerIdentifier = "Xcode.DebuggerFoundation.Debugger.LLDB"
                 selectedLauncherIdentifier = "Xcode.DebuggerFoundation.Launcher.LLDB"
                 launchStyle = "0" useCustomWorkingDirectory = "NO" ignorePersistentState = "NO"
                 allowLocationSimulation = "YES">
      <BuildableProductRunnable runnableDebuggingMode = "0">
         <BuildableReference
            BuildableIdentifier = "primary"
            BlueprintIdentifier = "{uid('target', 'AXPro')}"
            BuildableName = "AXPro.app"
            BlueprintName = "AXPro"
            ReferencedContainer = "container:AXPro.xcodeproj">
         </BuildableReference>
      </BuildableProductRunnable>
   </LaunchAction>
</Scheme>
''', encoding='utf8')

    print(f'wrote {PROJECT_DIR / "project.pbxproj"}')
    print(f'  sources: {len(sources)}  headers: {len(headers)}  groups: {len(groups)}')


if __name__ == '__main__':
    main()
