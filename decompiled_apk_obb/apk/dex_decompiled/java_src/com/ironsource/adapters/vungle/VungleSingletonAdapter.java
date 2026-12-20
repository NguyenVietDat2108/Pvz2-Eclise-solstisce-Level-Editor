package com.ironsource.adapters.vungle;
// SourceFile: VungleSingletonAdapter.java from classes2.dex
public class VungleSingletonAdapter implements com.vungle.warren.InitCallback, com.ironsource.adapters.vungle.VungleBannerListener$BannerListener, com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener, com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener, com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener, com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener {
    private static com.ironsource.adapters.vungle.VungleSingletonAdapter mInstance;
    private java.util.concurrent.ConcurrentHashMap mBannerListeners;
    private java.lang.ref.WeakReference mInitAdapter;
    private java.util.concurrent.ConcurrentHashMap mInterstitialListeners;
    private java.util.concurrent.ConcurrentHashMap mPlacementIdToBannerAd;
    private java.util.concurrent.ConcurrentHashMap mRewardedVideoListeners;

    private <init>():void {
        // registers=2, insnsUnits=35, instructions=16, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInterstitialListeners:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mBannerListeners:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mPlacementIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    static getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter
        // type-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInstance:com.ironsource.adapters.vungle.VungleSingletonAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInstance:com.ironsource.adapters.vungle.VungleSingletonAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInstance:com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.<init>():void
    }
    addBannerAdView(java.lang.String, com.vungle.warren.VungleBanner):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mPlacementIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    addBannerListener(java.lang.String, java.lang.ref.WeakReference):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mBannerListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    addFirstInitiator(java.lang.ref.WeakReference):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
    }
    addInterstitialListener(java.lang.String, java.lang.ref.WeakReference):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInterstitialListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    addRewardedVideoListener(java.lang.String, java.lang.ref.WeakReference):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    createBannerListener():com.ironsource.adapters.vungle.VungleBannerListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleBannerListener
        // invoke: com.ironsource.adapters.vungle.VungleBannerListener.<init>(com.ironsource.adapters.vungle.VungleBannerListener$BannerListener):void
    }
    createInterstitialLoadListener():com.ironsource.adapters.vungle.VungleInterstitialLoadListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleInterstitialLoadListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialLoadListener.<init>(com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener):void
    }
    createInterstitialPlayListener():com.ironsource.adapters.vungle.VungleInterstitialPlayListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleInterstitialPlayListener
        // invoke: com.ironsource.adapters.vungle.VungleInterstitialPlayListener.<init>(com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener):void
    }
    createRewardedVideoLoadListener():com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener.<init>(com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener):void
    }
    createRewardedVideoPlayListener():com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener
        // invoke: com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener.<init>(com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener):void
    }
    getBannerAdView(java.lang.String):com.vungle.warren.VungleBanner {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.VungleBanner
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mPlacementIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public onAutoCacheAdAvailable(java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onAutoCacheAdAvailable(java.lang.String):void
    }
    public onBannerAdViewed(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mBannerListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onBannerAdViewed(java.lang.String):void
    }
    public onBannerClick(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mBannerListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onBannerClick(java.lang.String):void
    }
    public onBannerError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mBannerListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onBannerError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
    public onBannerLeftApplication(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mBannerListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onBannerLeftApplication(java.lang.String):void
    }
    public onBannerLoadSuccess(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mBannerListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onBannerLoadSuccess(java.lang.String):void
    }
    public onError(com.vungle.warren.error.VungleException):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onError(com.vungle.warren.error.VungleException):void
    }
    public onInterstitialAdClick(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInterstitialListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onInterstitialAdClick(java.lang.String):void
    }
    public onInterstitialAdEnd(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInterstitialListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onInterstitialAdEnd(java.lang.String):void
    }
    public onInterstitialAdStart(java.lang.String):void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onInterstitialAdViewed(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInterstitialListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onInterstitialAdViewed(java.lang.String):void
    }
    public onInterstitialLoadError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInterstitialListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onInterstitialLoadError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
    public onInterstitialLoadSuccess(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInterstitialListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onInterstitialLoadSuccess(java.lang.String):void
    }
    public onInterstitialPlayError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInterstitialListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onInterstitialPlayError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
    public onRewardedVideoAdClick(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onRewardedVideoAdClick(java.lang.String):void
    }
    public onRewardedVideoAdEnd(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onRewardedVideoAdEnd(java.lang.String):void
    }
    public onRewardedVideoAdRewarded(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onRewardedVideoAdRewarded(java.lang.String):void
    }
    public onRewardedVideoAdStart(java.lang.String):void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onRewardedVideoAdViewed(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onRewardedVideoAdViewed(java.lang.String):void
    }
    public onRewardedVideoLoadError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onRewardedVideoLoadError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
    public onRewardedVideoLoadSuccess(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onRewardedVideoLoadSuccess(java.lang.String):void
    }
    public onRewardedVideoShowError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mRewardedVideoListeners:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onRewardedVideoShowError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
    public onSuccess():void {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mInitAdapter:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.onSuccess():void
    }
    removeBannerAdView(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleSingletonAdapter->mPlacementIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
    }
}
