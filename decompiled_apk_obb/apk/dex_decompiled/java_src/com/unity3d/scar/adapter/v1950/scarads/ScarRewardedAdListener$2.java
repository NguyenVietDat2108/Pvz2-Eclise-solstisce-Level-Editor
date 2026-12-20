package com.unity3d.scar.adapter.v1950.scarads;
// SourceFile: ScarRewardedAdListener.java from classes2.dex
class ScarRewardedAdListener$2 extends com.google.android.gms.ads.rewarded.RewardedAdCallback {
    final com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener this$0;

    <init>(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$2->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.rewarded.RewardedAdCallback.<init>():void
    }
    public onRewardedAdClosed():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$2->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdClosed():void
    }
    public onRewardedAdFailedToShow(com.google.android.gms.ads.AdError):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$2->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.google.android.gms.ads.AdError.getCode():int
        // invoke: com.google.android.gms.ads.AdError.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdFailedToShow(int, java.lang.String):void
    }
    public onRewardedAdOpened():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$2->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdOpened():void
    }
    public onUserEarnedReward(com.google.android.gms.ads.rewarded.RewardItem):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$2->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onUserEarnedReward():void
    }
}
