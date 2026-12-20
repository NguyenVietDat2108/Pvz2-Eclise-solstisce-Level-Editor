package com.ironsource.adapters.facebook;
// SourceFile: FacebookAdapter.java from classes2.dex
public class FacebookAdapter extends com.ironsource.mediationsdk.AbstractAdapter implements com.ironsource.mediationsdk.INetworkInitCallbackListener {
    private static final java.lang.String GitHash;
    private static final java.lang.String MEDIATION_SERVICE_NAME;
    private static final java.lang.String VERSION;
    protected static java.util.HashSet initCallbackListeners;
    protected static java.util.concurrent.atomic.AtomicBoolean mDidCallInit;
    protected static java.lang.Boolean mDidInitSuccess;
    protected static java.util.EnumSet mInterstitialFacebookFlags;
    private final java.lang.String ALL_PLACEMENT_IDS;
    private final java.lang.String FACEBOOK_BN_CACHE_FLAG;
    private final java.lang.String FACEBOOK_IS_CACHE_FLAG;
    private final java.lang.String FACEBOOK_RV_CACHE_FLAG;
    private final java.lang.String PLACEMENT_ID;
    protected java.util.concurrent.ConcurrentHashMap mBNPlacementToAdMap;
    protected java.util.concurrent.ConcurrentHashMap mBNPlacementToListenerMap;
    protected boolean mDidCallClosed;
    protected java.util.concurrent.ConcurrentHashMap mISPlacementToAdMap;
    protected java.util.concurrent.ConcurrentHashMap mISPlacementToFBListener;
    protected java.util.concurrent.ConcurrentHashMap mISPlacementToListenerMap;
    protected java.util.concurrent.ConcurrentHashMap mInterstitialAdsAvailability;
    protected java.util.concurrent.ConcurrentHashMap mInterstitialPlacementIdShowCalled;
    protected java.util.concurrent.ConcurrentHashMap mRVPlacementToAdMap;
    protected java.util.concurrent.ConcurrentHashMap mRVPlacementToFBListener;
    protected java.util.concurrent.ConcurrentHashMap mRVPlacementToListenerMap;
    protected java.util.concurrent.ConcurrentHashMap mRewardedVideoPlacementIdShowCalled;
    protected java.util.concurrent.ConcurrentHashMap mRvAdsAvailability;

    static <clinit>():void {
        // registers=2, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.facebook.ads.CacheFlag
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.HashSet
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialFacebookFlags:java.util.EnumSet
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.util.EnumSet.allOf(java.lang.Class):java.util.EnumSet
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.HashSet.<init>():void
    }
    private <init>(java.lang.String):void {
        // registers=2, insnsUnits=122, instructions=55, tries=0
        // const-string: "placementId"
        // const-string: "placementIds"
        // const-string: "facebook_rv_cacheflag"
        // const-string: "facebook_is_cacheflag"
        // const-string: "facebook_bn_cacheflag"
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->PLACEMENT_ID:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->ALL_PLACEMENT_IDS:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->FACEBOOK_RV_CACHE_FLAG:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->FACEBOOK_IS_CACHE_FLAG:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->FACEBOOK_BN_CACHE_FLAG:java.lang.String
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToFBListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToFBListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRvAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRewardedVideoPlacementIdShowCalled:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialPlacementIdShowCalled:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallClosed:boolean
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->LOAD_WHILE_SHOW_BY_INSTANCE:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mLWSSupportState:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getMediationServiceName():java.lang.String
        // invoke: com.facebook.ads.AdSettings.setMediationService(java.lang.String):void
    }
    static access$000(com.ironsource.adapters.facebook.FacebookAdapter):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getDynamicUserId():java.lang.String
    }
    static access$100(com.ironsource.adapters.facebook.FacebookAdapter):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getDynamicUserId():java.lang.String
    }
    static access$200(com.ironsource.adapters.facebook.FacebookAdapter, com.ironsource.mediationsdk.ISBannerSize, android.app.Activity):android.widget.FrameLayout$LayoutParams {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.calcLayoutParams(com.ironsource.mediationsdk.ISBannerSize, android.app.Activity):android.widget.FrameLayout$LayoutParams
    }
    private calcLayoutParams(com.ironsource.mediationsdk.ISBannerSize, android.app.Activity):android.widget.FrameLayout$LayoutParams {
        // registers=5, insnsUnits=53, instructions=28, tries=0
        // const-string: "RECTANGLE"
        // const-string: "SMART"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
    }
    private calculateBannerSize(com.ironsource.mediationsdk.ISBannerSize, boolean):com.facebook.ads.AdSize {
        // registers=6, insnsUnits=162, instructions=75, tries=0
        // const-string: "CUSTOM"
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_50:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_90:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->RECTANGLE_HEIGHT_250:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_50:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_90:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_50:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->BANNER_HEIGHT_90:com.facebook.ads.AdSize
        // field-ref: com.facebook.ads.AdSize->RECTANGLE_HEIGHT_250:com.facebook.ads.AdSize
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
    }
    public static getAdapterSDKVersion():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "6.8.0"
    }
    private getBiddingData():java.util.Map {
        // registers=5, insnsUnits=74, instructions=36, tries=0
        // const-string: ""
        // const-string: "token = "
        // const-string: "token"
        // const-string: "returning null as token since init failed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.BidderTokenProvider.getBidderToken(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    private getFacebookAllCacheFlags():java.util.EnumSet {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: ""
        // type-ref: com.facebook.ads.CacheFlag
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.EnumSet.allOf(java.lang.Class):java.util.EnumSet
    }
    private getFacebookCacheFlag(java.lang.String):com.facebook.ads.CacheFlag {
        // registers=5, insnsUnits=33, instructions=15, tries=0
        // const-string: "value = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: com.facebook.ads.CacheFlag.valueOf(java.lang.String):com.facebook.ads.CacheFlag
    }
    public static getIntegrationData(android.app.Activity):com.ironsource.mediationsdk.IntegrationData {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "Facebook"
        // const-string: "4.3.32"
        // const-string: "com.facebook.ads.AudienceNetworkActivity"
        // type-ref: com.ironsource.mediationsdk.IntegrationData
        // type-ref: java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->activities:java.lang.String[]
        // invoke: com.ironsource.mediationsdk.IntegrationData.<init>(java.lang.String, java.lang.String):void
    }
    private getMediationServiceName():java.lang.String {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // const-string: "ironSource"
        // const-string: "7.1.11.1"
        // const-string: "4.3.32"
        // const-string: "%s_%s:%s"
        // const-string: "mediationServiceName = "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    private initSdk(org.json.JSONObject):void {
        // registers=5, insnsUnits=169, instructions=81, tries=0
        // const-string: ""
        // const-string: "SDK is already initialized"
        // const-string: "placementIds"
        // const-string: "Initialize Facebook without placement ids"
        // const-string: ","
        // const-string: "Initialize Facebook with placement ids = "
        // type-ref: com.ironsource.adapters.facebook.FacebookInitListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookInitListener
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidCallInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.AudienceNetworkAds.isInitialized(android.content.Context):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.AudienceNetworkAds.buildInitSettings(android.content.Context):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder
        // invoke: com.ironsource.adapters.facebook.FacebookInitListener.<init>(com.ironsource.adapters.facebook.FacebookAdapter):void
        // invoke: com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder.withInitListener(com.facebook.ads.AudienceNetworkAds$InitListener):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder
        // invoke: com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder.initialize():void
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.AudienceNetworkAds.buildInitSettings(android.content.Context):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder
        // invoke: com.ironsource.adapters.facebook.FacebookInitListener.<init>(com.ironsource.adapters.facebook.FacebookAdapter):void
        // invoke: com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder.withInitListener(com.facebook.ads.AudienceNetworkAds$InitListener):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder
        // invoke: com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder.withPlacementIds(java.util.List):com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder
        // invoke: com.facebook.ads.AudienceNetworkAds$InitSettingsBuilder.initialize():void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
    }
    public static startAdapter(java.lang.String):com.ironsource.adapters.facebook.FacebookAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.<init>(java.lang.String):void
    }
    public destroyBanner(org.json.JSONObject):void {
        // registers=5, insnsUnits=37, instructions=16, tries=0
        // const-string: "placementId = "
        // const-string: "placementId"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter$6
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter$6.<init>(com.ironsource.adapters.facebook.FacebookAdapter, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "unsupported method"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    public getBannerBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getBiddingData():java.util.Map
    }
    public getCoreSDKVersion():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getAdapterSDKVersion():java.lang.String
    }
    public getInterstitialBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getBiddingData():java.util.Map
    }
    public getRewardedVideoBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getBiddingData():java.util.Map
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "4.3.32"
    }
    public initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // const-string: "Unsupported method"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public initBannerForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=8, insnsUnits=92, instructions=42, tries=0
        // const-string: ""
        // const-string: "placementId"
        // const-string: "Banner"
        // const-string: "placement is empty"
        // const-string: "Missing placementId"
        // const-string: "placement = "
        // const-string: "init failed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.initSdk(org.json.JSONObject):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public initBanners(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "Unsupported method"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=7, insnsUnits=11, instructions=5, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.initInterstitialForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    public initInterstitialForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=8, insnsUnits=102, instructions=46, tries=0
        // const-string: ""
        // const-string: "placementId"
        // const-string: "Interstitial"
        // const-string: "placement is empty"
        // const-string: "Missing params: placementId"
        // const-string: "placement = "
        // const-string: "init failed"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookInterstitialAdListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToFBListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.facebook.FacebookInterstitialAdListener.<init>(com.ironsource.adapters.facebook.FacebookAdapter, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.initSdk(org.json.JSONObject):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=8, insnsUnits=128, instructions=57, tries=0
        // const-string: ""
        // const-string: "placementId"
        // const-string: "Rewarded Video"
        // const-string: "placement is empty"
        // const-string: "Missing placementId"
        // const-string: "placement = "
        // const-string: "mDidInitSuccess = "
        // const-string: "FAN Sdk failed to initiate"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToFBListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mDidInitSuccess:java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.facebook.FacebookRewardedVideoAdListener.<init>(com.ironsource.adapters.facebook.FacebookAdapter, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.initSdk(org.json.JSONObject):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public isInterstitialReady(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // const-string: "placementId"
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isRewardedVideoAvailable(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // const-string: "placementId"
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRvAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRvAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "unsupported method"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    public loadBannerForBidding(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void {
        // registers=13, insnsUnits=126, instructions=61, tries=0
        // const-string: ""
        // const-string: "placementId"
        // const-string: "banner is null"
        // const-string: "banner layout is null"
        // const-string: "placement is empty"
        // const-string: "FacebookAdapter loadBanner placementId is empty"
        // const-string: "placementId = "
        // const-string: "adSize is null"
        // const-string: "Facebook"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter$5
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.calculateBannerSize(com.ironsource.mediationsdk.ISBannerSize, boolean):com.facebook.ads.AdSize
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.unsupportedBannerSize(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter$5.<init>(com.ironsource.adapters.facebook.FacebookAdapter, com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String, com.facebook.ads.AdSize, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "unsupported method"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    public loadInterstitialForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=7, insnsUnits=86, instructions=39, tries=0
        // const-string: ""
        // const-string: "placementId"
        // const-string: "placement is empty"
        // const-string: "Empty placementId"
        // const-string: "placement = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter$3
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialPlacementIdShowCalled:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter$3.<init>(com.ironsource.adapters.facebook.FacebookAdapter, java.lang.String, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public loadRewardedVideoForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=6, insnsUnits=77, instructions=35, tries=0
        // const-string: ""
        // const-string: "placementId"
        // const-string: "loadRewardedVideo: placementId is empty"
        // const-string: "placement = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter$1
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRvAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRewardedVideoPlacementIdShowCalled:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter$1.<init>(com.ironsource.adapters.facebook.FacebookAdapter, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public onNetworkInitCallbackFailed(java.lang.String):void {
        // registers=5, insnsUnits=97, instructions=49, tries=0
        // const-string: "Banner"
        // const-string: "Interstitial"
        // const-string: "Rewarded Video"
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onNetworkInitCallbackLoadSuccess(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onNetworkInitCallbackSuccess():void {
        // registers=3, insnsUnits=79, instructions=40, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
    }
    public releaseMemory(com.ironsource.mediationsdk.IronSource$AD_UNIT, org.json.JSONObject):void {
        // registers=5, insnsUnits=165, instructions=77, tries=0
        // const-string: "adUnit = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.RewardedVideoAd
        // type-ref: com.facebook.ads.InterstitialAd
        // type-ref: com.facebook.ads.AdView
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToFBListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRVPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRvAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToFBListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mISPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->BANNER:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mBNPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.RewardedVideoAd.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.InterstitialAd.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.AdView.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
    }
    public reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "unsupported method"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    protected setMetaData(java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=119, instructions=54, tries=1
        // const-string: "key = "
        // const-string: ", values = "
        // const-string: "facebook_is_cacheflag"
        // const-string: "flag = "
        // const-string: "flag is unknown or all, set all as default"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialFacebookFlags:java.util.EnumSet
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialFacebookFlags:java.util.EnumSet
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialFacebookFlags:java.util.EnumSet
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.EnumSet.clear():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getFacebookCacheFlag(java.lang.String):com.facebook.ads.CacheFlag
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.CacheFlag.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.EnumSet.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.getFacebookAllCacheFlags():java.util.EnumSet
    }
    public showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=6, insnsUnits=47, instructions=21, tries=0
        // const-string: "placementId"
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter$4
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter$4.<init>(com.ironsource.adapters.facebook.FacebookAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=6, insnsUnits=47, instructions=21, tries=0
        // const-string: "placementId"
        // const-string: "placementId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.facebook.FacebookAdapter$2
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.facebook.FacebookAdapter->mRvAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter$2.<init>(com.ironsource.adapters.facebook.FacebookAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
        // invoke: com.ironsource.adapters.facebook.FacebookAdapter.postOnUIThread(java.lang.Runnable):void
    }
}
