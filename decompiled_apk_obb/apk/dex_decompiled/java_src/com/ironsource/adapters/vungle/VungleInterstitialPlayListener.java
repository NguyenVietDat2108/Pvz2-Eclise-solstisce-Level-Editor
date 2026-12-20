package com.ironsource.adapters.vungle;
// SourceFile: VungleInterstitialPlayListener.java from classes2.dex
public class VungleInterstitialPlayListener implements com.vungle.warren.PlayAdCallback {
    private com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener mListener;

    <init>(com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialPlayListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener
        // invoke: java.lang.Object.<init>():void
    }
    public creativeId(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdClick(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialPlayListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener.onInterstitialAdClick(java.lang.String):void
    }
    public onAdEnd(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialPlayListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener.onInterstitialAdEnd(java.lang.String):void
    }
    public onAdEnd(java.lang.String, boolean, boolean):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onAdLeftApplication(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdRewarded(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdStart(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialPlayListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener.onInterstitialAdStart(java.lang.String):void
    }
    public onAdViewed(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialPlayListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener.onInterstitialAdViewed(java.lang.String):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleInterstitialPlayListener->mListener:com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener.onInterstitialPlayError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
}
