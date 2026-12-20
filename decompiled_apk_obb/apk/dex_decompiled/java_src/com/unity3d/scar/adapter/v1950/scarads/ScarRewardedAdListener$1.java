package com.unity3d.scar.adapter.v1950.scarads;
// SourceFile: ScarRewardedAdListener.java from classes2.dex
class ScarRewardedAdListener$1 extends com.google.android.gms.ads.rewarded.RewardedAdLoadCallback {
    final com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener this$0;

    <init>(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.rewarded.RewardedAdLoadCallback.<init>():void
    }
    public onRewardedAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.google.android.gms.ads.LoadAdError.getCode():int
        // invoke: com.google.android.gms.ads.LoadAdError.toString():java.lang.String
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdFailedToLoad(int, java.lang.String):void
    }
    public onRewardedAdLoaded():void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdLoaded():void
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener.access$100(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener.access$100(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // invoke: com.unity3d.scar.adapter.common.scarads.IScarLoadListener.onAdLoaded():void
    }
}
