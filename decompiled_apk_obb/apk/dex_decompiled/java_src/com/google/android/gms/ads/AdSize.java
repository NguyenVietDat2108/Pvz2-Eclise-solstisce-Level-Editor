package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class AdSize {
    public static final int AUTO_HEIGHT;
    public static final com.google.android.gms.ads.AdSize BANNER;
    public static final com.google.android.gms.ads.AdSize FLUID;
    public static final com.google.android.gms.ads.AdSize FULL_BANNER;
    public static final int FULL_WIDTH;
    public static final com.google.android.gms.ads.AdSize INVALID;
    public static final com.google.android.gms.ads.AdSize LARGE_BANNER;
    public static final com.google.android.gms.ads.AdSize LEADERBOARD;
    public static final com.google.android.gms.ads.AdSize MEDIUM_RECTANGLE;
    public static final com.google.android.gms.ads.AdSize SEARCH;
    public static final com.google.android.gms.ads.AdSize SMART_BANNER;
    public static final com.google.android.gms.ads.AdSize WIDE_SKYSCRAPER;
    public static final com.google.android.gms.ads.AdSize zza;
    private final int zzb;
    private final int zzc;
    private final java.lang.String zzd;
    private boolean zze;
    private boolean zzf;
    private int zzg;
    private boolean zzh;
    private int zzi;

    static <clinit>():void {
        // registers=6, insnsUnits=127, instructions=61, tries=0
        // const-string: "320x50_mb"
        // const-string: "468x60_as"
        // const-string: "320x100_as"
        // const-string: "728x90_as"
        // const-string: "300x250_as"
        // const-string: "160x600_as"
        // const-string: "smart_banner"
        // const-string: "fluid"
        // const-string: "invalid"
        // const-string: "50x50_mb"
        // const-string: "search_v2"
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->FULL_BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->LARGE_BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->LEADERBOARD:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->MEDIUM_RECTANGLE:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->WIDE_SKYSCRAPER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->SMART_BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->FLUID:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->INVALID:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->SEARCH:com.google.android.gms.ads.AdSize
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
    }
    public <init>(int, int):void {
        // registers=8, insnsUnits=68, instructions=34, tries=0
        // const-string: "FULL"
        // const-string: "AUTO"
        // const-string: "x"
        // const-string: "_as"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int, java.lang.String):void
    }
    <init>(int, int, java.lang.String):void {
        // registers=5, insnsUnits=78, instructions=39, tries=0
        // const-string: "Invalid width for AdSize: "
        // const-string: "Invalid height for AdSize: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.ads.AdSize->zzb:int
        // field-ref: com.google.android.gms.ads.AdSize->zzc:int
        // field-ref: com.google.android.gms.ads.AdSize->zzd:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static getCurrentOrientationAnchoredAdaptiveBannerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzh(android.content.Context, int, int, int):com.google.android.gms.ads.AdSize
    }
    public static getCurrentOrientationInlineAdaptiveBannerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->INVALID:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->zzg:int
        // field-ref: com.google.android.gms.ads.AdSize->zzf:boolean
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzj(android.content.Context, int):int
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
    }
    public static getCurrentOrientationInterscrollerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzj(android.content.Context, int):int
        // invoke: com.google.android.gms.ads.AdSize.zzj(int, int):com.google.android.gms.ads.AdSize
    }
    public static getInlineAdaptiveBannerAdSize(int, int):com.google.android.gms.ads.AdSize {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "The maximum height set for the inline adaptive ad size was "
        // const-string: " dp, which is below the minimum recommended value of 32 dp."
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.ads.AdSize->zzg:int
        // field-ref: com.google.android.gms.ads.AdSize->zzf:boolean
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public static getLandscapeAnchoredAdaptiveBannerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzh(android.content.Context, int, int, int):com.google.android.gms.ads.AdSize
    }
    public static getLandscapeInlineAdaptiveBannerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->INVALID:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->zzg:int
        // field-ref: com.google.android.gms.ads.AdSize->zzf:boolean
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzj(android.content.Context, int):int
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
    }
    public static getLandscapeInterscrollerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzj(android.content.Context, int):int
        // invoke: com.google.android.gms.ads.AdSize.zzj(int, int):com.google.android.gms.ads.AdSize
    }
    public static getPortraitAnchoredAdaptiveBannerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzh(android.content.Context, int, int, int):com.google.android.gms.ads.AdSize
    }
    public static getPortraitInlineAdaptiveBannerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=5, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->INVALID:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->zzg:int
        // field-ref: com.google.android.gms.ads.AdSize->zzf:boolean
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzj(android.content.Context, int):int
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
    }
    public static getPortraitInterscrollerAdSize(android.content.Context, int):com.google.android.gms.ads.AdSize {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzj(android.content.Context, int):int
        // invoke: com.google.android.gms.ads.AdSize.zzj(int, int):com.google.android.gms.ads.AdSize
    }
    private static zzj(int, int):com.google.android.gms.ads.AdSize {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->INVALID:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->zzi:int
        // field-ref: com.google.android.gms.ads.AdSize->zzh:boolean
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=39, instructions=23, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->zzb:int
        // field-ref: com.google.android.gms.ads.AdSize->zzb:int
        // field-ref: com.google.android.gms.ads.AdSize->zzc:int
        // field-ref: com.google.android.gms.ads.AdSize->zzc:int
        // field-ref: com.google.android.gms.ads.AdSize->zzd:java.lang.String
        // field-ref: com.google.android.gms.ads.AdSize->zzd:java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzc:int
    }
    public getHeightInPixels(android.content.Context):int {
        // registers=4, insnsUnits=36, instructions=21, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzc:int
        // field-ref: com.google.android.gms.ads.AdSize->zzc:int
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzs(android.content.Context, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.google.android.gms.internal.ads.zzbdl.zza(android.util.DisplayMetrics):int
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzb:int
    }
    public getWidthInPixels(android.content.Context):int {
        // registers=5, insnsUnits=32, instructions=18, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzb:int
        // field-ref: com.google.android.gms.ads.AdSize->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzbdl->CREATOR:android.os.Parcelable$Creator
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // invoke: com.google.android.gms.internal.ads.zzber.zza():com.google.android.gms.internal.ads.zzcgm
        // invoke: com.google.android.gms.internal.ads.zzcgm.zzs(android.content.Context, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzd:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public isAutoHeight():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzc:int
    }
    public isFluid():boolean {
        // registers=3, insnsUnits=14, instructions=10, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzb:int
        // field-ref: com.google.android.gms.ads.AdSize->zzc:int
    }
    public isFullWidth():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzb:int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzd:java.lang.String
    }
    final zza():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zze:boolean
    }
    final zzb():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzf:boolean
    }
    final zzc(boolean):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzf:boolean
    }
    final zzd(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzg:int
    }
    final zze():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzg:int
    }
    final zzf():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzh:boolean
    }
    final zzg(boolean):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzh:boolean
    }
    final zzh():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzi:int
    }
    final zzi(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.AdSize->zzi:int
    }
}
