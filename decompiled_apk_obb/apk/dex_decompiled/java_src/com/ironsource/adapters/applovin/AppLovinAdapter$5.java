package com.ironsource.adapters.applovin;
// SourceFile: AppLovinAdapter.java from classes2.dex
class AppLovinAdapter$5 implements com.applovin.sdk.AppLovinAdVideoPlaybackListener {
    final com.ironsource.adapters.applovin.AppLovinAdapter this$0;

    <init>(com.ironsource.adapters.applovin.AppLovinAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public videoPlaybackBegan(com.applovin.sdk.AppLovinAd):void {
        // registers=5, insnsUnits=56, instructions=26, tries=0
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$400(com.ironsource.adapters.applovin.AppLovinAdapter, com.applovin.sdk.AppLovinAd):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdStarted():void
    }
    public videoPlaybackEnded(com.applovin.sdk.AppLovinAd, double, boolean):void {
        // registers=6, insnsUnits=95, instructions=43, tries=0
        // const-string: "zoneId = "
        // const-string: "isFullyWatched = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$400(com.ironsource.adapters.applovin.AppLovinAdapter, com.applovin.sdk.AppLovinAd):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdEnded():void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdRewarded():void
    }
}
