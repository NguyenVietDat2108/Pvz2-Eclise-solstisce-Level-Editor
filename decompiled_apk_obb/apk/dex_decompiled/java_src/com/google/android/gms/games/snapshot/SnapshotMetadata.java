package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface SnapshotMetadata implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final long PLAYED_TIME_UNKNOWN;
    public static final long PROGRESS_VALUE_UNKNOWN;

    public abstract getCoverImageAspectRatio():float {
    }
    public abstract getCoverImageUri():android.net.Uri {
    }
    public abstract getCoverImageUrl():java.lang.String {
    }
    public abstract getDescription():java.lang.String {
    }
    public abstract getDescription(android.database.CharArrayBuffer):void {
    }
    public abstract getDeviceName():java.lang.String {
    }
    public abstract getGame():com.google.android.gms.games.Game {
    }
    public abstract getLastModifiedTimestamp():long {
    }
    public abstract getOwner():com.google.android.gms.games.Player {
    }
    public abstract getPlayedTime():long {
    }
    public abstract getProgressValue():long {
    }
    public abstract getSnapshotId():java.lang.String {
    }
    public abstract getTitle():java.lang.String {
    }
    public abstract getUniqueName():java.lang.String {
    }
    public abstract hasChangePending():boolean {
    }
}
