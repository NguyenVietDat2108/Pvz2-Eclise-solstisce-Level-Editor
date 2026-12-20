package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class SnapshotMetadataEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.snapshot.SnapshotMetadata {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final java.lang.String deviceName;
    private final java.lang.String zzcd;
    private final java.lang.String zzhr;
    private final com.google.android.gms.games.GameEntity zzlp;
    private final android.net.Uri zzrw;
    private final com.google.android.gms.games.PlayerEntity zzrz;
    private final java.lang.String zzsa;
    private final long zzsb;
    private final long zzsc;
    private final float zzsd;
    private final java.lang.String zzse;
    private final boolean zzsf;
    private final long zzsg;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.snapshot.zzd
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.snapshot.zzd.<init>():void
    }
    <init>(com.google.android.gms.games.GameEntity, com.google.android.gms.games.PlayerEntity, java.lang.String, android.net.Uri, java.lang.String, java.lang.String, java.lang.String, long, long, float, java.lang.String, boolean, long, java.lang.String):void {
        // registers=21, insnsUnits=51, instructions=31, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzrz:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzhr:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzrw:android.net.Uri
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsa:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsd:float
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsb:long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsc:long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzse:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsf:boolean
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsg:long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->deviceName:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
    }
    public <init>(com.google.android.gms.games.snapshot.SnapshotMetadata):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.PlayerEntity
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getOwner():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.PlayerEntity.<init>(com.google.android.gms.games.Player):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata, com.google.android.gms.games.PlayerEntity):void
    }
    private <init>(com.google.android.gms.games.snapshot.SnapshotMetadata, com.google.android.gms.games.PlayerEntity):void {
        // registers=5, insnsUnits=89, instructions=44, tries=0
        // type-ref: com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzlp:com.google.android.gms.games.GameEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzrz:com.google.android.gms.games.PlayerEntity
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzhr:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzrw:android.net.Uri
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsa:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsd:float
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzcd:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsb:long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsc:long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzse:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsf:boolean
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsg:long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->deviceName:java.lang.String
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.GameEntity.<init>(com.google.android.gms.games.Game):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getSnapshotId():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageUrl():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageAspectRatio():float
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getLastModifiedTimestamp():long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getPlayedTime():long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getUniqueName():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.hasChangePending():boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getProgressValue():long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDeviceName():java.lang.String
    }
    static zza(com.google.android.gms.games.snapshot.SnapshotMetadata):int {
        // registers=4, insnsUnits=125, instructions=67, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getOwner():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getSnapshotId():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageAspectRatio():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getLastModifiedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getPlayedTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getUniqueName():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.hasChangePending():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getProgressValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDeviceName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.hashCode(java.lang.Object[]):int
    }
    static zza(com.google.android.gms.games.snapshot.SnapshotMetadata, java.lang.Object):boolean {
        // registers=7, insnsUnits=236, instructions=121, tries=0
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadata
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadata
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getOwner():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getOwner():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getSnapshotId():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getSnapshotId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageUri():android.net.Uri
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageAspectRatio():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageAspectRatio():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getTitle():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getTitle():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDescription():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getLastModifiedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getLastModifiedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getPlayedTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getPlayedTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getUniqueName():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getUniqueName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.hasChangePending():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.hasChangePending():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getProgressValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getProgressValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDeviceName():java.lang.String
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDeviceName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects.equal(java.lang.Object, java.lang.Object):boolean
    }
    static zzb(com.google.android.gms.games.snapshot.SnapshotMetadata):java.lang.String {
        // registers=4, insnsUnits=159, instructions=80, tries=0
        // const-string: "Game"
        // const-string: "Owner"
        // const-string: "SnapshotId"
        // const-string: "CoverImageUri"
        // const-string: "CoverImageUrl"
        // const-string: "CoverImageAspectRatio"
        // const-string: "Description"
        // const-string: "LastModifiedTimestamp"
        // const-string: "PlayedTime"
        // const-string: "UniqueName"
        // const-string: "ChangePending"
        // const-string: "ProgressValue"
        // const-string: "DeviceName"
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getOwner():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getSnapshotId():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getCoverImageAspectRatio():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getLastModifiedTimestamp():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getPlayedTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getUniqueName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.hasChangePending():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getProgressValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadata.getDeviceName():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.zza(com.google.android.gms.games.snapshot.SnapshotMetadata, java.lang.Object):boolean
    }
    public final freeze():com.google.android.gms.games.snapshot.SnapshotMetadata {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.freeze():com.google.android.gms.games.snapshot.SnapshotMetadata
    }
    public final getCoverImageAspectRatio():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsd:float
    }
    public final getCoverImageUri():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzrw:android.net.Uri
    }
    public final getCoverImageUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsa:java.lang.String
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->description:java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->description:java.lang.String
        // invoke: com.google.android.gms.common.util.DataUtils.copyStringToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDeviceName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->deviceName:java.lang.String
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzlp:com.google.android.gms.games.GameEntity
    }
    public final getLastModifiedTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsb:long
    }
    public final getOwner():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzrz:com.google.android.gms.games.PlayerEntity
    }
    public final getPlayedTime():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsc:long
    }
    public final getProgressValue():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsg:long
    }
    public final getSnapshotId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzhr:java.lang.String
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzcd:java.lang.String
    }
    public final getUniqueName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzse:java.lang.String
    }
    public final hasChangePending():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzsf:boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.zza(com.google.android.gms.games.snapshot.SnapshotMetadata):int
    }
    public final isDataValid():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.zzb(com.google.android.gms.games.snapshot.SnapshotMetadata):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=127, instructions=60, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity->zzcd:java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getGame():com.google.android.gms.games.Game
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getOwner():com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getSnapshotId():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getCoverImageUri():android.net.Uri
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getCoverImageUrl():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getLastModifiedTimestamp():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getPlayedTime():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getCoverImageAspectRatio():float
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeFloat(android.os.Parcel, int, float):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getUniqueName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.hasChangePending():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getProgressValue():long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.getDeviceName():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
