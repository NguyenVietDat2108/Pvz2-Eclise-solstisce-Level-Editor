package com.unity3d.scar.adapter.v1950;
// SourceFile: ScarAdapter.java from classes2.dex
class ScarAdapter$2 implements java.lang.Runnable {
    final com.unity3d.scar.adapter.v1950.ScarAdapter this$0;
    final com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAd val$rewardedAd;
    final com.unity3d.scar.adapter.common.scarads.ScarAdMetadata val$scarAd;

    <init>(com.unity3d.scar.adapter.v1950.ScarAdapter, com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAd, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$2->this$0:com.unity3d.scar.adapter.v1950.ScarAdapter
        // field-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$2->val$rewardedAd:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAd
        // field-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$2->val$scarAd:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$2$1
        // field-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$2->val$rewardedAd:com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAd
        // invoke: com.unity3d.scar.adapter.v1950.ScarAdapter$2$1.<init>(com.unity3d.scar.adapter.v1950.ScarAdapter$2):void
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAd.loadAd(com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void
    }
}
