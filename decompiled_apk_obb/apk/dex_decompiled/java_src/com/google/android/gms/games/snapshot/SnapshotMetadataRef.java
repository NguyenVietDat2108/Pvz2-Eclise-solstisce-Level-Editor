package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class SnapshotMetadataRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.snapshot.SnapshotMetadata {
    private final com.google.android.gms.games.Game zznu;
    private final com.google.android.gms.games.Player zzsh;

    public <init>(com.google.android.gms.common.data.DataHolder, int):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.google.android.gms.games.GameRef
        // type-ref: com.google.android.gms.games.PlayerRef
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataRef->zznu:com.google.android.gms.games.Game
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataRef->zzsh:com.google.android.gms.games.Player
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.GameRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.PlayerRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.zza(com.google.android.gms.games.snapshot.SnapshotMetadata, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.<init>(com.google.android.gms.games.snapshot.SnapshotMetadata):void
    }
    public final getCoverImageAspectRatio():float {
        // registers=5, insnsUnits=20, instructions=12, tries=0
        // const-string: "cover_icon_image_height"
        // const-string: "cover_icon_image_width"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getFloat(java.lang.String):float
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getFloat(java.lang.String):float
    }
    public final getCoverImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "cover_icon_image_uri"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getCoverImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "cover_icon_image_url"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getString(java.lang.String):java.lang.String
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getString(java.lang.String):java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "description"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getDeviceName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "device_name"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getString(java.lang.String):java.lang.String
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataRef->zznu:com.google.android.gms.games.Game
    }
    public final getLastModifiedTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "last_modified_timestamp"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getLong(java.lang.String):long
    }
    public final getOwner():com.google.android.gms.games.Player {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataRef->zzsh:com.google.android.gms.games.Player
    }
    public final getPlayedTime():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "duration"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getLong(java.lang.String):long
    }
    public final getProgressValue():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "progress_value"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getLong(java.lang.String):long
    }
    public final getSnapshotId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_snapshot_id"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getString(java.lang.String):java.lang.String
    }
    public final getTitle():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "title"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getString(java.lang.String):java.lang.String
    }
    public final getUniqueName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "unique_name"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getString(java.lang.String):java.lang.String
    }
    public final hasChangePending():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // const-string: "pending_change_count"
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.getInteger(java.lang.String):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.zza(com.google.android.gms.games.snapshot.SnapshotMetadata):int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.zzb(com.google.android.gms.games.snapshot.SnapshotMetadata):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadata
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataEntity
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataRef.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataEntity.writeToParcel(android.os.Parcel, int):void
    }
}
