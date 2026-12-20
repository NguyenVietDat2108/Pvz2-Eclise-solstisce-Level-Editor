package com.google.android.gms.signin.internal;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes2.dex
public final class zal implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=9, insnsUnits=67, instructions=38, tries=0
        // type-ref: com.google.android.gms.common.internal.zav
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.signin.internal.zak
        // field-ref: com.google.android.gms.common.internal.zav->CREATOR:android.os.Parcelable$Creator
        // field-ref: com.google.android.gms.common.ConnectionResult->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createParcelable(android.os.Parcel, int, android.os.Parcelable$Creator):android.os.Parcelable
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.signin.internal.zak.<init>(int, com.google.android.gms.common.ConnectionResult, com.google.android.gms.common.internal.zav):void
    }
    public final newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.signin.internal.zak[]
    }
}
