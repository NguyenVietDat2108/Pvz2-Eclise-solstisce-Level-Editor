package com.google.android.gms.games.snapshot;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class zzc implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=11, insnsUnits=88, instructions=53, tries=0
        // type-ref: com.google.android.gms.common.data.BitmapTeleporter
        // type-ref: android.net.Uri
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity
        // field-ref: com.google.android.gms.common.data.BitmapTeleporter->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.net.Uri->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLongObject(android.os.Parcel, int):java.lang.Long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLongObject(android.os.Parcel, int):java.lang.Long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity.<init>(java.lang.String, java.lang.Long, com.google.android.gms.common.data.BitmapTeleporter, android.net.Uri, java.lang.Long):void
    }
    public final newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.games.snapshot.SnapshotMetadataChangeEntity[]
    }
}
