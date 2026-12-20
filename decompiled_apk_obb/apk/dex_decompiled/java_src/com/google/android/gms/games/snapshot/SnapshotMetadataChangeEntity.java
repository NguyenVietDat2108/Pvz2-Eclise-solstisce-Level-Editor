package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class SnapshotMetadataChangeEntity extends com.google.android.gms.games.internal.zze implements com.google.android.gms.games.snapshot.SnapshotMetadataChange {
    public static final android.os.Parcelable$Creator CREATOR;
    private final java.lang.String description;
    private final java.lang.Long zzru;
    private final android.net.Uri zzrw;
    private final java.lang.Long zzrx;
    private com.google.android.gms.common.data.BitmapTeleporter zzry;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.games.snapshot.zzc
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.games.snapshot.zzc.<init>():void
    }
    <init>():void {
        // registers=7, insnsUnits=10, instructions=8, tries=0
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity.<init>(java.lang.String, java.lang.Long, com.google.android.gms.common.data.BitmapTeleporter, android.net.Uri, java.lang.Long):void
    }
    <init>(java.lang.String, java.lang.Long, com.google.android.gms.common.data.BitmapTeleporter, android.net.Uri, java.lang.Long):void {
        // registers=6, insnsUnits=37, instructions=21, tries=0
        // const-string: "Cannot set both a URI and an image"
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->description:java.lang.String
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzrx:java.lang.Long
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzry:com.google.android.gms.common.data.BitmapTeleporter
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzrw:android.net.Uri
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzru:java.lang.Long
        // invoke: com.google.android.gms.games.internal.zze.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
    }
    public final getCoverImage():android.graphics.Bitmap {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzry:com.google.android.gms.common.data.BitmapTeleporter
        // invoke: com.google.android.gms.common.data.BitmapTeleporter.get():android.graphics.Bitmap
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->description:java.lang.String
    }
    public final getPlayedTimeMillis():java.lang.Long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzrx:java.lang.Long
    }
    public final getProgressValue():java.lang.Long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzru:java.lang.Long
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzrw:android.net.Uri
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzry:com.google.android.gms.common.data.BitmapTeleporter
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity.getDescription():java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity.getPlayedTimeMillis():java.lang.Long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLongObject(android.os.Parcel, int, java.lang.Long, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity.getProgressValue():java.lang.Long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLongObject(android.os.Parcel, int, java.lang.Long, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zzdt():com.google.android.gms.common.data.BitmapTeleporter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity->zzry:com.google.android.gms.common.data.BitmapTeleporter
    }
}
