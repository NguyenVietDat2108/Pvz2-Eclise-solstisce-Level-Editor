package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzbc extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final java.lang.String zza;
    public final int zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.ads.internal.util.zzbd
        // field-ref: com.google.android.gms.ads.internal.util.zzbc->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.ads.internal.util.zzbd.<init>():void
    }
    <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.ads.internal.util.zzbc->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzbc->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public static zza(java.lang.Throwable):com.google.android.gms.ads.internal.util.zzbc {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.android.gms.ads.internal.util.zzbc
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbcz->zza:int
        // invoke: com.google.android.gms.internal.ads.zzfbm.zza(java.lang.Throwable):com.google.android.gms.internal.ads.zzbcz
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzfmi.zzc(java.lang.String):boolean
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zzbc.<init>(java.lang.String, int):void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.ads.internal.util.zzbc->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzbc->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
