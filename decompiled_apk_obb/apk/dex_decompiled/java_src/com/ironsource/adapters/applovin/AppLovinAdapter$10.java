package com.ironsource.adapters.applovin;
// SourceFile: AppLovinAdapter.java from classes2.dex
class AppLovinAdapter$10 implements com.applovin.sdk.AppLovinAdLoadListener {
    final com.ironsource.adapters.applovin.AppLovinAdapter this$0;
    final com.ironsource.mediationsdk.sdk.InterstitialSmashListener val$listener;
    final java.lang.String val$zoneId;

    <init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.Object.<init>():void
    }
    public adReceived(com.applovin.sdk.AppLovinAd):void {
        // registers=5, insnsUnits=61, instructions=28, tries=0
        // const-string: "appLovinAd.getZoneId() = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$400(com.ironsource.adapters.applovin.AppLovinAdapter, com.applovin.sdk.AppLovinAd):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$700(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$800(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
    }
    public failedToReceiveAd(int):void {
        // registers=7, insnsUnits=98, instructions=44, tries=0
        // const-string: "zoneId = "
        // const-string: "error = "
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->val$zoneId:java.lang.String
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$500(com.ironsource.adapters.applovin.AppLovinAdapter, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$800(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
