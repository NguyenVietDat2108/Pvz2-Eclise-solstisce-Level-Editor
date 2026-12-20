package com.ironsource.adapters.facebook;
// SourceFile: FacebookInterstitialAdListener.java from classes2.dex
public class FacebookInterstitialAdListener implements com.facebook.ads.InterstitialAdExtendedListener {
    private java.lang.ref.WeakReference mAdapter;
    private com.ironsource.mediationsdk.sdk.InterstitialSmashListener mListener;
    private java.lang.String mPlacementId;

    <init>(com.ironsource.adapters.facebook.FacebookAdapter, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onAdClicked(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClicked():void
    }
    public onAdLoaded(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=72, instructions=34, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void {
        // registers=5, insnsUnits=185, instructions=87, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // const-string: "Empty error string"
        // const-string: "error = "
        // const-string: ", "
        // const-string: "onInterstitialAdShowFailed"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: java.lang.Boolean
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialPlacementIdShowCalled:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.AdError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: com.facebook.ads.AdError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onInterstitialActivityDestroyed():void {
        // registers=4, insnsUnits=64, instructions=30, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallClosed:boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClosed():void
    }
    public onInterstitialDismissed(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=63, instructions=30, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallClosed:boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClosed():void
    }
    public onInterstitialDisplayed(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "mPlacementId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onLoggingImpression(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=68, instructions=32, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallClosed:boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mListener:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdOpened():void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowSucceeded():void
    }
    public onRewardedAdCompleted():void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "mPlacementId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onRewardedAdServerFailed():void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "mPlacementId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onRewardedAdServerSucceeded():void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "mPlacementId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener->mPlacementId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
}
