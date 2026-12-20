package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzx implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=14, insnsUnits=124, instructions=62, tries=0
        // type-ref: com.google.android.gms.drive.Contents
        // type-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle
        // type-ref: com.google.android.gms.drive.DriveId
        // type-ref: com.google.android.gms.internal.drive.zzw
        // field-ref: com.google.android.gms.drive.Contents->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.drive.DriveId->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBoolean(android.os.Parcel, int):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readIntegerObject(android.os.Parcel, int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.drive.zzw.<init>(com.google.android.gms.drive.DriveId, com.google.android.gms.drive.metadata.internal.MetadataBundle, com.google.android.gms.drive.Contents, int, boolean, java.lang.String, int, int):void
    }
    public final newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzw[]
    }
}
