package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Snapshots$OpenSnapshotResult implements com.google.android.gms.common.api.Result {
    public abstract getConflictId():java.lang.String {
    }
    public abstract getConflictingSnapshot():com.google.android.gms.games.snapshot.Snapshot {
    }
    public abstract getResolutionSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents {
    }
    public abstract getSnapshot():com.google.android.gms.games.snapshot.Snapshot {
    }
}
