package com.ironsource.adapters.admob;
// SourceFile: AdMobAdapter.java from classes2.dex
class AdMobAdapter$8$1 extends com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback {
    final com.ironsource.adapters.admob.AdMobAdapter$8 this$1;
    final java.lang.String val$adUnitId;

    <init>(com.ironsource.adapters.admob.AdMobAdapter$8, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->val$adUnitId:java.lang.String
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAdLoadCallback.<init>():void
    }
    public onAdFailedToLoad(com.google.android.gms.ads.LoadAdError):void {
        // registers=6, insnsUnits=164, instructions=73, tries=0
        // const-string: "adUnitId = "
        // const-string: "( "
        // const-string: " ) "
        // const-string: "No Fill"
        // const-string: " Caused by - "
        // const-string: "adapterError = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->val$adUnitId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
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
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$900(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$900(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onAdLoaded(com.google.android.gms.ads.interstitial.InterstitialAd):void {
        // registers=7, insnsUnits=105, instructions=49, tries=0
        // const-string: "adUnitId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobInterstitialAdListener
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->val$listener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->val$adUnitId:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8$1->this$1:com.ironsource.adapters.admob.AdMobAdapter$8
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$8->this$0:com.ironsource.adapters.admob.AdMobAdapter
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.getAdUnitId():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$1200(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$1000(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.admob.AdMobInterstitialAdListener.<init>(com.ironsource.adapters.admob.AdMobAdapter, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$900(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.access$900(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
    }
    public onAdLoaded(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.ads.interstitial.InterstitialAd
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$8$1.onAdLoaded(com.google.android.gms.ads.interstitial.InterstitialAd):void
    }
}
