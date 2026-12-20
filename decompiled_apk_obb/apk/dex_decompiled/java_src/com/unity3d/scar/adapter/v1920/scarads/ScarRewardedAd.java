package com.unity3d.scar.adapter.v1920.scarads;
// SourceFile: ScarRewardedAd.java from classes2.dex
public class ScarRewardedAd extends com.unity3d.scar.adapter.v1920.scarads.ScarAdBase {
    private com.google.android.gms.ads.rewarded.RewardedAd _rewardedAd;
    private com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener _rewardedAdDelegate;

    public <init>(android.content.Context, com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler, com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper):void {
        // registers=6, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.google.android.gms.ads.rewarded.RewardedAd
        // type-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_context:android.content.Context
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_rewardedAd:com.google.android.gms.ads.rewarded.RewardedAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_rewardedAdDelegate:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarAdBase.<init>(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.v1920.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler):void
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getAdUnitId():java.lang.String
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.<init>(android.content.Context, java.lang.String):void
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener.<init>(com.google.android.gms.ads.rewarded.RewardedAd, com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper):void
    }
    public loadAdInternal(com.unity3d.scar.adapter.common.scarads.IScarLoadListener, com.google.android.gms.ads.AdRequest):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_rewardedAdDelegate:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_rewardedAd:com.google.android.gms.ads.rewarded.RewardedAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_rewardedAdDelegate:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener.setLoadListener(com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener.getRewardedAdLoadCallback():com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.loadAd(com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.rewarded.RewardedAdLoadCallback):void
    }
    public show(android.app.Activity):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_rewardedAd:com.google.android.gms.ads.rewarded.RewardedAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_rewardedAd:com.google.android.gms.ads.rewarded.RewardedAd
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_rewardedAdDelegate:com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // field-ref: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAd->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.isLoaded():boolean
        // invoke: com.unity3d.scar.adapter.v1920.scarads.ScarRewardedAdListener.getRewardedAdCallback():com.google.android.gms.ads.rewarded.RewardedAdCallback
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.show(android.app.Activity, com.google.android.gms.ads.rewarded.RewardedAdCallback):void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalShowError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.scar.adapter.common.IAdsErrorHandler.handleError(com.unity3d.scar.adapter.common.IUnityAdsError):void
    }
}
