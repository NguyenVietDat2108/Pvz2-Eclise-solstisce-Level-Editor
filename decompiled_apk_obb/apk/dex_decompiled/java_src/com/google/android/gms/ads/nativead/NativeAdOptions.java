package com.google.android.gms.ads.nativead;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class NativeAdOptions {
    public static final int ADCHOICES_BOTTOM_LEFT;
    public static final int ADCHOICES_BOTTOM_RIGHT;
    public static final int ADCHOICES_TOP_LEFT;
    public static final int ADCHOICES_TOP_RIGHT;
    public static final int NATIVE_MEDIA_ASPECT_RATIO_ANY;
    public static final int NATIVE_MEDIA_ASPECT_RATIO_LANDSCAPE;
    public static final int NATIVE_MEDIA_ASPECT_RATIO_PORTRAIT;
    public static final int NATIVE_MEDIA_ASPECT_RATIO_SQUARE;
    public static final int NATIVE_MEDIA_ASPECT_RATIO_UNKNOWN;
    private final boolean zza;
    private final int zzb;
    private final boolean zzc;
    private final int zzd;
    private final com.google.android.gms.ads.VideoOptions zze;
    private final boolean zzf;

    <init>(com.google.android.gms.ads.nativead.NativeAdOptions$Builder, com.google.android.gms.ads.nativead.zza):void {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zza:boolean
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zzb:int
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zzc:boolean
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zzd:int
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zze:com.google.android.gms.ads.VideoOptions
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zzf:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.zza(com.google.android.gms.ads.nativead.NativeAdOptions$Builder):boolean
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.zzb(com.google.android.gms.ads.nativead.NativeAdOptions$Builder):int
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.zzc(com.google.android.gms.ads.nativead.NativeAdOptions$Builder):boolean
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.zze(com.google.android.gms.ads.nativead.NativeAdOptions$Builder):int
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.zzd(com.google.android.gms.ads.nativead.NativeAdOptions$Builder):com.google.android.gms.ads.VideoOptions
        // invoke: com.google.android.gms.ads.nativead.NativeAdOptions$Builder.zzf(com.google.android.gms.ads.nativead.NativeAdOptions$Builder):boolean
    }
    public getAdChoicesPlacement():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zzd:int
    }
    public getMediaAspectRatio():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zzb:int
    }
    public getVideoOptions():com.google.android.gms.ads.VideoOptions {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zze:com.google.android.gms.ads.VideoOptions
    }
    public shouldRequestMultipleImages():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zzc:boolean
    }
    public shouldReturnUrlsForImageAssets():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zza:boolean
    }
    public final zza():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.nativead.NativeAdOptions->zzf:boolean
    }
}
