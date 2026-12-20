package com.google.android.gms.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public class MediationUtils {
    protected static final double MIN_HEIGHT_RATIO;
    protected static final double MIN_WIDTH_RATIO;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static findClosestSize(android.content.Context, com.google.android.gms.ads.AdSize, java.util.List):com.google.android.gms.ads.AdSize {
        // registers=13, insnsUnits=213, instructions=111, tries=0
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: com.google.android.gms.ads.AdSize
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: android.util.DisplayMetrics->density:float
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfD:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfE:com.google.android.gms.internal.ads.zzbjd
        // invoke: com.google.android.gms.ads.AdSize.zzb():boolean
        // invoke: com.google.android.gms.ads.AdSize.zzf():boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: com.google.android.gms.ads.AdSize.getWidthInPixels(android.content.Context):int
        // invoke: java.lang.Math.round(float):int
        // invoke: com.google.android.gms.ads.AdSize.getHeightInPixels(android.content.Context):int
        // invoke: java.lang.Math.round(float):int
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.AdSize.getWidth():int
        // invoke: com.google.android.gms.ads.AdSize.getWidth():int
        // invoke: com.google.android.gms.ads.AdSize.getHeight():int
        // invoke: com.google.android.gms.ads.AdSize.getHeight():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.google.android.gms.ads.AdSize.zzf():boolean
        // invoke: com.google.android.gms.ads.AdSize.zzh():int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.ads.AdSize.zzb():boolean
        // invoke: com.google.android.gms.ads.AdSize.zze():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.google.android.gms.ads.AdSize.getWidth():int
        // invoke: com.google.android.gms.ads.AdSize.getHeight():int
        // invoke: com.google.android.gms.ads.AdSize.getWidth():int
        // invoke: com.google.android.gms.ads.AdSize.getHeight():int
    }
}
