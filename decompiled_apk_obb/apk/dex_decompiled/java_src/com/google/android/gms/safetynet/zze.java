package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public final class zze implements android.os.Parcelable$Creator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=13, insnsUnits=80, instructions=49, tries=0
        // type-ref: com.google.android.gms.safetynet.HarmfulAppsData[]
        // type-ref: com.google.android.gms.safetynet.zzd
        // field-ref: com.google.android.gms.safetynet.HarmfulAppsData->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBoolean(android.os.Parcel, int):boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(android.os.Parcel, int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createTypedArray(android.os.Parcel, int, android.os.Parcelable$Creator):java.lang.Object[]
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(android.os.Parcel, int):long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.android.gms.safetynet.zzd.<init>(long, com.google.android.gms.safetynet.HarmfulAppsData[], int, boolean):void
    }
    public final newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.safetynet.zzd[]
    }
}
