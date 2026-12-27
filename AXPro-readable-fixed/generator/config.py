from pathlib import Path
import os,sys
PACKAGE=Path(__file__).resolve().parents[1]
ANALYSIS=Path(os.environ.get("AXPRO_ANALYSIS_ROOT",str(PACKAGE/"Evidence/analysis")))
DEPENDENCIES=Path(os.environ.get("AXPRO_PYTHON_DEPS",str(PACKAGE.parent/"python-deps")))
if DEPENDENCIES.exists():sys.path.insert(0,str(DEPENDENCIES))
def zig_executable():
    import ziglang
    return Path(ziglang.__file__).parent/("zig.exe" if os.name=="nt" else "zig")
