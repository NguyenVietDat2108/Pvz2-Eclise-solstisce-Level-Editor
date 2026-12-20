package com.ironsource.adapters.ironsource;
// from classes2.dex
public class IronSourceRewardedVideoListener implements com.ironsource.sdk.j.c {
    public final java.lang.String AD_VISIBLE_EVENT_NAME;
    private final java.lang.String mDemandSourceName;
    boolean mIsRvDemandOnly;
    com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener mListener;

    <init>(com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String, boolean):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // const-string: "impressions"
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->AD_VISIBLE_EVENT_NAME:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mIsRvDemandOnly:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public onInterstitialAdRewarded(java.lang.String, int):void {
        // registers=6, insnsUnits=41, instructions=17, tries=0
        // const-string: " rewardedVideoListener demandSourceId="
        // const-string: " amount="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdRewarded():void
    }
    public onInterstitialClick():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " rewardedVideoListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClicked():void
    }
    public onInterstitialClose():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " rewardedVideoListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
    }
    public onInterstitialEventNotificationReceived(java.lang.String, org.json.JSONObject):void {
        // registers=5, insnsUnits=47, instructions=21, tries=0
        // const-string: " rewardedVideoListener eventName = "
        // const-string: "impressions"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdVisible():void
    }
    public onInterstitialInitFailed(java.lang.String):void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: " rewardedVideoListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onInterstitialInitSuccess():void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: " rewardedVideoListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onInterstitialLoadFailed(java.lang.String):void {
        // registers=5, insnsUnits=47, instructions=21, tries=0
        // const-string: " rewardedVideoListener "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mIsRvDemandOnly:boolean
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onInterstitialLoadSuccess():void {
        // registers=4, insnsUnits=41, instructions=19, tries=0
        // const-string: " rewardedVideoListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mIsRvDemandOnly:boolean
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadSuccess():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onInterstitialOpen():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " rewardedVideoListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdOpened():void
    }
    public onInterstitialShowFailed(java.lang.String):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: "rewardedVideoListener "
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onInterstitialShowSuccess():void {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: " rewardedVideoListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mIsRvDemandOnly:boolean
        // field-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
}
