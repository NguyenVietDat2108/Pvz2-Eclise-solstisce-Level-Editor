package com.google.android.gms.safetynet;
// SourceFile: com.google.android.gms:play-services-safetynet@@17.0.1 from classes2.dex
public class HarmfulAppsData extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int apkCategory;
    public final java.lang.String apkPackageName;
    public final byte[] apkSha256;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.safetynet.zzc
        // field-ref: com.google.android.gms.safetynet.HarmfulAppsData->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.safetynet.zzc.<init>():void
    }
    public <init>(java.lang.String, byte[], int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.safetynet.HarmfulAppsData->apkPackageName:java.lang.String
        // field-ref: com.google.android.gms.safetynet.HarmfulAppsData->apkSha256:byte[]
        // field-ref: com.google.android.gms.safetynet.HarmfulAppsData->apkCategory:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.safetynet.HarmfulAppsData->apkPackageName:java.lang.String
        // field-ref: com.google.android.gms.safetynet.HarmfulAppsData->apkSha256:byte[]
        // field-ref: com.google.android.gms.safetynet.HarmfulAppsData->apkCategory:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeByteArray(android.os.Parcel, int, byte[], boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
