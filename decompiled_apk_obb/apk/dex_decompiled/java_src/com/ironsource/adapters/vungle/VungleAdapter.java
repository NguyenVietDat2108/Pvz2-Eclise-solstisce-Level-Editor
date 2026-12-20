package com.ironsource.adapters.vungle;
// SourceFile: VungleAdapter.java from classes2.dex
class VungleAdapter extends com.ironsource.mediationsdk.AbstractAdapter implements com.ironsource.mediationsdk.INetworkInitCallbackListener, com.vungle.warren.InitCallback, com.ironsource.adapters.vungle.VungleBannerListener$BannerListener, com.ironsource.adapters.vungle.VungleInterstitialLoadListener$InterstitialListener, com.ironsource.adapters.vungle.VungleInterstitialPlayListener$InterstitialListener, com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener$RewardedVideoListener, com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener$RewardedVideoListener {
    private static final java.lang.String APP_ID;
    private static final java.lang.String CONSENT_MESSAGE_VERSION;
    private static final java.lang.String GitHash;
    private static final java.lang.String ORIENTATION_AUTO_ROTATE;
    private static final java.lang.String ORIENTATION_FLAG;
    private static final java.lang.String ORIENTATION_LANDSCAPE;
    private static final java.lang.String ORIENTATION_PORTRAIT;
    private static final java.lang.String PLACEMENT_ID;
    private static final java.lang.String VERSION;
    private static java.util.HashSet initCallbackListeners;
    private static java.lang.String mAdOrientation;
    private static java.lang.Boolean mCCPA;
    private static java.util.concurrent.atomic.AtomicBoolean mInitCalled;
    private static com.ironsource.adapters.vungle.VungleAdapter$EInitState mInitState;
    private static java.util.Set mInitiatedAdUnits;
    private static java.lang.Boolean mIsConsent;
    private com.ironsource.mediationsdk.ISBannerSize mCurrentBannerSize;
    private java.util.concurrent.ConcurrentHashMap mPlacementIdToBannerServerData;
    private java.util.concurrent.ConcurrentHashMap mPlacementIdToBannerSmashListener;
    private java.util.concurrent.ConcurrentHashMap mPlacementIdToInterstitialServerData;
    private java.util.concurrent.ConcurrentHashMap mPlacementIdToInterstitialSmashListener;
    private java.util.concurrent.ConcurrentHashMap mPlacementIdToRewardedVideoServerData;
    private java.util.concurrent.ConcurrentHashMap mPlacementIdToRewardedVideoSmashListener;
    private java.util.concurrent.CopyOnWriteArraySet mRewardedVideoPlacementsForInitCallbacks;

    static <clinit>():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.HashSet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->NOT_INIT:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mIsConsent:java.lang.Boolean
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCCPA:java.lang.Boolean
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitCalled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mAdOrientation:java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.HashSet.<init>():void
    }
    private <init>(java.lang.String):void {
        // registers=2, insnsUnits=60, instructions=27, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCurrentBannerSize:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->LOAD_WHILE_SHOW_BY_NETWORK:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mLWSSupportState:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
    }
    static access$000(com.ironsource.adapters.vungle.VungleAdapter, com.ironsource.mediationsdk.ISBannerSize):com.vungle.warren.AdConfig$AdSize {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getBannerSize(com.ironsource.mediationsdk.ISBannerSize):com.vungle.warren.AdConfig$AdSize
    }
    static access$102(com.ironsource.adapters.vungle.VungleAdapter, com.ironsource.mediationsdk.ISBannerSize):com.ironsource.mediationsdk.ISBannerSize {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCurrentBannerSize:com.ironsource.mediationsdk.ISBannerSize
    }
    private addInitiatedAdUnit(java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private createAdConfig():com.vungle.warren.AdConfig {
        // registers=8, insnsUnits=122, instructions=52, tries=0
        // const-string: "PORTRAIT"
        // const-string: "LANDSCAPE"
        // const-string: "AUTO_ROTATE"
        // const-string: "setAdOrientation to "
        // type-ref: com.vungle.warren.AdConfig
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mAdOrientation:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.vungle.warren.AdConfig.<init>():void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.AdConfig.setAdOrientation(int):void
        // invoke: com.vungle.warren.AdConfig.setAdOrientation(int):void
        // invoke: com.vungle.warren.AdConfig.setAdOrientation(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.AdConfig.getAdOrientation():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public static getAdapterSDKVersion():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "6.10.2"
    }
    private getBannerLayoutParams(com.ironsource.mediationsdk.ISBannerSize):android.widget.FrameLayout$LayoutParams {
        // registers=7, insnsUnits=186, instructions=84, tries=0
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
    }
    private getBannerSize(com.ironsource.mediationsdk.ISBannerSize):com.vungle.warren.AdConfig$AdSize {
        // registers=4, insnsUnits=120, instructions=53, tries=0
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER_LEADERBOARD:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->BANNER:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
    }
    private getBiddingData():java.util.Map {
        // registers=6, insnsUnits=100, instructions=46, tries=0
        // const-string: "Returning null as token since init failed"
        // const-string: ""
        // const-string: "sdkVersion = "
        // const-string: "token = "
        // const-string: "sdkVersion"
        // const-string: "token"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_FAIL:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.vungle.warren.Vungle.getAvailableBidTokens(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getCoreSDKVersion():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getIntegrationData(android.app.Activity):com.ironsource.mediationsdk.IntegrationData {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "Vungle"
        // const-string: "4.3.12"
        // type-ref: com.ironsource.mediationsdk.IntegrationData
        // field-ref: com.ironsource.mediationsdk.IntegrationData->validateWriteExternalStorage:boolean
        // invoke: com.ironsource.mediationsdk.IntegrationData.<init>(java.lang.String, java.lang.String):void
    }
    private initBannersInternal(org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=7, insnsUnits=124, instructions=58, tries=0
        // const-string: "PlacementId"
        // const-string: "AppID"
        // const-string: "Interstitial"
        // const-string: "Missing params appId"
        // const-string: "Missing params placementId"
        // const-string: "placementId = "
        // const-string: "Banner"
        // const-string: "Init Failed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_FAIL:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.addBannerListener(java.lang.String, java.lang.ref.WeakReference):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.addInitiatedAdUnit(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.initVungleSdk(java.lang.String):void
    }
    private initVungleSdk(java.lang.String):void {
        // registers=5, insnsUnits=69, instructions=33, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->NOT_INIT:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_IN_PROGRESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitCalled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.VungleApiClient$WrapperFramework->ironsource:com.vungle.warren.VungleApiClient$WrapperFramework
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_IN_PROGRESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getVersion():java.lang.String
        // invoke: com.vungle.warren.Plugin.addWrapperInfo(com.vungle.warren.VungleApiClient$WrapperFramework, java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.setInitState(com.ironsource.adapters.vungle.VungleAdapter$EInitState):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.addFirstInitiator(java.lang.ref.WeakReference):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.vungle.warren.Vungle.init(java.lang.String, android.content.Context, com.vungle.warren.InitCallback):void
    }
    private isAdAvailableInternal(java.lang.String):boolean {
        // registers=3, insnsUnits=47, instructions=25, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.Vungle.canPlayAd(java.lang.String, java.lang.String):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.Vungle.canPlayAd(java.lang.String, java.lang.String):boolean
        // invoke: com.vungle.warren.Vungle.canPlayAd(java.lang.String):boolean
    }
    private isBannerAdAvailableInternal(java.lang.String, com.vungle.warren.AdConfig$AdSize):boolean {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.Banners.canPlayAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.Banners.canPlayAd(java.lang.String, com.vungle.warren.AdConfig$AdSize):boolean
    }
    private isBannerSizeSupported(com.ironsource.mediationsdk.ISBannerSize):boolean {
        // registers=6, insnsUnits=96, instructions=40, tries=0
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private loadBannerInternal(java.lang.String, com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void {
        // registers=6, insnsUnits=67, instructions=31, tries=0
        // const-string: "size not supported, size = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter$1
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCurrentBannerSize:com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.isBannerSizeSupported(com.ironsource.mediationsdk.ISBannerSize):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.unsupportedBannerSize(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.vungle.VungleAdapter$1.<init>(com.ironsource.adapters.vungle.VungleAdapter, com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.postOnUIThread(java.lang.Runnable):void
    }
    private loadInterstitialInternal(java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.createAdConfig():com.vungle.warren.AdConfig
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createInterstitialLoadListener():com.ironsource.adapters.vungle.VungleInterstitialLoadListener
        // invoke: com.vungle.warren.Vungle.loadAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createInterstitialLoadListener():com.ironsource.adapters.vungle.VungleInterstitialLoadListener
        // invoke: com.vungle.warren.Vungle.loadAd(java.lang.String, com.vungle.warren.LoadAdCallback):void
    }
    private loadRewardedVideoAd(java.lang.String):void {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.createAdConfig():com.vungle.warren.AdConfig
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createRewardedVideoLoadListener():com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener
        // invoke: com.vungle.warren.Vungle.loadAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createRewardedVideoLoadListener():com.ironsource.adapters.vungle.VungleRewardedVideoLoadListener
        // invoke: com.vungle.warren.Vungle.loadAd(java.lang.String, com.vungle.warren.LoadAdCallback):void
    }
    private setCCPAValue(boolean):void {
        // registers=5, insnsUnits=46, instructions=22, tries=0
        // const-string: "value = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_IN:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_OUT:com.vungle.warren.Vungle$Consent
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCCPA:java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.vungle.warren.Vungle.updateCCPAStatus(com.vungle.warren.Vungle$Consent):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private setInitState(com.ironsource.adapters.vungle.VungleAdapter$EInitState):void {
        // registers=5, insnsUnits=40, instructions=17, tries=0
        // const-string: "init state changed from "
        // const-string: " to "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public static startAdapter(java.lang.String):com.ironsource.adapters.vungle.VungleAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.<init>(java.lang.String):void
    }
    public destroyBanner(org.json.JSONObject):void {
        // registers=5, insnsUnits=49, instructions=22, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "mCurrentBannerSize is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.vungle.VungleAdapter$2
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCurrentBannerSize:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter$2.<init>(com.ironsource.adapters.vungle.VungleAdapter, java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=6, insnsUnits=99, instructions=46, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "onRewardedVideoAvailabilityChanged(false) - placement is null"
        // const-string: "ad already cached for placement Id "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.isAdAvailableInternal(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadRewardedVideoAd(java.lang.String):void
    }
    public getBannerBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getBiddingData():java.util.Map
    }
    public getCoreSDKVersion():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getAdapterSDKVersion():java.lang.String
    }
    public getInterstitialBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getBiddingData():java.util.Map
    }
    public getRewardedVideoBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getBiddingData():java.util.Map
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "4.3.12"
    }
    public initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=7, insnsUnits=126, instructions=60, tries=0
        // const-string: ""
        // const-string: "PlacementId"
        // const-string: "AppID"
        // const-string: "Vungle listener is null"
        // const-string: "Rewarded Video"
        // const-string: ": able to play placementId "
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_FAIL:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.addRewardedVideoListener(java.lang.String, java.lang.ref.WeakReference):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.addInitiatedAdUnit(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.isAdAvailableInternal(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadRewardedVideoAd(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.initVungleSdk(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public initBannerForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.initBannersInternal(org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
    }
    public initBanners(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.initBannersInternal(org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
    }
    public initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=8, insnsUnits=122, instructions=57, tries=0
        // const-string: "PlacementId"
        // const-string: "AppID"
        // const-string: "Interstitial"
        // const-string: "Missing params appId"
        // const-string: "Missing params placementId"
        // const-string: "placementId = "
        // const-string: "Init Failed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_FAIL:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.addInterstitialListener(java.lang.String, java.lang.ref.WeakReference):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.addInitiatedAdUnit(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.initVungleSdk(java.lang.String):void
    }
    public initInterstitialForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    public initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=7, insnsUnits=132, instructions=62, tries=0
        // const-string: ""
        // const-string: "PlacementId"
        // const-string: "AppID"
        // const-string: "Vungle listener is null"
        // const-string: "Rewarded Video"
        // const-string: "placement is empty"
        // const-string: "Missing PlacementId"
        // const-string: "appId is empty"
        // const-string: "Missing AppID"
        // const-string: "Vungle Sdk failed to initiate"
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_FAIL:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.addRewardedVideoListener(java.lang.String, java.lang.ref.WeakReference):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.add(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.addInitiatedAdUnit(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.initVungleSdk(java.lang.String):void
    }
    public isInterstitialReady(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // const-string: "PlacementId"
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.isAdAvailableInternal(java.lang.String):boolean
    }
    public isRewardedVideoAvailable(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // const-string: "PlacementId"
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.isAdAvailableInternal(java.lang.String):boolean
    }
    public loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=11, insnsUnits=55, instructions=28, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "Missing params placementId"
        // const-string: "Banner"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadBannerInternal(java.lang.String, com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void
    }
    public loadBannerForBidding(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void {
        // registers=12, insnsUnits=60, instructions=30, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "Missing params placementId"
        // const-string: "Banner"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadBannerInternal(java.lang.String, com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void
    }
    public loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=6, insnsUnits=56, instructions=26, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "placement is empty"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadInterstitialInternal(java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
    }
    public loadInterstitialForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=7, insnsUnits=53, instructions=24, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "placement is empty"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadInterstitialInternal(java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
    }
    public loadRewardedVideoForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=7, insnsUnits=67, instructions=30, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "onRewardedVideoAvailabilityChanged(false) - placement is null"
        // const-string: "placement is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadRewardedVideoAd(java.lang.String):void
    }
    public onAutoCacheAdAvailable(java.lang.String):void {
        // registers=5, insnsUnits=45, instructions=21, tries=0
        // const-string: "Cache ad is available for placementId "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackLoadSuccess(java.lang.String):void
    }
    public onBannerAdViewed(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdShown():void
    }
    public onBannerClick(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdClicked():void
    }
    public onBannerError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=6, insnsUnits=76, instructions=33, tries=0
        // const-string: "placementId = "
        // const-string: ", exception = "
        // const-string: " loadBanner - exception = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onBannerLeftApplication(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLeftApplication():void
    }
    public onBannerLoadSuccess(java.lang.String):void {
        // registers=7, insnsUnits=205, instructions=97, tries=0
        // const-string: "placementId = "
        // const-string: "bannerSize = "
        // const-string: "can't play ad"
        // const-string: "banner view is null"
        // const-string: " loadBanner failed - banner view is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.BannerAdConfig
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCurrentBannerSize:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->BANNER:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCurrentBannerSize:com.ironsource.mediationsdk.ISBannerSize
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getBannerSize(com.ironsource.mediationsdk.ISBannerSize):com.vungle.warren.AdConfig$AdSize
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.isBannerAdAvailableInternal(java.lang.String, com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSource$AD_UNIT.toString():java.lang.String
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String, java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.vungle.warren.BannerAdConfig.<init>(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.BannerAdConfig.setMuted(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createBannerListener():com.ironsource.adapters.vungle.VungleBannerListener
        // invoke: com.vungle.warren.Banners.getBanner(java.lang.String, java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleBanner
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createBannerListener():com.ironsource.adapters.vungle.VungleBannerListener
        // invoke: com.vungle.warren.Banners.getBanner(java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleBanner
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.addBannerAdView(java.lang.String, com.vungle.warren.VungleBanner):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getBannerLayoutParams(com.ironsource.mediationsdk.ISBannerSize):android.widget.FrameLayout$LayoutParams
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoaded(android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onError(com.vungle.warren.error.VungleException):void {
        // registers=5, insnsUnits=44, instructions=21, tries=0
        // const-string: "Failed to initialize SDK"
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_FAIL:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->initCallbackListeners:java.util.HashSet
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.setInitState(com.ironsource.adapters.vungle.VungleAdapter$EInitState):void
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackFailed(java.lang.String):void
        // invoke: java.util.HashSet.clear():void
    }
    public onInterstitialAdClick(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClicked():void
    }
    public onInterstitialAdEnd(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClosed():void
    }
    public onInterstitialAdStart(java.lang.String):void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onInterstitialAdViewed(java.lang.String):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdOpened():void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowSucceeded():void
    }
    public onInterstitialLoadError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=6, insnsUnits=98, instructions=42, tries=0
        // const-string: " reason = "
        // const-string: " errorCode = "
        // const-string: "placementId = "
        // const-string: ", "
        // const-string: "Error loading Ad - "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onInterstitialLoadSuccess(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
    }
    public onInterstitialPlayError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=6, insnsUnits=83, instructions=36, tries=0
        // const-string: " reason = "
        // const-string: " errorCode = "
        // const-string: "placementId = "
        // const-string: ", "
        // const-string: "Interstitial"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onNetworkInitCallbackFailed(java.lang.String):void {
        // registers=7, insnsUnits=214, instructions=105, tries=0
        // const-string: "Rewarded Video"
        // const-string: "Interstitial"
        // const-string: "Vungle failed to init: "
        // const-string: "Banner"
        // type-ref: java.util.Map$Entry
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: java.util.Map$Entry
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onNetworkInitCallbackLoadSuccess(java.lang.String):void {
        // registers=6, insnsUnits=136, instructions=69, tries=0
        // const-string: "Rewarded Video"
        // const-string: "Interstitial"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
    }
    public onNetworkInitCallbackSuccess():void {
        // registers=5, insnsUnits=185, instructions=92, tries=0
        // const-string: "Rewarded Video"
        // const-string: "Interstitial"
        // const-string: "Banner"
        // type-ref: java.util.Map$Entry
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: java.util.Map$Entry
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mIsConsent:java.lang.Boolean
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mCCPA:java.lang.Boolean
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitiatedAdUnits:java.util.Set
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.setConsent(boolean):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.setCCPAValue(boolean):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadRewardedVideoAd(java.lang.String):void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
    }
    public onRewardedVideoAdClick(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClicked():void
    }
    public onRewardedVideoAdEnd(java.lang.String):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdEnded():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
    }
    public onRewardedVideoAdRewarded(java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdRewarded():void
    }
    public onRewardedVideoAdStart(java.lang.String):void {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onRewardedVideoAdViewed(java.lang.String):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdOpened():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdStarted():void
    }
    public onRewardedVideoLoadError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=6, insnsUnits=61, instructions=27, tries=1
        // const-string: "placementId = "
        // const-string: ", exception = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.vungle.warren.error.VungleException.getExceptionCode():int
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onRewardedVideoLoadSuccess(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onRewardedVideoShowError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=6, insnsUnits=54, instructions=24, tries=0
        // const-string: "placementId = "
        // const-string: ", exception = "
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onSuccess():void {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // const-string: "Succeeded to initialize SDK"
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->initCallbackListeners:java.util.HashSet
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.setInitState(com.ironsource.adapters.vungle.VungleAdapter$EInitState):void
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackSuccess():void
        // invoke: java.util.HashSet.clear():void
    }
    public releaseMemory(com.ironsource.mediationsdk.IronSource$AD_UNIT, org.json.JSONObject):void {
        // registers=3, insnsUnits=44, instructions=20, tries=0
        // const-string: "cleaning IS memory"
        // const-string: "cleaning RV memory"
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialServerData:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
    }
    public reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=7, insnsUnits=86, instructions=39, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "reload failed no banner layout"
        // const-string: " reload failed no banner layout"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    protected setConsent(boolean):void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // const-string: "1.0.0"
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mInitState:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.vungle.VungleAdapter$EInitState
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_IN:com.vungle.warren.Vungle$Consent
        // field-ref: com.vungle.warren.Vungle$Consent->OPTED_OUT:com.vungle.warren.Vungle$Consent
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mIsConsent:java.lang.Boolean
        // invoke: com.vungle.warren.Vungle.updateConsentStatus(com.vungle.warren.Vungle$Consent, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    protected setMetaData(java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=73, instructions=35, tries=0
        // const-string: "key = "
        // const-string: ", value = "
        // const-string: "vungle_adorientation"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mAdOrientation:java.lang.String
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.isValidCCPAMetaData(java.lang.String, java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getMetaDataBooleanValue(java.lang.String):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.setCCPAValue(boolean):void
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public shouldBindBannerViewOnReload():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=6, insnsUnits=86, instructions=41, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "Interstitial"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToInterstitialServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.isAdAvailableInternal(java.lang.String):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.createAdConfig():com.vungle.warren.AdConfig
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createInterstitialPlayListener():com.ironsource.adapters.vungle.VungleInterstitialPlayListener
        // invoke: com.vungle.warren.Vungle.playAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createInterstitialPlayListener():com.ironsource.adapters.vungle.VungleInterstitialPlayListener
        // invoke: com.vungle.warren.Vungle.playAd(java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=7, insnsUnits=108, instructions=52, tries=0
        // const-string: "PlacementId"
        // const-string: "placementId = "
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter->mPlacementIdToRewardedVideoServerData:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.createAdConfig():com.vungle.warren.AdConfig
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.isAdAvailableInternal(java.lang.String):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getDynamicUserId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.getDynamicUserId():java.lang.String
        // invoke: com.vungle.warren.Vungle.setIncentivizedFields(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createRewardedVideoPlayListener():com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener
        // invoke: com.vungle.warren.Vungle.playAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.createRewardedVideoPlayListener():com.ironsource.adapters.vungle.VungleRewardedVideoPlayListener
        // invoke: com.vungle.warren.Vungle.playAd(java.lang.String, com.vungle.warren.AdConfig, com.vungle.warren.PlayAdCallback):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
}
