package com.applovin.mediation.adapters;
// from classes.dex
class AppLovinMediationAdapter$RewardedAdListenerWrapper extends com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper implements com.applovin.impl.sdk.a.i, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener {
    private final com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener listener;
    final com.applovin.mediation.adapters.AppLovinMediationAdapter this$0;

    private <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->listener:com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardListenerWrapper.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapters.AppLovinMediationAdapter$1):void
    }
    <init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener, com.applovin.mediation.adapters.AppLovinMediationAdapter$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener):void
    }
    public adClicked(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Rewarded ad clicked"
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->listener:com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdClicked():void
    }
    public adDisplayed(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Rewarded ad shown"
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->listener:com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdDisplayed():void
    }
    public adHidden(com.applovin.sdk.AppLovinAd):void {
        // registers=4, insnsUnits=78, instructions=36, tries=0
        // const-string: "Rewarded user with reward: "
        // const-string: "Rewarded ad hidden"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->isFullyWatched:boolean
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->listener:com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->listener:com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$800(com.applovin.mediation.adapters.AppLovinMediationAdapter):com.applovin.mediation.MaxReward
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.shouldAlwaysRewardUser():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$800(com.applovin.mediation.adapters.AppLovinMediationAdapter):com.applovin.mediation.MaxReward
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$800(com.applovin.mediation.adapters.AppLovinMediationAdapter):com.applovin.mediation.MaxReward
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onUserRewarded(com.applovin.mediation.MaxReward):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.access$802(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxReward):com.applovin.mediation.MaxReward
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdHidden():void
    }
    public onAdDisplayFailed(java.lang.String):void {
        // registers=5, insnsUnits=35, instructions=15, tries=0
        // const-string: "Rewarded ad failed to display with error: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->listener:com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void
    }
    public videoPlaybackBegan(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Rewarded ad video started"
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->listener:com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdVideoStarted():void
    }
    public videoPlaybackEnded(com.applovin.sdk.AppLovinAd, double, boolean):void {
        // registers=7, insnsUnits=38, instructions=16, tries=0
        // const-string: "Rewarded ad video ended at "
        // const-string: "% and is fully watched: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->this$0:com.applovin.mediation.adapters.AppLovinMediationAdapter
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->isFullyWatched:boolean
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper->listener:com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener.onRewardedAdVideoCompleted():void
    }
}
