package com.google.android.gms.ads.formats;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdManagerAdViewOptions extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    private final boolean zza;
    private final android.os.IBinder zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.ads.formats.zzc
        // field-ref: com.google.android.gms.ads.formats.AdManagerAdViewOptions->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.ads.formats.zzc.<init>():void
    }
    <init>(com.google.android.gms.ads.formats.AdManagerAdViewOptions$Builder, com.google.android.gms.ads.formats.zzb):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbiq
        // field-ref: com.google.android.gms.ads.formats.AdManagerAdViewOptions->zza:boolean
        // field-ref: com.google.android.gms.ads.formats.AdManagerAdViewOptions->zzb:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
        // invoke: com.google.android.gms.ads.formats.AdManagerAdViewOptions$Builder.zza(com.google.android.gms.ads.formats.AdManagerAdViewOptions$Builder):boolean
        // invoke: com.google.android.gms.ads.formats.AdManagerAdViewOptions$Builder.zzb(com.google.android.gms.ads.formats.AdManagerAdViewOptions$Builder):com.google.android.gms.ads.formats.ShouldDelayBannerRenderingListener
        // invoke: com.google.android.gms.ads.formats.AdManagerAdViewOptions$Builder.zzb(com.google.android.gms.ads.formats.AdManagerAdViewOptions$Builder):com.google.android.gms.ads.formats.ShouldDelayBannerRenderingListener
        // invoke: com.google.android.gms.internal.ads.zzbiq.<init>(com.google.android.gms.ads.formats.ShouldDelayBannerRenderingListener):void
    }
    <init>(boolean, android.os.IBinder):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.formats.AdManagerAdViewOptions->zza:boolean
        // field-ref: com.google.android.gms.ads.formats.AdManagerAdViewOptions->zzb:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    public getManualImpressionsEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.AdManagerAdViewOptions->zza:boolean
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.ads.formats.AdManagerAdViewOptions->zzb:android.os.IBinder
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.ads.formats.AdManagerAdViewOptions.getManualImpressionsEnabled():boolean
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBoolean(android.os.Parcel, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeIBinder(android.os.Parcel, int, android.os.IBinder, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public final zza():com.google.android.gms.internal.ads.zzbny {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.formats.AdManagerAdViewOptions->zzb:android.os.IBinder
        // invoke: com.google.android.gms.internal.ads.zzbnx.zzc(android.os.IBinder):com.google.android.gms.internal.ads.zzbny
    }
}
