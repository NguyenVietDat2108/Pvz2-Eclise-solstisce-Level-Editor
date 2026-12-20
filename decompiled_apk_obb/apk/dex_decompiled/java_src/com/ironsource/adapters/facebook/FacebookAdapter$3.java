package com.ironsource.adapters.facebook;
// SourceFile: FacebookAdapter.java from classes2.dex
class FacebookAdapter$3 implements java.lang.Runnable {
    final com.ironsource.adapters.facebook.FacebookAdapter this$0;
    final com.ironsource.mediationsdk.sdk.InterstitialSmashListener val$listener;
    final java.lang.String val$placement;
    final java.lang.String val$serverData;

    <init>(com.ironsource.adapters.facebook.FacebookAdapter, java.lang.String, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$serverData:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=176, instructions=80, tries=1
        // const-string: "destroying old placement = "
        // const-string: "loading placement = "
        // const-string: " with facebook flags = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.InterstitialAd
        // type-ref: com.facebook.ads.InterstitialAd
        // type-ref: com.facebook.ads.InterstitialAdListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialFacebookFlags:java.util.EnumSet
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToFBListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$serverData:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialFacebookFlags:java.util.EnumSet
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$3->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.InterstitialAd.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.InterstitialAd.<init>(android.content.Context, java.lang.String):void
        // invoke: com.facebook.ads.InterstitialAd.buildLoadAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
        // invoke: com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder.withCacheFlags(java.util.EnumSet):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder.withAdListener(com.facebook.ads.InterstitialAdListener):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
        // invoke: com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder.withBid(java.lang.String):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.EnumSet.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder.build():com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig
        // invoke: com.facebook.ads.InterstitialAd.loadAd(com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
