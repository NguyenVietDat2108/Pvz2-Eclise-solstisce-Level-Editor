package com.ironsource.adapters.facebook;
// SourceFile: FacebookBannerAdListener.java from classes2.dex
public class FacebookBannerAdListener implements com.facebook.ads.AdListener {
    private java.lang.ref.WeakReference mAdapter;
    private android.widget.FrameLayout$LayoutParams mBannerLayoutParams;
    private com.ironsource.mediationsdk.sdk.BannerSmashListener mListener;
    private java.lang.String mPlacementId;

    public <init>(com.ironsource.adapters.facebook.FacebookAdapter, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String, android.widget.FrameLayout$LayoutParams):void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mBannerLayoutParams:android.widget.FrameLayout$LayoutParams
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onAdClicked(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdClicked():void
    }
    public onAdLoaded(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=90, instructions=43, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: android.view.View
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mBannerLayoutParams:android.widget.FrameLayout$LayoutParams
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoaded(android.view.View, android.widget.FrameLayout$LayoutParams):void
    }
    public onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void {
        // registers=5, insnsUnits=123, instructions=56, tries=0
        // const-string: "error = "
        // const-string: ", "
        // const-string: "listener is null"
        // const-string: ":"
        // const-string: "Empty error string"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.AdError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: com.facebook.ads.AdError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.AdError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onLoggingImpression(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookBannerAdListener->mListener:com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdShown():void
    }
}
