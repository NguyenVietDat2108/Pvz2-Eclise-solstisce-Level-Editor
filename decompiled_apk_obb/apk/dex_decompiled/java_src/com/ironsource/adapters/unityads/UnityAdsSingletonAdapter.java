package com.ironsource.adapters.unityads;
// SourceFile: UnityAdsSingletonAdapter.java from classes2.dex
final class UnityAdsSingletonAdapter implements com.unity3d.ads.IUnityAdsInitializationListener, com.unity3d.ads.IUnityAdsLoadListener, com.unity3d.ads.IUnityAdsShowListener {
    private static com.ironsource.adapters.unityads.UnityAdsSingletonAdapter mInstance;
    private java.util.concurrent.ConcurrentHashMap mISDelegates;
    private java.lang.ref.WeakReference mInitAdapter;
    private java.util.concurrent.ConcurrentHashMap mRVDelegates;

    private <init>():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    static getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // type-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInstance:com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInstance:com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInstance:com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.<init>():void
    }
    addFirstInitiator(java.lang.ref.WeakReference):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
    }
    addInterstitialListener(java.lang.String, java.lang.ref.WeakReference):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    addRewardedVideoListener(java.lang.String, java.lang.ref.WeakReference):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onInitializationComplete():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onInitSuccess():void
    }
    public onInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onInitFailed(java.lang.String):void
    }
    public onUnityAdsAdLoaded(java.lang.String):void {
        // registers=3, insnsUnits=60, instructions=30, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityRewardedAdLoaded(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityInterstitialAdLoaded(java.lang.String):void
    }
    public onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=5, insnsUnits=60, instructions=30, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityRewardedAdFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityInterstitialAdFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
    }
    public onUnityAdsShowClick(java.lang.String):void {
        // registers=5, insnsUnits=101, instructions=48, tries=0
        // const-string: "Missing params - placementId"
        // const-string: "placementId: <"
        // const-string: "> "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityAdsShowClick(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityAdsShowClick(java.lang.String):void
    }
    public onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void {
        // registers=6, insnsUnits=104, instructions=49, tries=0
        // const-string: "Missing params - placementId"
        // const-string: "placementId: <"
        // const-string: "> completeState: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void
    }
    public onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=7, insnsUnits=90, instructions=42, tries=0
        // const-string: "errorType: "
        // const-string: ", errorMessage: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityRewardedAdShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityInterstitialAdShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
    }
    public onUnityAdsShowStart(java.lang.String):void {
        // registers=5, insnsUnits=101, instructions=48, tries=0
        // const-string: "Missing params - placementId"
        // const-string: "placementId: <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mRVDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter->mISDelegates:java.util.concurrent.ConcurrentHashMap
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityAdsShowStart(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.onUnityAdsShowStart(java.lang.String):void
    }
}
