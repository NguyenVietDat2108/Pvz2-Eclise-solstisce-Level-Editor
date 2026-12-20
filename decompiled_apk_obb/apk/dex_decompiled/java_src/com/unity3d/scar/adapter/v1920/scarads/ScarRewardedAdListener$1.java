package com.unity3d.scar.adapter.v1920.scarads;
// SourceFile: ScarRewardedAdListener.java from classes2.dex
class ScarRewardedAdListener$1 extends com.google.android.gms.ads.rewarded.RewardedAdLoadCallback {
    final com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener this$0;

    <init>(com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // invoke: com.google.android.gms.ads.rewarded.RewardedAdLoadCallback.<init>():void
    }
    public onRewardedAdFailedToLoad(int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "SCAR ad failed to show"
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdFailedToLoad(int, java.lang.String):void
    }
    public onRewardedAdLoaded():void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener$1->this$0:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener.access$000(com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper.onRewardedAdLoaded():void
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener.access$100(com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener.access$100(com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.scarads.IScarLoadListener
        // invoke: com.unity3d.scar.adapter.common.scarads.IScarLoadListener.onAdLoaded():void
    }
}
