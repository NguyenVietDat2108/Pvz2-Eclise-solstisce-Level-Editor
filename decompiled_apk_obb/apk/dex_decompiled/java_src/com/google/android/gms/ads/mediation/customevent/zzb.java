package com.google.android.gms.ads.mediation.customevent;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zzb implements com.google.android.gms.ads.mediation.customevent.CustomEventInterstitialListener {
    final com.google.android.gms.ads.mediation.customevent.CustomEventAdapter zza;
    private final com.google.android.gms.ads.mediation.customevent.CustomEventAdapter zzb;
    private final com.google.android.gms.ads.mediation.MediationInterstitialListener zzc;

    public <init>(com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, com.google.android.gms.ads.mediation.MediationInterstitialListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzc:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onAdClicked():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdClicked."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzc:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdClicked(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
    }
    public final onAdClosed():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdClosed."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzc:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdClosed(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
    }
    public final onAdFailedToLoad(int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onFailedToReceiveAd."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzc:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, int):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.AdError):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onFailedToReceiveAd."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzc:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationInterstitialAdapter, com.google.android.gms.ads.AdError):void
    }
    public final onAdLeftApplication():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdLeftApplication."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzc:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdLeftApplication(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
    }
    public final onAdLoaded():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onReceivedAd."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzc:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdLoaded(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
    }
    public final onAdOpened():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdOpened."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzc:com.google.android.gms.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzb->zzb:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationInterstitialListener.onAdOpened(com.google.android.gms.ads.mediation.MediationInterstitialAdapter):void
    }
}
