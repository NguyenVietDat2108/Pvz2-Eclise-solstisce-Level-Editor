package com.ironsource.adapters.facebook;
// SourceFile: FacebookAdapter.java from classes2.dex
class FacebookAdapter$4 implements java.lang.Runnable {
    final com.ironsource.adapters.facebook.FacebookAdapter this$0;
    final com.ironsource.mediationsdk.sdk.InterstitialSmashListener val$listener;
    final java.lang.String val$placementId;

    <init>(com.ironsource.adapters.facebook.FacebookAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->val$placementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=149, instructions=70, tries=1
        // const-string: "Interstitial"
        // const-string: "interstitialAd.isAdInvalidated() = "
        // const-string: "no ads to show"
        // const-string: "error = "
        // const-string: "ex.getMessage() = "
        // type-ref: com.facebook.ads.InterstitialAd
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->val$placementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialPlacementIdShowCalled:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->val$placementId:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$4->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.InterstitialAd.isAdLoaded():boolean
        // invoke: com.facebook.ads.InterstitialAd.isAdInvalidated():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.InterstitialAd.show():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.InterstitialAd.isAdInvalidated():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
