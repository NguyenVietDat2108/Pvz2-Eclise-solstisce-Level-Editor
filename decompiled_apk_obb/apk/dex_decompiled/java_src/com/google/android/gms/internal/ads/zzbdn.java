package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class zzbdn extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final int zzb;
    public final java.lang.String zzc;
    public final long zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbdo
        // field-ref: com.google.android.gms.internal.ads.zzbdn->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbdo.<init>():void
    }
    public <init>(int, int, java.lang.String, long):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbdn->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbdn->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbdn->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbdn->zzd:long
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public static zza(org.json.JSONObject):com.google.android.gms.internal.ads.zzbdn {
        // registers=8, insnsUnits=31, instructions=16, tries=0
        // const-string: "type_num"
        // const-string: "precision_num"
        // const-string: "currency"
        // const-string: "value"
        // type-ref: com.google.android.gms.internal.ads.zzbdn
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.getLong(java.lang.String):long
        // invoke: com.google.android.gms.internal.ads.zzbdn.<init>(int, int, java.lang.String, long):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbdn->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbdn->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbdn->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbdn->zzd:long
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeLong(android.os.Parcel, int, long):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
