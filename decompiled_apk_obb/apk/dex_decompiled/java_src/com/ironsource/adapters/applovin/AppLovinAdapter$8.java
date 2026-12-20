package com.ironsource.adapters.applovin;
// SourceFile: AppLovinAdapter.java from classes2.dex
class AppLovinAdapter$8 implements com.applovin.sdk.AppLovinAdLoadListener {
    final com.ironsource.adapters.applovin.AppLovinAdapter this$0;
    final java.lang.String val$zoneId;

    <init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->val$zoneId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=4, insnsUnits=57, instructions=27, tries=0
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->val$zoneId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public failedToReceiveAd(int):void {
        // registers=6, insnsUnits=107, instructions=48, tries=0
        // const-string: "zoneId = "
        // const-string: "error = "
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8->val$zoneId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$500(com.ironsource.adapters.applovin.AppLovinAdapter, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
