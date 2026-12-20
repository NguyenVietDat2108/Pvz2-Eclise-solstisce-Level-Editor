package com.ironsource.adapters.vungle;
// SourceFile: VungleRewardedVideoPlayListener.java from classes2.dex
public class VungleRewardedVideoPlayListener implements com.vungle.warren.PlayAdCallback {
    private com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener mListener;

    <init>(com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener
        // invoke: java.lang.Object.<init>():void
    }
    public creativeId(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdClick(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener.onRewardedVideoAdClick(java.lang.String):void
    }
    public onAdEnd(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener.onRewardedVideoAdEnd(java.lang.String):void
    }
    public onAdEnd(java.lang.String, boolean, boolean):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onAdLeftApplication(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdRewarded(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener.onRewardedVideoAdRewarded(java.lang.String):void
    }
    public onAdStart(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener.onRewardedVideoAdStart(java.lang.String):void
    }
    public onAdViewed(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener.onRewardedVideoAdViewed(java.lang.String):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener->mListener:com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener.onRewardedVideoShowError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
}
