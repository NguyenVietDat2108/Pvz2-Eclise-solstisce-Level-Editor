package com.ironsource.adapters.facebook;
// SourceFile: FacebookRewardedVideoAdListener.java from classes2.dex
public class FacebookRewardedVideoAdListener implements com.facebook.ads.RewardedVideoAdExtendedListener {
    private java.lang.ref.WeakReference mAdapter;
    private com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener mListener;
    private java.lang.String mPlacementId;

    <init>(com.ironsource.adapters.facebook.FacebookAdapter, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    public onAdClicked(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClicked():void
    }
    public onAdLoaded(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=72, instructions=34, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRvAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void {
        // registers=6, insnsUnits=188, instructions=88, tries=1
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // const-string: "Empty error string"
        // const-string: "error = "
        // const-string: ", "
        // const-string: "onRewardedVideoAdShowFailed"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRvAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRewardedVideoPlacementIdShowCalled:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: com.facebook.ads.AdError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onLoggingImpression(com.facebook.ads.Ad):void {
        // registers=4, insnsUnits=68, instructions=32, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallClosed:boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdOpened():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdStarted():void
    }
    public onRewardedVideoActivityDestroyed():void {
        // registers=4, insnsUnits=64, instructions=30, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallClosed:boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
    }
    public onRewardedVideoClosed():void {
        // registers=4, insnsUnits=63, instructions=30, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // const-string: "adapter is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallClosed:boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
    }
    public onRewardedVideoCompleted():void {
        // registers=4, insnsUnits=45, instructions=20, tries=0
        // const-string: "mPlacementId = "
        // const-string: "listener is null"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mPlacementId:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener->mListener:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdEnded():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdRewarded():void
    }
}
