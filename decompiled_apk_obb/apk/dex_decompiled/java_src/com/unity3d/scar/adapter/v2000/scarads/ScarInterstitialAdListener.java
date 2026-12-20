package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarInterstitialAdListener.java from classes2.dex
public class ScarInterstitialAdListener extends com.unity3d.scar.adapter.v2000.scarads.ScarAdListener {
    private final com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper _adListenerWrapper;
    private final com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback _adLoadCallback;
    private final com.google.android.gms.ads.FullScreenContentCallback _fullScreenContentCallback;
    private final com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd _scarInterstitialAd;

    public <init>(com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper, com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$2
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_adLoadCallback:com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_fullScreenContentCallback:com.google.android.gms.ads.FullScreenContentCallback
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_adListenerWrapper:com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_scarInterstitialAd:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarAdListener.<init>():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1.<init>(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$2.<init>(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):void
    }
    static access$000(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_adListenerWrapper:com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
    }
    static access$100(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.google.android.gms.ads.FullScreenContentCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_fullScreenContentCallback:com.google.android.gms.ads.FullScreenContentCallback
    }
    static access$200(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_scarInterstitialAd:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd
    }
    public getAdLoadListener():com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_adLoadCallback:com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback
    }
}
