package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter$AdColonyRewardedVideoAdUnitListener extends com.adcolony.sdk.AdColonyInterstitialListener {
    final com.ironsource.adapters.adcolony.AdColonyAdapter this$0;

    public <init>(com.ironsource.adapters.adcolony.AdColonyAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: com.adcolony.sdk.AdColonyInterstitialListener.<init>():void
    }
    public onClicked(com.adcolony.sdk.AdColonyInterstitial):void {
        // registers=5, insnsUnits=48, instructions=22, tries=0
        // const-string: "adColonyInterstitial.getZoneID() = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClicked():void
    }
    public onClosed(com.adcolony.sdk.AdColonyInterstitial):void {
        // registers=5, insnsUnits=51, instructions=23, tries=0
        // const-string: "adColonyInterstitial.getZoneID() = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdEnded():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
    }
    public onExpiring(com.adcolony.sdk.AdColonyInterstitial):void {
        // registers=5, insnsUnits=57, instructions=26, tries=0
        // const-string: "rewarded video expired for "
        // const-string: "ads are expired"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onOpened(com.adcolony.sdk.AdColonyInterstitial):void {
        // registers=5, insnsUnits=51, instructions=23, tries=0
        // const-string: "adColonyInterstitial.getZoneID() = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdOpened():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdStarted():void
    }
    public onRequestFilled(com.adcolony.sdk.AdColonyInterstitial):void {
        // registers=5, insnsUnits=88, instructions=42, tries=0
        // const-string: "adColonyInterstitial.getZoneID() = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$500(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onRequestNotFilled(com.adcolony.sdk.AdColonyZone):void {
        // registers=5, insnsUnits=61, instructions=28, tries=0
        // const-string: "zone = "
        // const-string: "Request Not Filled"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyZone.getZoneID():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyZone.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
