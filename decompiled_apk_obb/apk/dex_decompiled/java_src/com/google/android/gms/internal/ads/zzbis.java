package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbis extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public final boolean zza;
    public final boolean zzb;
    public final boolean zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbit
        // field-ref: com.google.android.gms.internal.ads.zzbis->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.internal.ads.zzbit.<init>():void
    }
    public <init>(com.google.android.gms.ads.VideoOptions):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: com.google.android.gms.ads.VideoOptions.getStartMuted():boolean
        // invoke: com.google.android.gms.ads.VideoOptions.getCustomControlsRequested():boolean
        // invoke: com.google.android.gms.ads.VideoOptions.getClickToExpandRequested():boolean
        // invoke: com.google.android.gms.internal.ads.zzbis.<init>(boolean, boolean, boolean):void
    }
    public <init>(boolean, boolean, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbis->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbis->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbis->zzc:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbis->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbis->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzbis->zzc:boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
