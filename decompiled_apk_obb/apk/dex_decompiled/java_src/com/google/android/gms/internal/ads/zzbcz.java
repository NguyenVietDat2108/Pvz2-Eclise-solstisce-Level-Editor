package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbcz extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final java.lang.String zzb;
    public final java.lang.String zzc;
    public com.google.android.gms.internal.ads.zzbcz zzd;
    public android.os.IBinder zze;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbda
        // field-ref: com.google.android.gms.internal.ads.zzbcz->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbda.<init>():void
    }
    public <init>(int, java.lang.String, java.lang.String, com.google.android.gms.internal.ads.zzbcz, android.os.IBinder):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzd:com.google.android.gms.internal.ads.zzbcz
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zze:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzd:com.google.android.gms.internal.ads.zzbcz
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zze:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():com.google.android.gms.ads.AdError {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // type-ref: com.google.android.gms.ads.AdError
        // type-ref: com.google.android.gms.ads.AdError
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzd:com.google.android.gms.internal.ads.zzbcz
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzc:java.lang.String
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String, com.google.android.gms.ads.AdError):void
    }
    public final zzb():com.google.android.gms.ads.LoadAdError {
        // registers=12, insnsUnits=59, instructions=32, tries=0
        // const-string: "com.google.android.gms.ads.internal.client.IResponseInfo"
        // type-ref: com.google.android.gms.ads.AdError
        // type-ref: com.google.android.gms.ads.LoadAdError
        // type-ref: com.google.android.gms.internal.ads.zzbgz
        // type-ref: com.google.android.gms.internal.ads.zzbgz
        // type-ref: com.google.android.gms.internal.ads.zzbgx
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzd:com.google.android.gms.internal.ads.zzbcz
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zze:android.os.IBinder
        // invoke: com.google.android.gms.ads.AdError.<init>(int, java.lang.String, java.lang.String):void
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.internal.ads.zzbgx.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.ads.ResponseInfo.zzb(com.google.android.gms.internal.ads.zzbgz):com.google.android.gms.ads.ResponseInfo
        // invoke: com.google.android.gms.ads.LoadAdError.<init>(int, java.lang.String, java.lang.String, com.google.android.gms.ads.AdError, com.google.android.gms.ads.ResponseInfo):void
    }
}
