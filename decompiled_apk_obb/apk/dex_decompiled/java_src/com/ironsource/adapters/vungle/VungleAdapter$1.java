package com.ironsource.adapters.vungle;
// SourceFile: VungleAdapter.java from classes2.dex
class VungleAdapter$1 implements java.lang.Runnable {
    final com.ironsource.adapters.vungle.VungleAdapter this$0;
    final com.ironsource.mediationsdk.IronSourceBannerLayout val$banner;
    final java.lang.String val$placementId;
    final java.lang.String val$serverData;

    <init>(com.ironsource.adapters.vungle.VungleAdapter, com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->this$0:com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$banner:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$placementId:java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$serverData:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=92, instructions=43, tries=0
        // const-string: "bannerSize = "
        // type-ref: com.vungle.warren.BannerAdConfig
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->this$0:com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$banner:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$placementId:java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$serverData:java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$placementId:java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$serverData:java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$1->val$placementId:java.lang.String
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.access$000(com.ironsource.adapters.vungle.VungleAdapter, com.ironsource.mediationsdk.ISBannerSize):com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.BannerAdConfig.<init>(com.vungle.warren.AdConfig$AdSize):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getBannerAdView(java.lang.String):com.vungle.warren.VungleBanner
        // invoke: com.vungle.warren.VungleBanner.destroyAd():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createBannerListener():com.ironsource.adapters.vungle.VungleBannerListener
        // invoke: com.vungle.warren.Banners.loadBanner(java.lang.String, java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.LoadAdCallback):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createBannerListener():com.ironsource.adapters.vungle.VungleBannerListener
        // invoke: com.vungle.warren.Banners.loadBanner(java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.LoadAdCallback):void
    }
}
