package com.ironsource.adapters.facebook;
// SourceFile: FacebookAdapter.java from classes2.dex
class FacebookAdapter$1 implements java.lang.Runnable {
    final com.ironsource.adapters.facebook.FacebookAdapter this$0;
    final java.lang.String val$placement;
    final java.lang.String val$serverData;

    <init>(com.ironsource.adapters.facebook.FacebookAdapter, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$serverData:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=176, instructions=83, tries=1
        // const-string: "destroying old placement = "
        // const-string: "1"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.RewardedVideoAd
        // type-ref: com.facebook.ads.RewardedVideoAd
        // type-ref: com.facebook.ads.RewardedVideoAdListener
        // type-ref: com.facebook.ads.RewardData
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToFBListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$serverData:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->this$0:com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter$1->val$placement:java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.RewardedVideoAd.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.RewardedVideoAd.<init>(android.content.Context, java.lang.String):void
        // invoke: com.facebook.ads.RewardedVideoAd.buildLoadAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder.withAdListener(com.facebook.ads.RewardedVideoAdListener):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
        // invoke: com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder.withBid(java.lang.String):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.access$000(com.ironsource.adapters.facebook.FacebookAdapter):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.access$100(com.ironsource.adapters.facebook.FacebookAdapter):java.lang.String
        // invoke: com.facebook.ads.RewardData.<init>(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder.withRewardData(com.facebook.ads.RewardData):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
        // invoke: com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder.build():com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig
        // invoke: com.facebook.ads.RewardedVideoAd.loadAd(com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
}
