package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbim extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final int zza;
    public final int zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbin
        // field-ref: com.google.android.gms.internal.ads.zzbim->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbin.<init>():void
    }
    public <init>(int, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbim->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbim->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public <init>(com.google.android.gms.ads.RequestConfiguration):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbim->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbim->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.ads.RequestConfiguration.getTagForChildDirectedTreatment():int
        // invoke: com.google.android.gms.ads.RequestConfiguration.getTagForUnderAgeOfConsent():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbim->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbim->zzb:int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeInt(android.os.Parcel, int, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
