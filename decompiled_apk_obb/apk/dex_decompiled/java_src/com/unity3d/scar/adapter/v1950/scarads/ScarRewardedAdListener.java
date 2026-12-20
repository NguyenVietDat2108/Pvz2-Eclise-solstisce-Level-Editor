package com.unity3d.scar.adapter.v1950.scarads;
// SourceFile: ScarRewardedAdListener.java from classes2.dex
public class ScarRewardedAdListener {
    private com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper _adListenerWrapper;
    private com.unity3d.scar.adapter.common.scarads.IScarLoadListener _loadListener;
    private com.google.android.gms.ads.rewarded.RewardedAd _rewardedAd;
    private com.google.android.gms.ads.rewarded.RewardedAdLoadCallback _rewardedAdLoadCallback;
    private com.google.android.gms.ads.rewarded.RewardedAdCallback rewardedAdCallback;

    public <init>(com.google.android.gms.ads.rewarded.RewardedAd, com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$1
        // type-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$2
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->_rewardedAdLoadCallback:com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->rewardedAdCallback:com.google.android.gms.ads.rewarded.RewardedAdCallback
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->_rewardedAd:com.google.android.gms.ads.rewarded.RewardedAd
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->_adListenerWrapper:com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$1.<init>(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):void
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener$2.<init>(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):void
    }
    static access$000(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->_adListenerWrapper:com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
    }
    static access$100(com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.scarads.IScarLoadListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->_loadListener:com.unity3d.scar.adapter.common.scarads.IScarLoadListener
    }
    public getRewardedAdCallback():com.google.android.gms.ads.rewarded.RewardedAdCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->rewardedAdCallback:com.google.android.gms.ads.rewarded.RewardedAdCallback
    }
    public getRewardedAdLoadCallback():com.google.android.gms.ads.rewarded.RewardedAdLoadCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->_rewardedAdLoadCallback:com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
    }
    public setLoadListener(com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.scarads.ScarRewardedAdListener->_loadListener:com.unity3d.scar.adapter.common.scarads.IScarLoadListener
    }
}
