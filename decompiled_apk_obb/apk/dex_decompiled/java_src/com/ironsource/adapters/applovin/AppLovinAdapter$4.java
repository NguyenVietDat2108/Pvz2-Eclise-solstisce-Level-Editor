package com.ironsource.adapters.applovin;
// SourceFile: AppLovinAdapter.java from classes2.dex
class AppLovinAdapter$4 implements com.applovin.sdk.AppLovinAdRewardListener {
    final com.ironsource.adapters.applovin.AppLovinAdapter this$0;

    <init>(com.ironsource.adapters.applovin.AppLovinAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public userDeclinedToViewAd(com.applovin.sdk.AppLovinAd):void {
        // registers=5, insnsUnits=56, instructions=26, tries=0
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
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
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
    }
    public userOverQuota(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "appLovinAd.getZoneId() = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$400(com.ironsource.adapters.applovin.AppLovinAdapter, com.applovin.sdk.AppLovinAd):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public userRewardRejected(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "appLovinAd.getZoneId() = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$400(com.ironsource.adapters.applovin.AppLovinAdapter, com.applovin.sdk.AppLovinAd):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public userRewardVerified(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "appLovinAd.getZoneId() = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$400(com.ironsource.adapters.applovin.AppLovinAdapter, com.applovin.sdk.AppLovinAd):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public validationRequestFailed(com.applovin.sdk.AppLovinAd, int):void {
        // registers=6, insnsUnits=65, instructions=28, tries=0
        // const-string: "appLovinAd.getZoneId() = "
        // const-string: "error = "
        // const-string: ", "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4->this$0:com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$400(com.ironsource.adapters.applovin.AppLovinAdapter, com.applovin.sdk.AppLovinAd):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.access$500(com.ironsource.adapters.applovin.AppLovinAdapter, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
}
