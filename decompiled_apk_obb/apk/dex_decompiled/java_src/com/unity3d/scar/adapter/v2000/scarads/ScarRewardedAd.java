package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarRewardedAd.java from classes2.dex
public class ScarRewardedAd extends com.unity3d.scar.adapter.v2000.scarads.ScarAdBase {
    public <init>(android.content.Context, com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler, com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_scarAdListener:com.unity3d.scar.adapter.v2000.scarads.ScarAdListener
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarAdBase.<init>(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.v2000.signals.QueryInfoMetadata, com.unity3d.scar.adapter.common.IAdsErrorHandler):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.<init>(com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper, com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd):void
    }
    protected loadAdInternal(com.google.android.gms.ads.AdRequest, com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_context:android.content.Context
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_scarAdListener:com.unity3d.scar.adapter.v2000.scarads.ScarAdListener
        // invoke: com.unity3d.scar.adapter.common.scarads.ScarAdMetadata.getAdUnitId():java.lang.String
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.getAdLoadListener():com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.load(android.content.Context, java.lang.String, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.rewarded.RewardedAdLoadCallback):void
    }
    public show(android.app.Activity):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.google.android.gms.ads.rewarded.RewardedAd
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_adObj:java.lang.Object
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_adObj:java.lang.Object
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_scarAdListener:com.unity3d.scar.adapter.v2000.scarads.ScarAdListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_adsErrorHandler:com.unity3d.scar.adapter.common.IAdsErrorHandler
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd->_scarAdMetadata:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener.getOnUserEarnedRewardListener():com.google.android.gms.ads.OnUserEarnedRewardListener
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.show(android.app.Activity, com.google.android.gms.ads.OnUserEarnedRewardListener):void
        // invoke: com.unity3d.scar.adapter.common.GMAAdsError.InternalShowError(com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):com.unity3d.scar.adapter.common.GMAAdsError
        // invoke: com.unity3d.scar.adapter.common.IAdsErrorHandler.handleError(com.unity3d.scar.adapter.common.IUnityAdsError):void
    }
}
