package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbu implements com.google.android.gms.common.internal.PendingResultUtil$ResultConverter {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final convert(com.google.android.gms.common.api.Result):java.lang.Object {
        // registers=7, insnsUnits=105, instructions=55, tries=0
        // type-ref: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult
        // type-ref: com.google.android.gms.games.snapshot.Snapshot
        // type-ref: com.google.android.gms.games.SnapshotsClient$DataOrConflict
        // type-ref: com.google.android.gms.games.SnapshotsClient$SnapshotConflict
        // type-ref: com.google.android.gms.games.snapshot.Snapshot
        // type-ref: com.google.android.gms.games.SnapshotsClient$DataOrConflict
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshot.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.games.SnapshotsClient$DataOrConflict.<init>(java.lang.Object, com.google.android.gms.games.SnapshotsClient$SnapshotConflict):void
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getStatus():com.google.android.gms.common.api.Status
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getConflictId():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getConflictingSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getResolutionSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getConflictId():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getConflictingSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshot.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getResolutionSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.games.SnapshotsClient$SnapshotConflict.<init>(com.google.android.gms.games.snapshot.Snapshot, java.lang.String, com.google.android.gms.games.snapshot.Snapshot, com.google.android.gms.games.snapshot.SnapshotContents):void
        // invoke: com.google.android.gms.games.SnapshotsClient$DataOrConflict.<init>(java.lang.Object, com.google.android.gms.games.SnapshotsClient$SnapshotConflict):void
    }
}
