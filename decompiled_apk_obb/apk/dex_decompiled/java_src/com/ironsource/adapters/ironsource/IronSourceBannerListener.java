package com.ironsource.adapters.ironsource;
// from classes2.dex
class IronSourceBannerListener implements com.ironsource.sdk.j.b {
    private java.lang.ref.WeakReference mAdapter;
    private final java.lang.String mDemandSourceName;
    private final com.ironsource.mediationsdk.sdk.BannerSmashListener mListener;

    <init>(com.ironsource.adapters.ironsource.IronSourceAdapter, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mAdapter:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onBannerClick():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " bannerListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdClicked():void
    }
    public onBannerInitFailed(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: " bannerListener"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onBannerInitSuccess():void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: " bannerListener"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
    }
    public onBannerLoadFail(java.lang.String):void {
        // registers=5, insnsUnits=48, instructions=21, tries=0
        // const-string: " bannerListener"
        // const-string: "load failed - error = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onBannerLoadSuccess(com.ironsource.sdk.c.a):void {
        // registers=5, insnsUnits=99, instructions=47, tries=0
        // const-string: " bannerListener"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.ironsource.IronSourceAdapter
        // type-ref: com.ironsource.adapters.ironsource.IronSourceAdapter
        // type-ref: com.ironsource.sdk.a
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mBannerAdContainer:com.ironsource.sdk.c.a
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->d:com.ironsource.sdk.a
        // field-ref: com.ironsource.sdk.a->a:int
        // field-ref: com.ironsource.sdk.a->b:int
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.adContainerIsNull(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.sdk.a.<init>():void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoaded(android.view.View, android.widget.FrameLayout$LayoutParams):void
    }
    public onBannerShowSuccess():void {
        // registers=4, insnsUnits=32, instructions=14, tries=0
        // const-string: " onBannerShowSuccess"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mDemandSourceName:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdShown():void
    }
}
