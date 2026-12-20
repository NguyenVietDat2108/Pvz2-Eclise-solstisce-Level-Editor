package com.google.android.gms.ads.mediation.customevent;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zza implements com.google.android.gms.ads.mediation.customevent.CustomEventBannerListener {
    private final com.google.android.gms.ads.mediation.customevent.CustomEventAdapter zza;
    private final com.google.android.gms.ads.mediation.MediationBannerListener zzb;

    public <init>(com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, com.google.android.gms.ads.mediation.MediationBannerListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onAdClicked():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdClicked."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdClicked(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
    public final onAdClosed():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdClosed."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdClosed(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
    public final onAdFailedToLoad(int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdFailedToLoad."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationBannerAdapter, int):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.AdError):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdFailedToLoad."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationBannerAdapter, com.google.android.gms.ads.AdError):void
    }
    public final onAdLeftApplication():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdLeftApplication."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdLeftApplication(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
    public final onAdLoaded(android.view.View):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "Custom event adapter called onAdLoaded."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventAdapter.zza(com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, android.view.View):void
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdLoaded(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
    public final onAdOpened():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdOpened."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zzb:com.google.android.gms.ads.mediation.MediationBannerListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zza->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationBannerListener.onAdOpened(com.google.android.gms.ads.mediation.MediationBannerAdapter):void
    }
}
