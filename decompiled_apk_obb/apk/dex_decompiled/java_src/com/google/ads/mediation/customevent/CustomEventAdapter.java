package com.google.ads.mediation.customevent;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public final class CustomEventAdapter implements com.google.ads.mediation.MediationBannerAdapter, com.google.ads.mediation.MediationInterstitialAdapter {
    com.google.ads.mediation.customevent.CustomEventBanner zza;
    com.google.ads.mediation.customevent.CustomEventInterstitial zzb;
    private android.view.View zzc;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static zza(com.google.ads.mediation.customevent.CustomEventAdapter, android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zzc:android.view.View
    }
    private static zzb(java.lang.String):java.lang.Object {
        // registers=5, insnsUnits=63, instructions=31, tries=1
        // const-string: "Could not instantiate custom event adapter: "
        // const-string: ". "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.lang.Throwable.getMessage():java.lang.String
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
        // invoke: com.google.android.gms.internal.ads.zzcgt.zzi(java.lang.String):void
    }
    public destroy():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zza:com.google.ads.mediation.customevent.CustomEventBanner
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.ads.mediation.customevent.CustomEventInterstitial
        // invoke: com.google.ads.mediation.customevent.CustomEventBanner.destroy():void
        // invoke: com.google.ads.mediation.customevent.CustomEventInterstitial.destroy():void
    }
    public getAdditionalParametersType():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventExtras
    }
    public getBannerView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zzc:android.view.View
    }
    public getServerParametersType():java.lang.Class {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.ads.mediation.customevent.CustomEventServerParameters
    }
    public requestBannerAd(com.google.ads.mediation.MediationBannerListener, android.app.Activity, com.google.ads.mediation.MediationServerParameters, com.google.ads.AdSize, com.google.ads.mediation.MediationAdRequest, com.google.ads.mediation.NetworkExtras):void {
        // registers=7, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.ads.mediation.customevent.CustomEventServerParameters
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventExtras
        // invoke: com.google.ads.mediation.customevent.CustomEventAdapter.requestBannerAd(com.google.ads.mediation.MediationBannerListener, android.app.Activity, com.google.ads.mediation.customevent.CustomEventServerParameters, com.google.ads.AdSize, com.google.ads.mediation.MediationAdRequest, com.google.android.gms.ads.mediation.customevent.CustomEventExtras):void
    }
    public requestBannerAd(com.google.ads.mediation.MediationBannerListener, android.app.Activity, com.google.ads.mediation.customevent.CustomEventServerParameters, com.google.ads.AdSize, com.google.ads.mediation.MediationAdRequest, com.google.android.gms.ads.mediation.customevent.CustomEventExtras):void {
        // registers=15, insnsUnits=47, instructions=26, tries=0
        // type-ref: com.google.ads.mediation.customevent.CustomEventBanner
        // type-ref: com.google.ads.mediation.customevent.zza
        // field-ref: com.google.ads.mediation.customevent.CustomEventServerParameters->className:java.lang.String
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zza:com.google.ads.mediation.customevent.CustomEventBanner
        // field-ref: com.google.ads.AdRequest$ErrorCode->INTERNAL_ERROR:com.google.ads.AdRequest$ErrorCode
        // field-ref: com.google.ads.mediation.customevent.CustomEventServerParameters->label:java.lang.String
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zza:com.google.ads.mediation.customevent.CustomEventBanner
        // field-ref: com.google.ads.mediation.customevent.CustomEventServerParameters->label:java.lang.String
        // field-ref: com.google.ads.mediation.customevent.CustomEventServerParameters->parameter:java.lang.String
        // invoke: com.google.ads.mediation.customevent.CustomEventAdapter.zzb(java.lang.String):java.lang.Object
        // invoke: com.google.ads.mediation.MediationBannerListener.onFailedToReceiveAd(com.google.ads.mediation.MediationBannerAdapter, com.google.ads.AdRequest$ErrorCode):void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventExtras.getExtra(java.lang.String):java.lang.Object
        // invoke: com.google.ads.mediation.customevent.zza.<init>(com.google.ads.mediation.customevent.CustomEventAdapter, com.google.ads.mediation.MediationBannerListener):void
        // invoke: com.google.ads.mediation.customevent.CustomEventBanner.requestBannerAd(com.google.ads.mediation.customevent.CustomEventBannerListener, android.app.Activity, java.lang.String, java.lang.String, com.google.ads.AdSize, com.google.ads.mediation.MediationAdRequest, java.lang.Object):void
    }
    public requestInterstitialAd(com.google.ads.mediation.MediationInterstitialListener, android.app.Activity, com.google.ads.mediation.MediationServerParameters, com.google.ads.mediation.MediationAdRequest, com.google.ads.mediation.NetworkExtras):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.ads.mediation.customevent.CustomEventServerParameters
        // type-ref: com.google.android.gms.ads.mediation.customevent.CustomEventExtras
        // invoke: com.google.ads.mediation.customevent.CustomEventAdapter.requestInterstitialAd(com.google.ads.mediation.MediationInterstitialListener, android.app.Activity, com.google.ads.mediation.customevent.CustomEventServerParameters, com.google.ads.mediation.MediationAdRequest, com.google.android.gms.ads.mediation.customevent.CustomEventExtras):void
    }
    public requestInterstitialAd(com.google.ads.mediation.MediationInterstitialListener, android.app.Activity, com.google.ads.mediation.customevent.CustomEventServerParameters, com.google.ads.mediation.MediationAdRequest, com.google.android.gms.ads.mediation.customevent.CustomEventExtras):void {
        // registers=13, insnsUnits=46, instructions=25, tries=0
        // type-ref: com.google.ads.mediation.customevent.CustomEventInterstitial
        // type-ref: com.google.ads.mediation.customevent.zzb
        // field-ref: com.google.ads.mediation.customevent.CustomEventServerParameters->className:java.lang.String
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.ads.mediation.customevent.CustomEventInterstitial
        // field-ref: com.google.ads.AdRequest$ErrorCode->INTERNAL_ERROR:com.google.ads.AdRequest$ErrorCode
        // field-ref: com.google.ads.mediation.customevent.CustomEventServerParameters->label:java.lang.String
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.ads.mediation.customevent.CustomEventInterstitial
        // field-ref: com.google.ads.mediation.customevent.CustomEventServerParameters->label:java.lang.String
        // field-ref: com.google.ads.mediation.customevent.CustomEventServerParameters->parameter:java.lang.String
        // invoke: com.google.ads.mediation.customevent.CustomEventAdapter.zzb(java.lang.String):java.lang.Object
        // invoke: com.google.ads.mediation.MediationInterstitialListener.onFailedToReceiveAd(com.google.ads.mediation.MediationInterstitialAdapter, com.google.ads.AdRequest$ErrorCode):void
        // invoke: com.google.android.gms.ads.mediation.customevent.CustomEventExtras.getExtra(java.lang.String):java.lang.Object
        // invoke: com.google.ads.mediation.customevent.zzb.<init>(com.google.ads.mediation.customevent.CustomEventAdapter, com.google.ads.mediation.customevent.CustomEventAdapter, com.google.ads.mediation.MediationInterstitialListener):void
        // invoke: com.google.ads.mediation.customevent.CustomEventInterstitial.requestInterstitialAd(com.google.ads.mediation.customevent.CustomEventInterstitialListener, android.app.Activity, java.lang.String, java.lang.String, com.google.ads.mediation.MediationAdRequest, java.lang.Object):void
    }
    public showInterstitial():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.ads.mediation.customevent.CustomEventAdapter->zzb:com.google.ads.mediation.customevent.CustomEventInterstitial
        // invoke: com.google.ads.mediation.customevent.CustomEventInterstitial.showInterstitial():void
    }
}
