package com.ironsource.adapters.vungle;
// SourceFile: VungleRewardedVideoLoadListener.java from classes2.dex
public class VungleRewardedVideoLoadListener implements com.vungle.warren.LoadAdCallback {
    private com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener mListener;

    <init>(com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener
        // invoke: java.lang.Object.<init>():void
    }
    public onAdLoad(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener.onRewardedVideoLoadSuccess(java.lang.String):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener.onRewardedVideoLoadError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
}
