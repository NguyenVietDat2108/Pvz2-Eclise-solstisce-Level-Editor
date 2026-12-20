package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzak extends com.google.android.gms.games.internal.zzd$zzm implements com.google.android.gms.games.snapshot.Snapshots$OpenSnapshotResult {
    private final java.lang.String zzej;
    private final com.google.android.gms.games.snapshot.Snapshot zzik;
    private final com.google.android.gms.games.snapshot.Snapshot zzil;
    private final com.google.android.gms.games.snapshot.SnapshotContents zzim;

    <init>(com.google.android.gms.common.data.DataHolder, com.google.android.gms.drive.Contents):void {
        // registers=9, insnsUnits=10, instructions=8, tries=0
        // invoke: com.google.android.gms.games.internal.zzd$zzak.<init>(com.google.android.gms.common.data.DataHolder, java.lang.String, com.google.android.gms.drive.Contents, com.google.android.gms.drive.Contents, com.google.android.gms.drive.Contents):void
    }
    <init>(com.google.android.gms.common.data.DataHolder, java.lang.String, com.google.android.gms.drive.Contents, com.google.android.gms.drive.Contents, com.google.android.gms.drive.Contents):void {
        // registers=11, insnsUnits=131, instructions=63, tries=1
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadata
        // type-ref: com.google.android.gms.games.snapshot.SnapshotEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadata
        // type-ref: com.google.android.gms.games.snapshot.SnapshotEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadata
        // type-ref: com.google.android.gms.games.snapshot.SnapshotEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity
        // type-ref: com.google.android.gms.games.snapshot.SnapshotContentsEntity
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzik:com.google.android.gms.games.snapshot.Snapshot
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzil:com.google.android.gms.games.snapshot.Snapshot
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzik:com.google.android.gms.games.snapshot.Snapshot
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzil:com.google.android.gms.games.snapshot.Snapshot
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzik:com.google.android.gms.games.snapshot.Snapshot
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzil:com.google.android.gms.games.snapshot.Snapshot
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzej:java.lang.String
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzim:com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.games.internal.zzd$zzm.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer.getCount():int
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer.getCount():int
        // invoke: com.google.android.gms.common.data.DataHolder.getStatusCode():int
        // invoke: com.google.android.gms.common.internal.Asserts.checkState(boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.<init>(com.google.android.gms.drive.Contents):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata, com.google.android.gms.games.snapshot.SnapshotContentsEntity):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.<init>(com.google.android.gms.drive.Contents):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata, com.google.android.gms.games.snapshot.SnapshotContentsEntity):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.<init>(com.google.android.gms.drive.Contents):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata, com.google.android.gms.games.snapshot.SnapshotContentsEntity):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer.release():void
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.<init>(com.google.android.gms.drive.Contents):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataBuffer.release():void
    }
    public final getConflictId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzej:java.lang.String
    }
    public final getConflictingSnapshot():com.google.android.gms.games.snapshot.Snapshot {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzil:com.google.android.gms.games.snapshot.Snapshot
    }
    public final getResolutionSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzim:com.google.android.gms.games.snapshot.SnapshotContents
    }
    public final getSnapshot():com.google.android.gms.games.snapshot.Snapshot {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzak->zzik:com.google.android.gms.games.snapshot.Snapshot
    }
}
