package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarRewardedAdListener.java from classes2.dex
class ScarRewardedAdListener$1 extends com.google.android.gms.ads.rewarded.RewardedAdLoadCallback {
    final com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener this$0;

    <init>(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.rewarded.RewardedAdLoadCallback.<init>():void
    }
    public onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.rewarded.RewardedAdLoadCallback.onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.google.android.gms.ads.LoadAdError.getCode():int
        // invoke: com.google.android.gms.ads.LoadAdError.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdFailedToLoad(int, java.lang.String):void
    }
    public onAdLoaded(com.google.android.gms.ads.rewarded.RewardedAd):void {
        // registers=3, insnsUnits=44, instructions=20, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_loadListener:com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_loadListener:com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // invoke: com.google.android.gms.ads.rewarded.RewardedAdLoadCallback.onAdLoaded(java.lang.Object):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdLoaded():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.access$100(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.google.android.gms.ads.FullScreenContentCallback
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.access$200(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd.setGmaAd(java.lang.Object):void
        // invoke: com.unity3d.scar.adapter.common.scarads.IScarLoadListener.onAdLoaded():void
    }
    public onAdLoaded(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.ads.rewarded.RewardedAd
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1.onAdLoaded(com.google.android.gms.ads.rewarded.RewardedAd):void
    }
}
