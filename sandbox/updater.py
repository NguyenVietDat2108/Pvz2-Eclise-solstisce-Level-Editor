#!/usr/bin/env python3
"""Keep an installed editor up to date with the GitHub repository it came from.

Only a copy made by the installer is updated (it has install.json); a working copy of the repository never is.
Only the files the editor needs are fetched, each one checked against its git blob hash, and the ones they replace
are kept in update_backup/. Levels, game data and caches are never touched. Turn it off in the editor or with
"autoUpdate": false in install.json. Standard library only.
"""
import concurrent.futures
import hashlib
import json
import os
import shutil
import time
import urllib.parse
import urllib.request

REPO = "NguyenVietDat2108/Pvz2-Eclise-solstisce-Level-Editor"
BRANCH = "master"
API = "https://api.github.com/repos/%s/" % REPO
RAW = "https://raw.githubusercontent.com/%s/" % REPO
SETTINGS = "install.json"

# the files an install consists of; app/build_package.py packs by the same rules
ROOT_FILES = ["ECLISE_Solstice.cmd", "eclise-solstice.sh", "LINK_OBB_READONLY.bat", "README.md", "LICENSE"]
SKIP_DIRS = {"cache", "_audio_wav_cache", "__pycache__", "decompiled_mjs", "tools_cpp",
             "saiba_momoi_animated_cursors", "_truoc_xuong_muc_tieu"}
SKIP_FILES = {"_last_push.json"}
# a commit without these is not applied: it would break the install or end its updates
REQUIRED = ["sandbox/server.py", "sandbox/launch.py", "sandbox/updater.py", "sandbox/prepare_data.py",
            "sandbox/data/engine_data.json", "sandbox/static/index.html"]


def wanted(rel):
    """True for a repository path (forward slashes) that an install holds."""
    parts = rel.split("/")
    if len(parts) == 1:
        return rel in ROOT_FILES
    if parts[0] != "sandbox" or ".." in parts or "" in parts:
        return False
    if any(part in SKIP_DIRS for part in parts[1:-1]):
        return False
    return parts[-1] not in SKIP_FILES and not parts[-1].endswith((".pyc", ".log"))


def load_settings(root):
    """install.json of an installed copy, or None (a working copy: never updated)."""
    if os.path.isdir(os.path.join(root, ".git")):
        return None
    try:
        with open(os.path.join(root, SETTINGS), encoding="utf-8-sig") as fh:
            data = json.load(fh)
    except (OSError, ValueError):
        return None
    return data if isinstance(data, dict) else None


def save_settings(root, data):
    target = os.path.join(root, SETTINGS)
    with open(target + ".tmp", "w", encoding="utf-8", newline="\n") as fh:
        json.dump(data, fh, ensure_ascii=False, indent=1)
    os.replace(target + ".tmp", target)


def fetch(url, timeout):
    request = urllib.request.Request(url, headers={"User-Agent": "ECLISE-Solstice-updater",
                                                   "Accept": "application/vnd.github+json"})
    with urllib.request.urlopen(request, timeout=timeout) as response:
        return response.read()


def latest_commit(timeout=5):
    data = json.loads(fetch(API + "commits/" + BRANCH, timeout))
    commit = data["commit"]
    return {"sha": data["sha"], "tree": commit["tree"]["sha"], "date": commit["committer"]["date"],
            "message": (commit.get("message") or "").split("\n")[0][:200]}


def is_newer(info, settings):
    # the build may hold work that was not committed yet: only a commit made after the build replaces it
    return info["sha"] != settings.get("commit") and info["date"] > (settings.get("builtAt") or "")


def blob_hash(data):
    return hashlib.sha1(b"blob %d\0" % len(data) + data).hexdigest()


def local_hash(path):
    try:
        with open(path, "rb") as fh:
            return blob_hash(fh.read())
    except OSError:
        return ""


def remote_files(tree_sha, timeout=30):
    """{path: blob sha} of the files an install holds, in the given tree. Only sandbox/ is listed in full."""
    files = {}
    for entry in json.loads(fetch(API + "git/trees/" + tree_sha, timeout))["tree"]:
        if entry["type"] == "blob" and wanted(entry["path"]):
            files[entry["path"]] = entry["sha"]
        elif entry["type"] == "tree" and entry["path"] == "sandbox":
            below = json.loads(fetch(API + "git/trees/%s?recursive=1" % entry["sha"], timeout))
            if below.get("truncated"):
                raise ValueError("GitHub returned a truncated file list")
            for item in below["tree"]:
                rel = "sandbox/" + item["path"]
                if item["type"] == "blob" and wanted(rel):
                    files[rel] = item["sha"]
    missing = [rel for rel in REQUIRED if rel not in files]
    if missing:
        raise ValueError("the GitHub version lacks %s, not applied" % ", ".join(missing))
    return files


def download(commit, rel, sha, staging):
    data = fetch(RAW + commit + "/" + urllib.parse.quote(rel), 60)
    if blob_hash(data) != sha:
        raise ValueError("downloaded file does not match its checksum: " + rel)
    target = os.path.join(staging, *rel.split("/"))
    os.makedirs(os.path.dirname(target), exist_ok=True)
    with open(target, "wb") as fh:
        fh.write(data)


def apply(root, settings, info, say=print):
    """Bring the install to the commit of info. Returns the number of files changed. All or nothing."""
    files = remote_files(info["tree"])
    changed = [rel for rel, sha in files.items() if local_hash(os.path.join(root, *rel.split("/"))) != sha]
    # only files an earlier update took from GitHub are removed: the installer may carry files not committed yet
    gone = [rel for rel in settings.get("fromRepo") or [] if rel not in files and wanted(rel)
            and os.path.isfile(os.path.join(root, *rel.split("/")))]
    staging = os.path.join(root, "update_staging")
    shutil.rmtree(staging, ignore_errors=True)
    if changed:
        say("Downloading %d new files..." % len(changed))
        with concurrent.futures.ThreadPoolExecutor(8) as pool:
            list(pool.map(lambda rel: download(info["sha"], rel, files[rel], staging), changed))
    backup = os.path.join(root, "update_backup", (settings.get("commit") or "ban-cai")[:12])
    shutil.rmtree(os.path.join(root, "update_backup"), ignore_errors=True)  # one step back is kept
    done = []
    try:
        for rel in changed + gone:
            target = os.path.join(root, *rel.split("/"))
            existed = os.path.isfile(target)
            if existed:
                kept = os.path.join(backup, *rel.split("/"))
                os.makedirs(os.path.dirname(kept), exist_ok=True)
                shutil.copyfile(target, kept)
            done.append((rel, existed))
            if rel in gone:
                os.remove(target)
            else:
                os.makedirs(os.path.dirname(target), exist_ok=True)
                os.replace(os.path.join(staging, *rel.split("/")), target)
    except OSError:
        for rel, existed in done:  # put everything back
            target = os.path.join(root, *rel.split("/"))
            if existed:
                shutil.copyfile(os.path.join(backup, *rel.split("/")), target)
            elif os.path.isfile(target):
                os.remove(target)
        raise
    finally:
        shutil.rmtree(staging, ignore_errors=True)
    settings.update(commit=info["sha"], builtAt=info["date"], message=info["message"], fromRepo=sorted(files),
                    files=sorted(set(files) | {rel for rel in settings.get("files") or []
                                               if os.path.isfile(os.path.join(root, *rel.split("/")))}))
    return len(changed) + len(gone)


def update_on_start(root, say=print):
    """Called by launch.py before the server starts. Returns the number of files changed; never raises."""
    settings = load_settings(root)
    if settings is None or not settings.get("autoUpdate", True):
        return 0
    count = 0
    settings["lastCheck"] = time.strftime("%Y-%m-%d %H:%M")
    try:
        info = latest_commit(timeout=4)
        if is_newer(info, settings):
            count = apply(root, settings, info, say)
            settings["lastResult"] = "Updated %d files: %s" % (count, info["message"])
        else:
            settings["lastResult"] = "Already the latest version"
    except Exception as exc:  # offline, GitHub limit, a broken download: keep the version that works
        settings["lastResult"] = "Could not update: %s" % exc
    say(settings["lastResult"])
    try:
        save_settings(root, settings)
    except OSError:
        pass
    return count


def status(root, check=False):
    """For the editor: what is installed, whether updating is on, and (check) whether a newer version exists."""
    settings = load_settings(root)
    if settings is None:
        return {"installed": False}
    out = {"installed": True, "autoUpdate": bool(settings.get("autoUpdate", True)),
           "commit": (settings.get("commit") or "")[:7], "builtAt": settings.get("builtAt") or "",
           "lastCheck": settings.get("lastCheck") or "", "lastResult": settings.get("lastResult") or ""}
    if check:
        try:
            info = latest_commit(timeout=6)
            out.update(available=is_newer(info, settings), latest=info["sha"][:7], message=info["message"])
        except Exception as exc:
            out.update(available=False, error=str(exc))
    return out


def set_auto_update(root, on):
    settings = load_settings(root)
    if settings is None:
        return False
    settings["autoUpdate"] = bool(on)
    save_settings(root, settings)
    return True
