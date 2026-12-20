package com.google.android.gms.ads.formats;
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
    public static final int ORIENTATION_ANY;
    public static final int ORIENTATION_LANDSCAPE;
    public static final int ORIENTATION_PORTRAIT;
    private final boolean zza;
    private final int zzb;
    private final int zzc;
    private final boolean zzd;
    private final int zze;
    private final com.google.android.gms.ads.VideoOptions zzf;
    private final boolean zzg;

    <init>(com.google.android.gms.ads.formats.NativeAdOptions$Builder, com.google.android.gms.ads.formats.zzd):void {
        // registers=3, insnsUnits=46, instructions=23, tries=0
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zza:boolean
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzb:int
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzc:int
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzd:boolean
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zze:int
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzf:com.google.android.gms.ads.VideoOptions
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzg:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.zza(com.google.android.gms.ads.formats.NativeAdOptions$Builder):boolean
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.zzb(com.google.android.gms.ads.formats.NativeAdOptions$Builder):int
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.zzc(com.google.android.gms.ads.formats.NativeAdOptions$Builder):int
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.zzd(com.google.android.gms.ads.formats.NativeAdOptions$Builder):boolean
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.zzf(com.google.android.gms.ads.formats.NativeAdOptions$Builder):int
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.zze(com.google.android.gms.ads.formats.NativeAdOptions$Builder):com.google.android.gms.ads.VideoOptions
        // invoke: com.google.android.gms.ads.formats.NativeAdOptions$Builder.zzg(com.google.android.gms.ads.formats.NativeAdOptions$Builder):boolean
    }
    public getAdChoicesPlacement():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zze:int
    }
    public getImageOrientation():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzb:int
    }
    public getMediaAspectRatio():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzc:int
    }
    public getVideoOptions():com.google.android.gms.ads.VideoOptions {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzf:com.google.android.gms.ads.VideoOptions
    }
    public shouldRequestMultipleImages():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzd:boolean
    }
    public shouldReturnUrlsForImageAssets():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zza:boolean
    }
    public final zza():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.formats.NativeAdOptions->zzg:boolean
    }
}
