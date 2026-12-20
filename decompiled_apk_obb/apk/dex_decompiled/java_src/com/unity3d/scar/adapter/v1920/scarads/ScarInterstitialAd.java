package com.unity3d.scar.adapter.v1920.scarads;
// SourceFile: ScarInterstitialAd.java from classes2.dex
public class ScarInterstitialAd extends com.unity3d.scar.adapter.v1920.scarads.ScarAdBase {
    private com.google.android.gms.ads.InterstitialAd _interstitialAd;
    private com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAdListener _interstitialAdDelegate;

    public <init>(android.content.Context, com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler, com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper):void {
        // registers=6, insnsUnits=31, instructions=14, tries=0
        // type-ref: com.google.android.gms.ads.InterstitialAd
        // type-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_context:android.content.Context
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAd:com.google.android.gms.ads.InterstitialAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAd:com.google.android.gms.ads.InterstitialAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAdDelegate:com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAdListener
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarAdBase.<init>(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler):void
        // invoke: com.google.android.gms.ads.InterstitialAd.<init>(android.content.Context):void
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getAdUnitId():java.lang.String
        // invoke: com.google.android.gms.ads.InterstitialAd.setAdUnitId(java.lang.String):void
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAdListener.<init>(com.google.android.gms.ads.InterstitialAd, com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper):void
    }
    public loadAdInternal(com.unity3d.scar.adapter.common.scarads.IScarLoadListener, com.google.android.gms.ads.AdRequest):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAd:com.google.android.gms.ads.InterstitialAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAdDelegate:com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAdDelegate:com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAd:com.google.android.gms.ads.InterstitialAd
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAdListener.getAdListener():com.google.android.gms.ads.AdListener
        // invoke: com.google.android.gms.ads.InterstitialAd.setAdListener(com.google.android.gms.ads.AdListener):void
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAdListener.setLoadListener(com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void
        // invoke: com.google.android.gms.ads.InterstitialAd.loadAd(com.google.android.gms.ads.AdRequest):void
    }
    public show(android.app.Activity):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAd:com.google.android.gms.ads.InterstitialAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_interstitialAd:com.google.android.gms.ads.InterstitialAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarInterstitialAd->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.google.android.gms.ads.InterstitialAd.isLoaded():boolean
        // invoke: com.google.android.gms.ads.InterstitialAd.show():void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalShowError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.scar.adapter.common.IAdsErrorHandler.handleError(com.unity3d.scar.adapter.common.IUnityAdsError):void
    }
}
