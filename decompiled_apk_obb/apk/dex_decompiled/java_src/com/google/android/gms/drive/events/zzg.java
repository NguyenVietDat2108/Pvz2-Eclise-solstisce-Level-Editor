package com.google.android.gms.drive.events;
// from classes.dex
public final class zzg implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=14, insnsUnits=126, instructions=64, tries=0
        // type-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle
        // type-ref: android.os.ParcelFileDescriptor
        // type-ref: android.os.ParcelFileDescriptor
        // type-ref: com.google.android.gms.drive.DriveId
        // type-ref: com.google.android.gms.drive.events.CompletionEvent
        // field-ref: com.google.android.gms.drive.metadata.internal.MetadataBundle->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.ParcelFileDescriptor->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.os.ParcelFileDescriptor->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.drive.DriveId->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readIBinder(android.os.Parcel, int):android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createStringList(android.os.Parcel, int):java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createString(android.os.Parcel, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.drive.events.CompletionEvent.<init>(com.google.android.gms.drive.DriveId, java.lang.String, android.os.ParcelFileDescriptor, android.os.ParcelFileDescriptor, com.google.android.gms.drive.metadata.internal.MetadataBundle, java.util.List, int, android.os.IBinder):void
    }
    public final newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.drive.events.CompletionEvent[]
    }
}
