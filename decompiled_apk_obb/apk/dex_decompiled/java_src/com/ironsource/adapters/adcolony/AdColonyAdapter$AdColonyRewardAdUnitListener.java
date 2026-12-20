package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter$AdColonyRewardAdUnitListener implements com.adcolony.sdk.AdColonyRewardListener {
    final com.ironsource.adapters.adcolony.AdColonyAdapter this$0;

    public <init>(com.ironsource.adapters.adcolony.AdColonyAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.Object.<init>():void
    }
    public onReward(com.adcolony.sdk.AdColonyReward):void {
        // registers=5, insnsUnits=78, instructions=36, tries=1
        // const-string: "adColonyReward.success() = "
        // const-string: "e = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyReward.success():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyReward.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyReward.success():boolean
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdRewarded():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
}
