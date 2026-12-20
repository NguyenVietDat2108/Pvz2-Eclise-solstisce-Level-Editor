package com.google.ads.mediation.customevent;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zza implements com.google.ads.mediation.customevent.CustomEventBannerListener {
    private final com.google.ads.mediation.customevent.CustomEventAdapter zza;
    private final com.google.ads.mediation.MediationBannerListener zzb;

    public <init>(com.google.ads.mediation.customevent.CustomEventAdapter, com.google.ads.mediation.MediationBannerListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.ads.mediation.customevent.zza->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.ads.mediation.customevent.zza->zzb:com.google.ads.mediation.MediationBannerListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onClick():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onFailedToReceiveAd."
        // field-ref: com.google.ads.mediation.customevent.zza->zzb:com.google.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.customevent.zza->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationBannerListener.onClick(com.google.ads.mediation.MediationBannerAdapter):void
    }
    public final onDismissScreen():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onFailedToReceiveAd."
        // field-ref: com.google.ads.mediation.customevent.zza->zzb:com.google.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.customevent.zza->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationBannerListener.onDismissScreen(com.google.ads.mediation.MediationBannerAdapter):void
    }
    public final onFailedToReceiveAd():void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "Custom event adapter called onFailedToReceiveAd."
        // field-ref: com.google.ads.mediation.customevent.zza->zzb:com.google.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.customevent.zza->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.ads.AdRequest$ErrorCode->NO_FILL:com.google.ads.AdRequest$ErrorCode
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationBannerListener.onFailedToReceiveAd(com.google.ads.mediation.MediationBannerAdapter, com.google.ads.AdRequest$ErrorCode):void
    }
    public final onLeaveApplication():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onFailedToReceiveAd."
        // field-ref: com.google.ads.mediation.customevent.zza->zzb:com.google.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.customevent.zza->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationBannerListener.onLeaveApplication(com.google.ads.mediation.MediationBannerAdapter):void
    }
    public final onPresentScreen():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onFailedToReceiveAd."
        // field-ref: com.google.ads.mediation.customevent.zza->zzb:com.google.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.customevent.zza->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationBannerListener.onPresentScreen(com.google.ads.mediation.MediationBannerAdapter):void
    }
    public final onReceivedAd(android.view.View):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // const-string: "Custom event adapter called onReceivedAd."
        // field-ref: com.google.ads.mediation.customevent.zza->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.ads.mediation.customevent.zza->zzb:com.google.ads.mediation.MediationBannerListener
        // field-ref: com.google.ads.mediation.customevent.zza->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.customevent.CustomEventAdapter.zza(com.google.ads.mediation.customevent.CustomEventAdapter, android.view.View):void
        // invoke: com.google.ads.mediation.MediationBannerListener.onReceivedAd(com.google.ads.mediation.MediationBannerAdapter):void
    }
}
