package com.google.android.gms.ads.formats;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class PublisherAdViewOptions extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final boolean zza;
    private final com.google.android.gms.internal.ads.zzbfu zzb;
    private final android.os.IBinder zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.ads.formats.zzf
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.ads.formats.zzf.<init>():void
    }
    <init>(boolean, android.os.IBinder, android.os.IBinder):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zza:boolean
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zzb:com.google.android.gms.internal.ads.zzbfu
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zzc:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbft.zzd(android.os.IBinder):com.google.android.gms.internal.ads.zzbfu
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=35, instructions=19, tries=0
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zza:boolean
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zzb:com.google.android.gms.internal.ads.zzbfu
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zzc:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzbfu.asBinder():android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zza:boolean
    }
    public final zzb():com.google.android.gms.internal.ads.zzbfu {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zzb:com.google.android.gms.internal.ads.zzbfu
    }
    public final zzc():com.google.android.gms.internal.ads.zzbny {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.formats.PublisherAdViewOptions->zzc:android.os.IBinder
        // invoke: com.google.android.gms.internal.ads.zzbnx.zzc(android.os.IBinder):com.google.android.gms.internal.ads.zzbny
    }
}
