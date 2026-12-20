package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarInterstitialAd.java from classes2.dex
public class ScarInterstitialAd extends com.unity3d.scar.adapter.v2000.scarads.ScarAdBase {
    public <init>(android.content.Context, com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler, com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd->_scarAdListener:com.unity3d.scar.adapter.v2000.scarads.ScarAdListener
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase.<init>(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.<init>(com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper, com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd):void
    }
    protected loadAdInternal(com.google.android.gms.ads.AdRequest, com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd->_context:android.content.Context
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd->_scarAdListener:com.unity3d.scar.adapter.v2000.scarads.ScarAdListener
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getAdUnitId():java.lang.String
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.getAdLoadListener():com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.load(android.content.Context, java.lang.String, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback):void
    }
    public show(android.app.Activity):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // type-ref: com.google.android.gms.ads.interstitial.InterstitialAd
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd->_adObj:java.lang.Object
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd->_adObj:java.lang.Object
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.show(android.app.Activity):void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalShowError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.scar.adapter.common.IAdsErrorHandler.handleError(com.unity3d.scar.adapter.common.IUnityAdsError):void
    }
}
