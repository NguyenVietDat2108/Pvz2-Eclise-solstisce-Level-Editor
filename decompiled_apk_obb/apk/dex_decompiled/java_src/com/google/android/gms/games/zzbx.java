package com.google.android.gms.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzbx implements com.google.android.gms.games.internal.zzbm {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(com.google.android.gms.common.api.Status, java.lang.Object):com.google.android.gms.common.api.ApiException {
        // registers=5, insnsUnits=51, instructions=26, tries=0
        // type-ref: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult
        // type-ref: com.google.android.gms.games.SnapshotsClient$SnapshotContentUnavailableApiException
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.common.api.Status.getStatusCode():int
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult.getSnapshot():com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.SnapshotsClient$SnapshotContentUnavailableApiException.<init>(com.google.android.gms.common.api.Status, com.google.android.gms.games.snapshot.SnapshotMetadata):void
        // invoke: com.google.android.gms.common.internal.ApiExceptionUtil.fromStatus(com.google.android.gms.common.api.Status):com.google.android.gms.common.api.ApiException
    }
}
