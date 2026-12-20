package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarRewardedAdListener.java from classes2.dex
class ScarRewardedAdListener$3 extends com.google.android.gms.ads.FullScreenContentCallback {
    final com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener this$0;

    <init>(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$3->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.<init>():void
    }
    public onAdDismissedFullScreenContent():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$3->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdDismissedFullScreenContent():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdClosed():void
    }
    public onAdFailedToShowFullScreenContent(com.google.android.gms.ads.AdError):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$3->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdFailedToShowFullScreenContent(com.google.android.gms.ads.AdError):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.google.android.gms.ads.AdError.getCode():int
        // invoke: com.google.android.gms.ads.AdError.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdFailedToShow(int, java.lang.String):void
    }
    public onAdImpression():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$3->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdImpression():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onAdImpression():void
    }
    public onAdShowedFullScreenContent():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$3->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.FullScreenContentCallback.onAdShowedFullScreenContent():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdOpened():void
    }
}
