"""Experiment profile IDs; the browser's rules.mjs remains legality authority."""
DEFAULT_PROFILE="t1-no-s"
PROFILES=tuple(f"{tier}-{suffix}" for tier in ("t1","t2","t3","any-tier") for suffix in ("no-s","with-s"))
def profile_of(row):
    return row["profile"] if "profile" in row else DEFAULT_PROFILE
def option_profile(opt):
    return getattr(opt,"profile",DEFAULT_PROFILE)

LEGACY_POLICY_RUNTIME="legacy-runtime-v1"
def runtime_of(row):
    return row.get("runtime_id", LEGACY_POLICY_RUNTIME if row.get("behavior")=="policy" else None)

THINKING_MODES=("single","double")
def supported_thinking(model_version):
    if type(model_version) is not int or model_version not in (1,2,3):
        raise ValueError("unsupported model version")
    return THINKING_MODES if model_version==3 else ("single",)

def resolve_thinking(model_version, requested=None):
    modes=supported_thinking(model_version)
    if requested in (None,"auto"):
        return "double" if model_version==3 else "single"
    if requested not in modes:
        raise ValueError(f"thinking {requested!r} unsupported by V{model_version}")
    return requested

def thinking_of(row):
    # Pre-V3 records are single-pass policies; teacher records are not neural inference.
    if row.get("behavior")!="policy":
        return None
    mode=row.get("thinking","single")
    if mode not in THINKING_MODES:
        raise ValueError(f"invalid recorded thinking mode {mode!r}")
    return mode
