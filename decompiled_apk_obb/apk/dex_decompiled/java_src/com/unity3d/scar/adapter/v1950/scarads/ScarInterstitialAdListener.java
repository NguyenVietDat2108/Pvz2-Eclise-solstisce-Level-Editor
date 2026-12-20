package com.unity3d.scar.adapter.v1950.scarads;
// SourceFile: ScarInterstitialAdListener.java from classes2.dex
public class ScarInterstitialAdListener {
    private com.google.android.gms.ads.AdListener _adListener;
    private com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper _adListenerWrapper;
    private com.google.android.gms.ads.InterstitialAd _interstitialAd;
    private com.unity3d.scar.adapter.common.scarads.IScarLoadListener _loadListener;

    public <init>(com.google.android.gms.ads.InterstitialAd, com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener->_adListener:com.google.android.gms.ads.AdListener
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener->_interstitialAd:com.google.android.gms.ads.InterstitialAd
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener->_adListenerWrapper:com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1.<init>(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):void
    }
    static access$000(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener->_adListenerWrapper:com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
    }
    static access$100(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.scarads.IScarLoadListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener->_loadListener:com.unity3d.scar.adapter.common.scarads.IScarLoadListener
    }
    public getAdListener():com.google.android.gms.ads.AdListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener->_adListener:com.google.android.gms.ads.AdListener
    }
    public setLoadListener(com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener->_loadListener:com.unity3d.scar.adapter.common.scarads.IScarLoadListener
    }
}
