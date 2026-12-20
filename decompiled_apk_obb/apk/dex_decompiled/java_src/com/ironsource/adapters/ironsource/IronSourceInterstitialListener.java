package com.ironsource.adapters.ironsource;
// from classes2.dex
public class IronSourceInterstitialListener implements com.ironsource.sdk.j.c {
    public final java.lang.String AD_VISIBLE_EVENT_NAME;
    private final java.lang.String mDemandSourceName;
    private final com.ironsource.mediationsdk.sdk.InterstitialSmashListener mListener;

    <init>(com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "impressions"
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->AD_VISIBLE_EVENT_NAME:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public onInterstitialAdRewarded(java.lang.String, int):void {
        // registers=6, insnsUnits=36, instructions=15, tries=0
        // const-string: " interstitialListener demandSourceId="
        // const-string: " amount="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onInterstitialClick():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " interstitialListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClicked():void
    }
    public onInterstitialClose():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " interstitialListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClosed():void
    }
    public onInterstitialEventNotificationReceived(java.lang.String, org.json.JSONObject):void {
        // registers=5, insnsUnits=47, instructions=21, tries=0
        // const-string: " interstitialListener eventName = "
        // const-string: "impressions"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdVisible():void
    }
    public onInterstitialInitFailed(java.lang.String):void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: " interstitialListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onInterstitialInitSuccess():void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: " interstitialListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onInterstitialLoadFailed(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: " interstitialListener "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onInterstitialLoadSuccess():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " interstitialListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
    }
    public onInterstitialOpen():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " interstitialListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdOpened():void
    }
    public onInterstitialShowFailed(java.lang.String):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: " interstitialListener "
        // const-string: "Interstitial"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onInterstitialShowSuccess():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " interstitialListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowSucceeded():void
    }
}
