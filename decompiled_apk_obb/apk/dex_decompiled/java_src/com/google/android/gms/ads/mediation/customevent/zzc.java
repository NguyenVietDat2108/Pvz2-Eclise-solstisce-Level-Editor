package com.google.android.gms.ads.mediation.customevent;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
final class zzc implements com.google.android.gms.ads.mediation.customevent.CustomEventNativeListener {
    private final com.google.android.gms.ads.mediation.customevent.CustomEventAdapter zza;
    private final com.google.android.gms.ads.mediation.MediationNativeListener zzb;

    public <init>(com.google.android.gms.ads.mediation.customevent.CustomEventAdapter, com.google.android.gms.ads.mediation.MediationNativeListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onAdClicked():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdClicked."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdClicked(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
    public final onAdClosed():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdClosed."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdClosed(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
    public final onAdFailedToLoad(int):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdFailedToLoad."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationNativeAdapter, int):void
    }
    public final onAdFailedToLoad(com.google.android.gms.ads.AdError):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdFailedToLoad."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdFailedToLoad(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.AdError):void
    }
    public final onAdImpression():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdImpression."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdImpression(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
    public final onAdLeftApplication():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdLeftApplication."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdLeftApplication(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
    public final onAdLoaded(com.google.android.gms.ads.mediation.UnifiedNativeAdMapper):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdLoaded."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdLoaded(com.google.android.gms.ads.mediation.MediationNativeAdapter, com.google.android.gms.ads.mediation.UnifiedNativeAdMapper):void
    }
    public final onAdOpened():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Custom event adapter called onAdOpened."
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zzb:com.google.android.gms.ads.mediation.MediationNativeListener
        // field-ref: com.google.android.gms.ads.mediation.customevent.zzc->zza:com.google.android.gms.ads.mediation.customevent.CustomEventAdapter
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzd(java.lang.String):void
        // invoke: com.google.android.gms.ads.mediation.MediationNativeListener.onAdOpened(com.google.android.gms.ads.mediation.MediationNativeAdapter):void
    }
}
