package com.unity3d.scar.adapter.v2000.scarads;
// SourceFile: ScarRewardedAdListener.java from classes2.dex
public class ScarRewardedAdListener extends com.unity3d.scar.adapter.v2000.scarads.ScarAdListener {
    private final com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper _adListenerWrapper;
    private final com.google.android.gms.ads.rewarded.RewardedAdLoadCallback _adLoadCallback;
    private final com.google.android.gms.ads.FullScreenContentCallback _fullScreenContentCallback;
    private final com.google.android.gms.ads.OnUserEarnedRewardListener _onUserEarnedRewardListener;
    private final com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd _scarRewardedAd;

    public <init>(com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper, com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd):void {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$2
        // type-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$3
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_adLoadCallback:com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_onUserEarnedRewardListener:com.google.android.gms.ads.OnUserEarnedRewardListener
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_fullScreenContentCallback:com.google.android.gms.ads.FullScreenContentCallback
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_adListenerWrapper:com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_scarRewardedAd:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarAdListener.<init>():void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$1.<init>(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$2.<init>(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):void
        // invoke: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener$3.<init>(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):void
    }
    static access$000(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_adListenerWrapper:com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper
    }
    static access$100(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.google.android.gms.ads.FullScreenContentCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_fullScreenContentCallback:com.google.android.gms.ads.FullScreenContentCallback
    }
    static access$200(com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener):com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_scarRewardedAd:com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAd
    }
    public getAdLoadListener():com.google.android.gms.ads.rewarded.RewardedAdLoadCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_adLoadCallback:com.google.android.gms.ads.rewarded.RewardedAdLoadCallback
    }
    public getOnUserEarnedRewardListener():com.google.android.gms.ads.OnUserEarnedRewardListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.v2000.scarads.ScarRewardedAdListener->_onUserEarnedRewardListener:com.google.android.gms.ads.OnUserEarnedRewardListener
    }
}
