package com.google.android.gms.internal.drive;
// from classes2.dex
public final class zzfg implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=10, insnsUnits=78, instructions=45, tries=0
        // type-ref: com.google.android.gms.drive.zza
        // type-ref: com.google.android.gms.common.data.DataHolder
        // type-ref: com.google.android.gms.internal.drive.zzff
        // field-ref: com.google.android.gms.drive.zza->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.drive.DriveId->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.data.DataHolder->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBoolean(android.os.Parcel, int):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createTypedList(android.os.Parcel, int, android.os.Parcelable$Creator):java.util.ArrayList
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.internal.drive.zzff.<init>(com.google.android.gms.common.data.DataHolder, java.util.List, com.google.android.gms.drive.zza, boolean):void
    }
    public final newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.internal.drive.zzff[]
    }
}
