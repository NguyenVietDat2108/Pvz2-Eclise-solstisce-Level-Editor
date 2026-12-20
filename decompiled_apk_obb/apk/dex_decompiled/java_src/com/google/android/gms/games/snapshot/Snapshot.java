package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Snapshot implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public abstract getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata {
    }
    public abstract getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents {
    }
}
