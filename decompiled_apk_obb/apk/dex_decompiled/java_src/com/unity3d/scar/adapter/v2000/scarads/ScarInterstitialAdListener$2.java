package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarInterstitialAdListener.java from classes2.dex
class ScarInterstitialAdListener$2 extends com.google.android.gms.ads.FullScreenContentCallback {
    final com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener this$0;

    <init>(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$2->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.<init>():void
    }
    public onAdDismissedFullScreenContent():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$2->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdDismissedFullScreenContent():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdClosed():void
    }
    public onAdFailedToShowFullScreenContent(com.google.android.gms.ads.AdError):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$2->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdFailedToShowFullScreenContent(com.google.android.gms.ads.AdError):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.google.android.gms.ads.AdError.getCode():int
        // invoke: com.google.android.gms.ads.AdError.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdFailedToShow(int, java.lang.String):void
    }
    public onAdImpression():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$2->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdImpression():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdImpression():void
    }
    public onAdShowedFullScreenContent():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener$2->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdShowedFullScreenContent():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarInterstitialAdListener):com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper.onAdOpened():void
    }
}
