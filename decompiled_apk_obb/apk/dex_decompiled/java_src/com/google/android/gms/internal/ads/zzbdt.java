package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbdt {
    private final com.google.android.gms.ads.AdSize[] zza;
    private final java.lang.String zzb;

    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=6, insnsUnits=108, instructions=53, tries=0
        // const-string: "Required XML attribute \"adUnitId\" was missing."
        // const-string: "Either XML attribute \"adSize\" or XML attribute \"supportedAdSizes\" should be specified, but not both."
        // const-string: "Required XML attribute \"adSize\" was missing."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.ads.R$styleable->AdsAttrs:int[]
        // field-ref: com.google.android.gms.ads.R$styleable->AdsAttrs_adSize:int
        // field-ref: com.google.android.gms.ads.R$styleable->AdsAttrs_adSizes:int
        // field-ref: com.google.android.gms.internal.ads.zzbdt->zza:com.google.android.gms.ads.AdSize[]
        // field-ref: com.google.android.gms.internal.ads.zzbdt->zza:com.google.android.gms.ads.AdSize[]
        // field-ref: com.google.android.gms.ads.R$styleable->AdsAttrs_adUnitId:int
        // field-ref: com.google.android.gms.internal.ads.zzbdt->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.obtainAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.internal.ads.zzbdt.zzc(java.lang.String):com.google.android.gms.ads.AdSize[]
        // invoke: com.google.android.gms.internal.ads.zzbdt.zzc(java.lang.String):com.google.android.gms.ads.AdSize[]
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static zzc(java.lang.String):com.google.android.gms.ads.AdSize[] {
        // registers=13, insnsUnits=301, instructions=159, tries=1
        // const-string: "\\s*,\\s*"
        // const-string: "Could not parse XML attribute \"adSize\": "
        // const-string: "^(\\d+|FULL_WIDTH)\\s*[xX]\\s*(\\d+|AUTO_HEIGHT)$"
        // const-string: "[xX]"
        // const-string: "FULL_WIDTH"
        // const-string: "AUTO_HEIGHT"
        // const-string: "BANNER"
        // const-string: "LARGE_BANNER"
        // const-string: "FULL_BANNER"
        // const-string: "LEADERBOARD"
        // const-string: "MEDIUM_RECTANGLE"
        // const-string: "SMART_BANNER"
        // const-string: "WIDE_SKYSCRAPER"
        // const-string: "FLUID"
        // const-string: "ICON"
        // type-ref: com.google.android.gms.ads.AdSize[]
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.ads.AdSize->BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->LARGE_BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->FULL_BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->LEADERBOARD:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->MEDIUM_RECTANGLE:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->SMART_BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->WIDE_SKYSCRAPER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->FLUID:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->zza:com.google.android.gms.ads.AdSize
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zza(boolean):com.google.android.gms.ads.AdSize[] {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // const-string: "The adSizes XML attribute is only allowed on PublisherAdViews."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzbdt->zza:com.google.android.gms.ads.AdSize[]
        // field-ref: com.google.android.gms.internal.ads.zzbdt->zza:com.google.android.gms.ads.AdSize[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final zzb():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbdt->zzb:java.lang.String
    }
}
