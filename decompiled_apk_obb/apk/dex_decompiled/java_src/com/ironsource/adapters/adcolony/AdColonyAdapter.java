package com.ironsource.adapters.adcolony;
// SourceFile: AdColonyAdapter.java from classes2.dex
class AdColonyAdapter extends com.ironsource.mediationsdk.AbstractAdapter {
    private static final java.lang.String GitHash;
    private static final java.lang.String META_DATA_ADCOLONY_COPPA;
    private static final java.lang.String VERSION;
    private static com.adcolony.sdk.AdColonyAppOptions mAdColonyOptions;
    private static java.util.concurrent.atomic.AtomicBoolean mAlreadyInitiated;
    private final java.lang.String ADM;
    private final java.lang.String ALL_ZONE_IDS;
    private final java.lang.String APP_ID;
    private final java.lang.String ZONE_ID;
    private com.adcolony.sdk.AdColonyInterstitialListener mAdColonyInterstitialListener;
    private com.adcolony.sdk.AdColonyRewardListener mAdColonyRewardListener;
    private com.adcolony.sdk.AdColonyInterstitialListener mAdColonyRewardedVideoListener;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerAdView;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerLayout;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerListener;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToIsListener;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToRvListener;
    private java.util.concurrent.ConcurrentHashMap mZoneToAdMap;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAlreadyInitiated:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.adcolony.sdk.AdColonyAppOptions.<init>():void
    }
    private <init>(java.lang.String):void {
        // registers=2, insnsUnits=66, instructions=30, tries=0
        // const-string: "appID"
        // const-string: "zoneId"
        // const-string: "zoneIds"
        // const-string: "adm"
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->APP_ID:java.lang.String
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->ZONE_ID:java.lang.String
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->ALL_ZONE_IDS:java.lang.String
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->ADM:java.lang.String
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerAdView:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToRvListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToIsListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->LOAD_WHILE_SHOW_BY_NETWORK:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mLWSSupportState:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    static access$000(com.ironsource.adapters.adcolony.AdColonyAdapter, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.loadRewardedVideoInternal(java.lang.String):void
    }
    static access$100(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToRvListener:java.util.concurrent.ConcurrentHashMap
    }
    static access$200(com.ironsource.adapters.adcolony.AdColonyAdapter, java.lang.String, java.lang.String, java.lang.String[]):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.init(java.lang.String, java.lang.String, java.lang.String[]):void
    }
    static access$300(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToIsListener:java.util.concurrent.ConcurrentHashMap
    }
    static access$400(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
    }
    static access$500(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneToAdMap:java.util.concurrent.ConcurrentHashMap
    }
    static access$600(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
    }
    static access$700(com.ironsource.adapters.adcolony.AdColonyAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerAdView:java.util.concurrent.ConcurrentHashMap
    }
    static access$800(com.ironsource.adapters.adcolony.AdColonyAdapter, com.ironsource.mediationsdk.ISBannerSize):android.widget.FrameLayout$LayoutParams {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getBannerLayoutParams(com.ironsource.mediationsdk.ISBannerSize):android.widget.FrameLayout$LayoutParams
    }
    private getBannerLayoutParams(com.ironsource.mediationsdk.ISBannerSize):android.widget.FrameLayout$LayoutParams {
        // registers=8, insnsUnits=224, instructions=101, tries=0
        // const-string: "CUSTOM"
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // type-ref: android.widget.FrameLayout$LayoutParams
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
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getWidth():int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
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
    private getBannerListener():com.adcolony.sdk.AdColonyAdViewListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyBannerAdUnitListener.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter):void
    }
    private getBannerSize(com.ironsource.mediationsdk.ISBannerSize):com.adcolony.sdk.AdColonyAdSize {
        // registers=5, insnsUnits=152, instructions=68, tries=0
        // const-string: "CUSTOM"
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // type-ref: com.adcolony.sdk.AdColonyAdSize
        // field-ref: com.adcolony.sdk.AdColonyAdSize->LEADERBOARD:com.adcolony.sdk.AdColonyAdSize
        // field-ref: com.adcolony.sdk.AdColonyAdSize->BANNER:com.adcolony.sdk.AdColonyAdSize
        // field-ref: com.adcolony.sdk.AdColonyAdSize->BANNER:com.adcolony.sdk.AdColonyAdSize
        // field-ref: com.adcolony.sdk.AdColonyAdSize->MEDIUM_RECTANGLE:com.adcolony.sdk.AdColonyAdSize
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getWidth():int
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: com.adcolony.sdk.AdColonyAdSize.<init>(int, int):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
    }
    private getBiddingData():java.util.Map {
        // registers=6, insnsUnits=77, instructions=34, tries=0
        // const-string: ""
        // const-string: "token = "
        // const-string: "sdkVersion = "
        // const-string: "sdkVersion"
        // const-string: "token"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.adcolony.sdk.AdColony.collectSignals():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getCoreSDKVersion():java.lang.String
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
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "AdColony"
        // const-string: "4.3.9"
        // const-string: "com.adcolony.sdk.AdColonyInterstitialActivity"
        // const-string: "com.adcolony.sdk.AdColonyAdViewActivity"
        // type-ref: com.ironsource.mediationsdk.IntegrationData
        // type-ref: java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->activities:java.lang.String[]
        // invoke: com.ironsource.mediationsdk.IntegrationData.<init>(java.lang.String, java.lang.String):void
    }
    private getInterstitialListener():com.adcolony.sdk.AdColonyInterstitialListener {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyInterstitialAdUnitListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyInterstitialListener:com.adcolony.sdk.AdColonyInterstitialListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyInterstitialListener:com.adcolony.sdk.AdColonyInterstitialListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyInterstitialListener:com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyInterstitialAdUnitListener.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter):void
    }
    private getRewardListener():com.adcolony.sdk.AdColonyRewardListener {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardAdUnitListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyRewardListener:com.adcolony.sdk.AdColonyRewardListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyRewardListener:com.adcolony.sdk.AdColonyRewardListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyRewardListener:com.adcolony.sdk.AdColonyRewardListener
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardAdUnitListener.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter):void
    }
    private getRewardedVideoListener():com.adcolony.sdk.AdColonyInterstitialListener {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyRewardedVideoListener:com.adcolony.sdk.AdColonyInterstitialListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyRewardedVideoListener:com.adcolony.sdk.AdColonyInterstitialListener
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyRewardedVideoListener:com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$AdColonyRewardedVideoAdUnitListener.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter):void
    }
    private init(java.lang.String, java.lang.String, java.lang.String[]):void {
        // registers=7, insnsUnits=83, instructions=38, tries=0
        // const-string: "appId = "
        // const-string: "setUserID to "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAlreadyInitiated:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setUserID(java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: android.app.Activity.getApplication():android.app.Application
        // invoke: com.adcolony.sdk.AdColony.configure(android.app.Application, com.adcolony.sdk.AdColonyAppOptions, java.lang.String, java.lang.String[]):boolean
    }
    private initBannersInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // const-string: "Banner"
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$5
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$5.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.validateInitParams(org.json.JSONObject, java.lang.String, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void
    }
    private initInterstitialInternal(java.lang.String, java.lang.String, boolean, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // const-string: "Interstitial"
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$4
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$4.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.validateInitParams(org.json.JSONObject, java.lang.String, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void
    }
    private initRewardedVideoInternal(org.json.JSONObject, java.lang.String, boolean, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void {
        // registers=12, insnsUnits=17, instructions=11, tries=0
        // const-string: "Rewarded Video"
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$3
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$3.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.validateInitParams(org.json.JSONObject, java.lang.String, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void
    }
    private isBannerSizeSupported(com.ironsource.mediationsdk.ISBannerSize):boolean {
        // registers=6, insnsUnits=114, instructions=48, tries=0
        // const-string: "CUSTOM"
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
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private isCOPPAMetaData(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "AdColony_COPPA"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    private loadBannerInternal(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, com.adcolony.sdk.AdColonyAdOptions):void {
        // registers=7, insnsUnits=177, instructions=80, tries=1
        // const-string: "zoneId"
        // const-string: "error - missing param zoneId"
        // const-string: "Banner"
        // const-string: "missing param = "
        // const-string: "loadBanner - size not supported, size = "
        // const-string: "loading banner with zone id "
        // const-string: "exception while trying to load banner ad "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String, java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.isBannerSizeSupported(com.ironsource.mediationsdk.ISBannerSize):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.unsupportedBannerSize(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getBannerSize(com.ironsource.mediationsdk.ISBannerSize):com.adcolony.sdk.AdColonyAdSize
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getBannerListener():com.adcolony.sdk.AdColonyAdViewListener
        // invoke: com.adcolony.sdk.AdColony.requestAdView(java.lang.String, com.adcolony.sdk.AdColonyAdViewListener, com.adcolony.sdk.AdColonyAdSize, com.adcolony.sdk.AdColonyAdOptions):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private loadInterstitialInternal(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=6, insnsUnits=69, instructions=31, tries=1
        // const-string: "zoneId"
        // const-string: "loading interstitial with zone id "
        // const-string: "exception while trying to load IS ad "
        // const-string: "Interstitial"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getInterstitialListener():com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.adcolony.sdk.AdColony.requestInterstitial(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    private loadInterstitialInternalForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=7, insnsUnits=80, instructions=36, tries=1
        // const-string: "zoneId"
        // const-string: "loading interstitial with zone id "
        // const-string: "adm"
        // const-string: "exception while trying to load IS for bidding ad "
        // const-string: "Interstitial"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.AdColonyAdOptions
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyAdOptions.<init>():void
        // invoke: com.adcolony.sdk.AdColonyAdOptions.setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAdOptions
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getInterstitialListener():com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.adcolony.sdk.AdColony.requestInterstitial(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener, com.adcolony.sdk.AdColonyAdOptions):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    private loadRewardedVideoInternal(java.lang.String):void {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "loading reward video with zone id "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getRewardedVideoListener():com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.adcolony.sdk.AdColony.requestInterstitial(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener):boolean
    }
    private loadRewardedVideoInternalForBidding(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=41, instructions=18, tries=0
        // const-string: "loading reward video with zone id "
        // const-string: "adm"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.AdColonyAdOptions
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyAdOptions.<init>():void
        // invoke: com.adcolony.sdk.AdColonyAdOptions.setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAdOptions
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getRewardedVideoListener():com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.adcolony.sdk.AdColony.requestInterstitial(java.lang.String, com.adcolony.sdk.AdColonyInterstitialListener, com.adcolony.sdk.AdColonyAdOptions):boolean
    }
    private setCCPAValue(java.lang.String):void {
        // registers=7, insnsUnits=90, instructions=41, tries=0
        // const-string: "1"
        // const-string: "0"
        // const-string: "value = "
        // const-string: " consentString = "
        // const-string: "CCPA"
        // const-string: "consent = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAlreadyInitiated:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getMetaDataBooleanValue(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setPrivacyFrameworkRequired(java.lang.String, boolean):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setPrivacyConsentString(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColony.setAppOptions(com.adcolony.sdk.AdColonyAppOptions):boolean
    }
    private setCOPPAValue(java.lang.String):void {
        // registers=5, insnsUnits=69, instructions=30, tries=0
        // const-string: "value = "
        // const-string: "COPPA"
        // const-string: "coppa = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAlreadyInitiated:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getMetaDataBooleanValue(java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setPrivacyFrameworkRequired(java.lang.String, boolean):com.adcolony.sdk.AdColonyAppOptions
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColony.setAppOptions(com.adcolony.sdk.AdColonyAppOptions):boolean
    }
    public static startAdapter(java.lang.String):com.ironsource.adapters.adcolony.AdColonyAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.<init>(java.lang.String):void
    }
    private validateInitParams(org.json.JSONObject, java.lang.String, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void {
        // registers=7, insnsUnits=91, instructions=44, tries=0
        // const-string: "appID"
        // const-string: "zoneId"
        // const-string: "zoneIds"
        // const-string: "error - missing param = appID"
        // const-string: "missing param = appID"
        // const-string: "error - missing param = zoneId"
        // const-string: "missing param = zoneId"
        // const-string: "error - missing param = zoneIds"
        // const-string: "missing param = zoneIds"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener.onFail(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener.onFail(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener.onFail(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener.onSuccess():void
    }
    public destroyBanner(org.json.JSONObject):void {
        // registers=5, insnsUnits=57, instructions=25, tries=0
        // const-string: "zoneId"
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.AdColonyAdView
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerAdView:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerAdView:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyAdView.destroy():boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
    }
    public fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "zoneId"
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.loadRewardedVideoInternal(java.lang.String):void
    }
    public getBannerBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getBiddingData():java.util.Map
    }
    public getCoreSDKVersion():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.AdColony.getSDKVersion():java.lang.String
    }
    public getInterstitialBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getBiddingData():java.util.Map
    }
    public getRewardedVideoBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getBiddingData():java.util.Map
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "4.3.9"
    }
    public initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=12, insnsUnits=21, instructions=12, tries=0
        // const-string: ""
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$2
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$2.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.initRewardedVideoInternal(org.json.JSONObject, java.lang.String, boolean, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void
    }
    public initBannerForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.initBannersInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
    }
    public initBanners(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.initBannersInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
    }
    public initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.initInterstitialInternal(java.lang.String, java.lang.String, boolean, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    public initInterstitialForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.initInterstitialInternal(java.lang.String, java.lang.String, boolean, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    public initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=12, insnsUnits=21, instructions=12, tries=0
        // const-string: ""
        // type-ref: com.ironsource.adapters.adcolony.AdColonyAdapter$1
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter$1.<init>(com.ironsource.adapters.adcolony.AdColonyAdapter, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.initRewardedVideoInternal(org.json.JSONObject, java.lang.String, boolean, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, com.ironsource.adapters.adcolony.AdColonyAdapter$ResultListener):void
    }
    public isInterstitialReady(org.json.JSONObject):boolean {
        // registers=6, insnsUnits=49, instructions=25, tries=1
        // const-string: "zoneId"
        // const-string: "exception = "
        // type-ref: com.adcolony.sdk.AdColonyInterstitial
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.isExpired():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public isRewardedVideoAvailable(org.json.JSONObject):boolean {
        // registers=6, insnsUnits=87, instructions=44, tries=1
        // const-string: "zoneId"
        // const-string: "isRewardedVideoAvailable="
        // const-string: "exception = "
        // type-ref: com.adcolony.sdk.AdColonyInterstitial
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.isExpired():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.loadBannerInternal(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, com.adcolony.sdk.AdColonyAdOptions):void
    }
    public loadBannerForBidding(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void {
        // registers=7, insnsUnits=22, instructions=10, tries=0
        // const-string: ""
        // const-string: "adm"
        // type-ref: com.adcolony.sdk.AdColonyAdOptions
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyAdOptions.<init>():void
        // invoke: com.adcolony.sdk.AdColonyAdOptions.setOption(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAdOptions
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.loadBannerInternal(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, com.adcolony.sdk.AdColonyAdOptions):void
    }
    public loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.loadInterstitialInternal(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    public loadInterstitialForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.loadInterstitialInternalForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
    }
    public loadRewardedVideoForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "zoneId"
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.loadRewardedVideoInternalForBidding(java.lang.String, java.lang.String):void
    }
    public reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=6, insnsUnits=135, instructions=61, tries=0
        // const-string: "zoneId"
        // const-string: "zoneId = "
        // const-string: "error - missing data banner layout for zoneId = "
        // const-string: "missing param = "
        // const-string: "Banner"
        // const-string: "error - missing listener for zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: com.ironsource.mediationsdk.IronSourceBannerLayout
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String, java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    protected setConsent(boolean):void {
        // registers=5, insnsUnits=56, instructions=26, tries=0
        // const-string: "1"
        // const-string: "0"
        // const-string: "GDPR"
        // const-string: "consent = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAlreadyInitiated:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mAdColonyOptions:com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setPrivacyConsentString(java.lang.String, java.lang.String):com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.setPrivacyFrameworkRequired(java.lang.String, boolean):com.adcolony.sdk.AdColonyAppOptions
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColony.setAppOptions(com.adcolony.sdk.AdColonyAppOptions):boolean
    }
    protected setMetaData(java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=76, instructions=36, tries=0
        // const-string: "key = "
        // const-string: ", value = "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes->META_DATA_VALUE_BOOLEAN:com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes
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
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.setCCPAValue(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.isCOPPAMetaData(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.formatValueForType(java.lang.String, com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.setCOPPAValue(java.lang.String):void
    }
    public shouldBindBannerViewOnReload():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=8, insnsUnits=99, instructions=45, tries=1
        // const-string: "Interstitial"
        // const-string: "zoneId"
        // const-string: "show zoneId ="
        // const-string: "ad is expired"
        // const-string: "exception while trying to show ad "
        // type-ref: com.adcolony.sdk.AdColonyInterstitial
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.isExpired():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.adcolony.sdk.AdColonyInterstitial.show():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=8, insnsUnits=107, instructions=49, tries=1
        // const-string: "Rewarded Video"
        // const-string: "zoneId"
        // const-string: "show zoneId ="
        // const-string: "ad is expired"
        // const-string: "exception while trying to show ad "
        // type-ref: com.adcolony.sdk.AdColonyInterstitial
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.adcolony.AdColonyAdapter->mZoneToAdMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.isExpired():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.adcolony.AdColonyAdapter.getRewardListener():com.adcolony.sdk.AdColonyRewardListener
        // invoke: com.adcolony.sdk.AdColony.setRewardListener(com.adcolony.sdk.AdColonyRewardListener):boolean
        // invoke: com.adcolony.sdk.AdColonyInterstitial.show():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
}
