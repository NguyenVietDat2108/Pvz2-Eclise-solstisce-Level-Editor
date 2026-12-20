package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class zzbrx extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final int zzb;
    public final java.lang.String zzc;
    public final int zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbry
        // field-ref: com.google.android.gms.internal.ads.zzbrx->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbry.<init>():void
    }
    public <init>(int, int, java.lang.String, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbrx->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbrx->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbrx->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbrx->zzd:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbrx->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbrx->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzbrx->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzbrx->zza:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeString(android.os.Parcel, int, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
