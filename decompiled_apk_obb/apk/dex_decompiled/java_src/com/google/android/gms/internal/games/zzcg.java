package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
public final class zzcg implements com.google.android.gms.games.snapshot.Snapshots {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final commitAndClose(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.Snapshot, com.google.android.gms.games.snapshot.SnapshotMetadataChange):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzcl
        // invoke: com.google.android.gms.internal.games.zzcl.<init>(com.google.android.gms.internal.games.zzcg, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.Snapshot, com.google.android.gms.games.snapshot.SnapshotMetadataChange):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final delete(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzck
        // invoke: com.google.android.gms.internal.games.zzck.<init>(com.google.android.gms.internal.games.zzcg, com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final discardAndClose(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.Snapshot):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzb(com.google.android.gms.games.snapshot.Snapshot):void
    }
    public final getMaxCoverImageSize(com.google.android.gms.common.api.GoogleApiClient):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzcb():int
    }
    public final getMaxDataSize(com.google.android.gms.common.api.GoogleApiClient):int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzbz():int
    }
    public final getSelectSnapshotIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, boolean, int):android.content.Intent {
        // registers=6, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.games.Games.zza(com.google.android.gms.common.api.GoogleApiClient):com.google.android.gms.games.internal.zzd
        // invoke: com.google.android.gms.games.internal.zzd.zzb(java.lang.String, boolean, boolean, int):android.content.Intent
    }
    public final getSnapshotFromBundle(android.os.Bundle):com.google.android.gms.games.snapshot.SnapshotMetadata {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // const-string: "com.google.android.gms.games.SNAPSHOT_METADATA"
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
    }
    public final load(com.google.android.gms.common.api.GoogleApiClient, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.games.zzcj
        // invoke: com.google.android.gms.internal.games.zzcj.<init>(com.google.android.gms.internal.games.zzcg, com.google.android.gms.common.api.GoogleApiClient, boolean):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.enqueue(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final open(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.common.api.PendingResult {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getUniqueName():java.lang.String
        // invoke: com.google.android.gms.internal.games.zzcg.open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult
    }
    public final open(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.snapshot.SnapshotMetadata, int):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getUniqueName():java.lang.String
        // invoke: com.google.android.gms.internal.games.zzcg.open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, int):com.google.android.gms.common.api.PendingResult
    }
    public final open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean):com.google.android.gms.common.api.PendingResult {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.games.zzcg.open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, int):com.google.android.gms.common.api.PendingResult
    }
    public final open(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, int):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=16, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.games.zzci
        // invoke: com.google.android.gms.internal.games.zzci.<init>(com.google.android.gms.internal.games.zzcg, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, boolean, int):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
    public final resolveConflict(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, com.google.android.gms.games.snapshot.Snapshot):com.google.android.gms.common.api.PendingResult {
        // registers=12, insnsUnits=33, instructions=18, tries=0
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder.<init>():void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder.fromMetadata(com.google.android.gms.games.snapshot.SnapshotMetadata):com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChange$Builder.build():com.google.android.gms.games.snapshot.SnapshotMetadataChange
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getSnapshotId():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.internal.games.zzcg.resolveConflict(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChange, com.google.android.gms.games.snapshot.SnapshotContents):com.google.android.gms.common.api.PendingResult
    }
    public final resolveConflict(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChange, com.google.android.gms.games.snapshot.SnapshotContents):com.google.android.gms.common.api.PendingResult {
        // registers=14, insnsUnits=17, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.games.zzcn
        // invoke: com.google.android.gms.internal.games.zzcn.<init>(com.google.android.gms.internal.games.zzcg, com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String, com.google.android.gms.games.snapshot.SnapshotMetadataChange, com.google.android.gms.games.snapshot.SnapshotContents):void
        // invoke: com.google.android.gms.common.api.GoogleApiClient.execute(com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl):com.google.android.gms.common.api.internal.BaseImplementation$ApiMethodImpl
    }
}
