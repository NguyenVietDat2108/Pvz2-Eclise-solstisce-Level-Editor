package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarInterstitialAdListener.java from classes2.dex
class ScarInterstitialAdListener$1 extends com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback {
    final com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener this$0;

    <init>(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback.<init>():void
    }
    public onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback.onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.google.android.gms.ads.LoadAdError.getCode():int
        // invoke: com.google.android.gms.ads.LoadAdError.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdFailedToLoad(int, java.lang.String):void
    }
    public onAdLoaded(com.google.android.gms.ads.interstitial.InterstitialAd):void {
        // registers=3, insnsUnits=44, instructions=20, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_loadListener:com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener->_loadListener:com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback.onAdLoaded(java.lang.Object):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdLoaded():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.access$100(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.google.android.gms.ads.FullScreenContentCallback
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.access$200(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAd.setGmaAd(java.lang.Object):void
        // invoke: com.unity3d.scar.adapter.common.scarads.IScarLoadListener.onAdLoaded():void
    }
    public onAdLoaded(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.ads.interstitial.InterstitialAd
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$1.onAdLoaded(com.google.android.gms.ads.interstitial.InterstitialAd):void
    }
}
