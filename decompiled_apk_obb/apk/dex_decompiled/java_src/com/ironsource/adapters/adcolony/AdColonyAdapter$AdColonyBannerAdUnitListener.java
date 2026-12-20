package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter$AdColonyBannerAdUnitListener extends com.adcolony.sdk.AdColonyAdViewListener {
    final com.ironsource.adapters.adcolony.AdColonyAdapter this$0;

    public <init>(com.ironsource.adapters.adcolony.AdColonyAdapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: com.adcolony.sdk.AdColonyAdViewListener.<init>():void
    }
    public onClicked(com.adcolony.sdk.AdColonyAdView):void {
        // registers=5, insnsUnits=48, instructions=22, tries=0
        // const-string: "adColonyAdView.getZoneId() = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyAdView.getZoneId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$400(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyAdView.getZoneId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdClicked():void
    }
    public onLeftApplication(com.adcolony.sdk.AdColonyAdView):void {
        // registers=5, insnsUnits=48, instructions=22, tries=0
        // const-string: "adColonyAdView.getZoneId() = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyAdView.getZoneId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$400(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyAdView.getZoneId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLeftApplication():void
    }
    public onRequestFilled(com.adcolony.sdk.AdColonyAdView):void {
        // registers=6, insnsUnits=123, instructions=59, tries=0
        // const-string: "zoneId = "
        // const-string: "banner layout is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.IronSourceBannerLayout
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: android.view.View
        // type-ref: com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.adcolony.sdk.AdColonyAdView.getZoneId():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$600(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$700(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$400(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$700(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$600(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$800(com.ironsource.adapters.adcolony.AdColonyAdapter, com.ironsource.mediationsdk.ISBannerSize):android.widget.FrameLayout$LayoutParams
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoaded(android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdShown():void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public onRequestNotFilled(com.adcolony.sdk.AdColonyZone):void {
        // registers=5, insnsUnits=54, instructions=25, tries=0
        // const-string: "zone.getZoneID() = "
        // const-string: "Request Not Filled"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener->this$0:com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.adcolony.sdk.AdColonyZone.getZoneID():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.access$400(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.AdColonyZone.getZoneID():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
