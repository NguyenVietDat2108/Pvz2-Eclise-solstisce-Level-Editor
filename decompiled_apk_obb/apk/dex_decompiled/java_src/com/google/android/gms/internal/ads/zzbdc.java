package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
public final class zzbdc extends com.google.android.gms.internal.ads.zzbfc {
    private final com.google.android.gms.ads.AdLoadCallback zza;
    private final java.lang.Object zzb;

    public <init>(com.google.android.gms.ads.AdLoadCallback, java.lang.Object):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbdc->zza:com.google.android.gms.ads.AdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzbdc->zzb:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzbfc.<init>():void
    }
    public final zzb():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbdc->zza:com.google.android.gms.ads.AdLoadCallback
        // field-ref: com.google.android.gms.internal.ads.zzbdc->zzb:java.lang.Object
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdLoaded(java.lang.Object):void
    }
    public final zzc(com.google.android.gms.internal.ads.zzbcz):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzbdc->zza:com.google.android.gms.ads.AdLoadCallback
        // invoke: com.google.android.gms.internal.ads.zzbcz.zzb():com.google.android.gms.ads.LoadAdError
        // invoke: com.google.android.gms.ads.AdLoadCallback.onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void
    }
}
