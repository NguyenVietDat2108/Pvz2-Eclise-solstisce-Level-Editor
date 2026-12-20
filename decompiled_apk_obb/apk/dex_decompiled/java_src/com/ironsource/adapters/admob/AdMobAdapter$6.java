package com.ironsource.adapters.admob;
// SourceFile: AdMobAdapter.java from classes2.dex
class AdMobAdapter$6 extends com.google.android.gms.ads.rewarded.RewardedAdLoadCallback {
    final com.ironsource.adapters.admob.AdMobAdapter this$0;
    final java.lang.String val$adUnitId;

    <init>(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // invoke: com.google.android.gms.ads.rewarded.RewardedAdLoadCallback.<init>():void
    }
    public onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=6, insnsUnits=176, instructions=79, tries=0
        // const-string: "adUnitId = "
        // const-string: "( "
        // const-string: " )"
        // const-string: "No Fill"
        // const-string: "Caused by "
        // const-string: "adapterError = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.google.android.gms.ads.LoadAdError.getCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.google.android.gms.ads.LoadAdError.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.isNoFillError(int):boolean
        // invoke: com.google.android.gms.ads.LoadAdError.getCause():com.google.android.gms.ads.AdError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.gms.ads.LoadAdError.getCause():com.google.android.gms.ads.AdError
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$700(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$700(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$700(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onAdLoaded(com.google.android.gms.ads.rewarded.RewardedAd):void {
        // registers=5, insnsUnits=83, instructions=39, tries=0
        // const-string: "adUnitId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$6->val$adUnitId:java.lang.String
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$500(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$800(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$700(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$700(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onAdLoaded(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.ads.rewarded.RewardedAd
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$6.onAdLoaded(com.google.android.gms.ads.rewarded.RewardedAd):void
    }
}
