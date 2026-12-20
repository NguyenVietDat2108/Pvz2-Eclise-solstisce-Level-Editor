package com.unity3d.scar.adapter.v1950.scarads;
// SourceFile: ScarInterstitialAdListener.java from classes2.dex
class ScarInterstitialAdListener$1 extends com.google.android.gms.ads.AdListener {
    final com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener this$0;

    <init>(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // invoke: com.google.android.gms.ads.AdListener.<init>():void
    }
    public onAdClicked():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdClicked():void
    }
    public onAdClosed():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdClosed():void
    }
    public onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.google.android.gms.ads.LoadAdError.getCode():int
        // invoke: com.google.android.gms.ads.LoadAdError.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdFailedToLoad(int, java.lang.String):void
    }
    public onAdLeftApplication():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdLeftApplication():void
    }
    public onAdLoaded():void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdLoaded():void
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener.access$100(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener.access$100(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // invoke: com.unity3d.scar.adapter.common.scarads.IScarLoadListener.onAdLoaded():void
    }
    public onAdOpened():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdOpened():void
    }
}
