package com.ironsource.adapters.vungle;
// SourceFile: VungleInterstitialLoadListener.java from classes2.dex
public class VungleInterstitialLoadListener implements com.vungle.warren.LoadAdCallback {
    private com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener mListener;

    <init>(com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialLoadListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener
        // invoke: java.lang.Object.<init>():void
    }
    public onAdLoad(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialLoadListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener.onInterstitialLoadSuccess(java.lang.String):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialLoadListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener.onInterstitialLoadError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
}
