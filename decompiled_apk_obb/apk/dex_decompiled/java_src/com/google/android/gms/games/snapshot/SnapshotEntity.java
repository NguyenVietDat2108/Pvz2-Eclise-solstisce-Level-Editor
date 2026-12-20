package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class SnapshotEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.snapshot.Snapshot {
    public static final android.os.Parcelable$Creator CREATOR;
    private final com.google.android.gms.games.snapshot.SnapshotMetadataEntity zzrr;
    private final com.google.android.gms.games.snapshot.SnapshotContentsEntity zzrs;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.snapshot.zzb
        // field-ref: com.google.android.gms.games.snapshot.SnapshotEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.snapshot.zzb.<init>():void
    }
    public <init>(com.google.android.gms.games.snapshot.SnapshotMetadata, com.google.android.gms.games.snapshot.SnapshotContentsEntity):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotEntity->zzrr:com.google.android.gms.games.snapshot.SnapshotMetadataEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotEntity->zzrs:com.google.android.gms.games.snapshot.SnapshotContentsEntity
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=41, instructions=23, tries=0
        // type-ref: com.google.android.gms.games.snapshot.Snapshot
        // type-ref: com.google.android.gms.games.snapshot.Snapshot
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.snapshot.Snapshot {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotEntity.freeze():com.google.android.gms.games.snapshot.Snapshot
    }
    public final getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotEntity->zzrr:com.google.android.gms.games.snapshot.SnapshotMetadataEntity
    }
    public final getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotEntity->zzrs:com.google.android.gms.games.snapshot.SnapshotContentsEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotEntity->zzrs:com.google.android.gms.games.snapshot.SnapshotContentsEntity
        // invoke: com.google.android.gms.games.snapshot.SnapshotContentsEntity.isClosed():boolean
    }
    public final hashCode():int {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // const-string: "Metadata"
        // const-string: "HasContents"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.Snapshot.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.snapshot.SnapshotEntity.getMetadata():com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotEntity.getSnapshotContents():com.google.android.gms.games.snapshot.SnapshotContents
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
