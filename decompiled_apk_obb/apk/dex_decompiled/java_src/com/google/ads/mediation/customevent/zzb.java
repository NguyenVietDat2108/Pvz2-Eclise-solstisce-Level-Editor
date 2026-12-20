package com.google.ads.mediation.customevent;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zzb implements com.google.ads.mediation.customevent.CustomEventInterstitialListener {
    final com.google.ads.mediation.customevent.CustomEventAdapter zza;
    private final com.google.ads.mediation.customevent.CustomEventAdapter zzb;
    private final com.google.ads.mediation.MediationInterstitialListener zzc;

    public <init>(com.google.ads.mediation.customevent.CustomEventAdapter, com.google.ads.mediation.customevent.CustomEventAdapter, com.google.ads.mediation.MediationInterstitialListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.ads.mediation.customevent.zzb->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.ads.mediation.customevent.zzb->zzb:com.google.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.ads.mediation.customevent.zzb->zzc:com.google.ads.mediation.MediationInterstitialListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onDismissScreen():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onDismissScreen."
        // field-ref: com.google.ads.mediation.customevent.zzb->zzc:com.google.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.customevent.zzb->zzb:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationInterstitialListener.onDismissScreen(com.google.ads.mediation.MediationInterstitialAdapter):void
    }
    public final onFailedToReceiveAd():void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "Custom event adapter called onFailedToReceiveAd."
        // field-ref: com.google.ads.mediation.customevent.zzb->zzc:com.google.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.customevent.zzb->zzb:com.google.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.ads.AdRequest$ErrorCode->NO_FILL:com.google.ads.AdRequest$ErrorCode
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationInterstitialListener.onFailedToReceiveAd(com.google.ads.mediation.MediationInterstitialAdapter, com.google.ads.AdRequest$ErrorCode):void
    }
    public final onLeaveApplication():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onLeaveApplication."
        // field-ref: com.google.ads.mediation.customevent.zzb->zzc:com.google.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.customevent.zzb->zzb:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationInterstitialListener.onLeaveApplication(com.google.ads.mediation.MediationInterstitialAdapter):void
    }
    public final onPresentScreen():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onPresentScreen."
        // field-ref: com.google.ads.mediation.customevent.zzb->zzc:com.google.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.customevent.zzb->zzb:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationInterstitialListener.onPresentScreen(com.google.ads.mediation.MediationInterstitialAdapter):void
    }
    public final onReceivedAd():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onReceivedAd."
        // field-ref: com.google.ads.mediation.customevent.zzb->zzc:com.google.ads.mediation.MediationInterstitialListener
        // field-ref: com.google.ads.mediation.customevent.zzb->zza:com.google.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.ads.mediation.MediationInterstitialListener.onReceivedAd(com.google.ads.mediation.MediationInterstitialAdapter):void
    }
}
