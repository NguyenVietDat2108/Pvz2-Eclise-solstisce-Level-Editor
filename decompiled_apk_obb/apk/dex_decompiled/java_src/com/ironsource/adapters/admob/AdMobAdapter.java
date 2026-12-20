package com.ironsource.adapters.admob;
// SourceFile: AdMobAdapter.java from classes2.dex
public class AdMobAdapter extends com.ironsource.mediationsdk.AbstractAdapter implements com.ironsource.mediationsdk.INetworkInitCallbackListener {
    public static int BN_FAILED_TO_RELOAD_ERROR_CODE;
    private static final java.lang.String CORE_SDK_VERSION;
    private static final java.lang.String GitHash;
    public static int IS_NOT_READY_ERROR_CODE;
    public static int RV_NOT_READY_ERROR_CODE;
    private static final java.lang.String VERSION;
    private static java.util.HashSet initCallbackListeners;
    private static java.lang.Boolean mCCPAValue;
    private static java.lang.Boolean mConsent;
    private static java.lang.Integer mCoppaValue;
    private static java.lang.Integer mEuValue;
    private static com.ironsource.adapters.admob.AdMobAdapter$InitState mInitState;
    private static java.lang.String mRatingValue;
    private static java.util.concurrent.atomic.AtomicBoolean mWasInitCalled;
    private final java.lang.String AD_UNIT_ID;
    private final java.lang.String INIT_RESPONSE_REQUIRED;
    private final java.lang.String IRONSOURCE_REQUEST_AGENT;
    private final java.lang.String NETWORK_ONLY_INIT;
    private java.util.concurrent.ConcurrentHashMap mAdIdToBannerAd;
    private java.util.concurrent.ConcurrentHashMap mAdIdToInterstitialAd;
    private java.util.concurrent.ConcurrentHashMap mAdIdToRewardedVideoAd;
    private java.util.concurrent.ConcurrentHashMap mAdUnitIdToBannerListener;
    private java.util.concurrent.ConcurrentHashMap mAdUnitIdToInterstitialListener;
    private java.util.concurrent.ConcurrentHashMap mAdUnitIdToRewardedVideoListener;
    private java.util.concurrent.ConcurrentHashMap mInterstitialAdsAvailability;
    private java.util.concurrent.ConcurrentHashMap mRewardedVideoAdsAvailability;
    private java.util.concurrent.CopyOnWriteArraySet mRewardedVideoPlacementsForInitCallbacks;

    static <clinit>():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.HashSet
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mWasInitCalled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$InitState->INIT_STATE_NONE:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInitState:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.HashSet.<init>():void
    }
    private <init>(java.lang.String):void {
        // registers=3, insnsUnits=94, instructions=42, tries=0
        // const-string: "ironSource"
        // const-string: "adUnitId"
        // const-string: "networkOnlyInit"
        // const-string: "initResponseRequired"
        // const-string: ""
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->IRONSOURCE_REQUEST_AGENT:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->AD_UNIT_ID:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->NETWORK_ONLY_INIT:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->INIT_RESPONSE_REQUIRED:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->LOAD_WHILE_SHOW_BY_INSTANCE:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mLWSSupportState:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    static access$000(com.ironsource.adapters.admob.AdMobAdapter):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.initializationSuccess():void
    }
    static access$100(com.ironsource.adapters.admob.AdMobAdapter):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.initializationFailure():void
    }
    static access$1000(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
    }
    static access$1100(com.ironsource.adapters.admob.AdMobAdapter):com.google.android.gms.ads.AdRequest {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.createAdRequest():com.google.android.gms.ads.AdRequest
    }
    static access$1200(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
    }
    static access$1300(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String):com.google.android.gms.ads.interstitial.InterstitialAd {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.getInterstitialAd(java.lang.String):com.google.android.gms.ads.interstitial.InterstitialAd
    }
    static access$1400(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.isInterstitialReadyForAdUnitId(java.lang.String):boolean
    }
    static access$1500(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToBannerListener:java.util.concurrent.ConcurrentHashMap
    }
    static access$1600(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToBannerAd:java.util.concurrent.ConcurrentHashMap
    }
    static access$200():com.ironsource.adapters.admob.AdMobAdapter$InitState {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInitState:com.ironsource.adapters.admob.AdMobAdapter$InitState
    }
    static access$300(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.initSDK(org.json.JSONObject):void
    }
    static access$400(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.loadRewardedVideoAdFromAdMob(java.lang.String):void
    }
    static access$500(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
    }
    static access$600(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.isRewardedVideoAvailableForAdUnitId(java.lang.String):boolean
    }
    static access$700(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
    }
    static access$800(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
    }
    static access$900(com.ironsource.adapters.admob.AdMobAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
    }
    private createAdRequest():com.google.android.gms.ads.AdRequest {
        // registers=6, insnsUnits=116, instructions=51, tries=0
        // const-string: "ironSource"
        // const-string: "mConsent = "
        // const-string: "npa"
        // const-string: "1"
        // const-string: "mCCPAValue = "
        // const-string: "rdp"
        // type-ref: com.google.android.gms.ads.AdRequest$Builder
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.ads.mediation.admob.AdMobAdapter
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mConsent:java.lang.Boolean
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mCCPAValue:java.lang.Boolean
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mConsent:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mConsent:java.lang.Boolean
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mCCPAValue:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mCCPAValue:java.lang.Boolean
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mCCPAValue:java.lang.Boolean
        // invoke: com.google.android.gms.ads.AdRequest$Builder.<init>():void
        // invoke: com.google.android.gms.ads.AdRequest$Builder.setRequestAgent(java.lang.String):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.setRequestConfiguration():void
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.gms.ads.AdRequest$Builder.addNetworkExtrasBundle(java.lang.Class, android.os.Bundle):com.google.android.gms.ads.AdRequest$Builder
        // invoke: com.google.android.gms.ads.AdRequest$Builder.build():com.google.android.gms.ads.AdRequest
    }
    private getAdMobCoppaValue(java.lang.String):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getMetaDataBooleanValue(java.lang.String):boolean
    }
    private getAdMobEuValue(java.lang.String):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getMetaDataBooleanValue(java.lang.String):boolean
    }
    private getAdMobRatingValue(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=146, instructions=64, tries=0
        // const-string: "The ratingValue is null"
        // const-string: "max_ad_content_rating_t"
        // const-string: "max_ad_content_rating_g"
        // const-string: "max_ad_content_rating_pg"
        // const-string: "max_ad_content_rating_ma"
        // const-string: "The ratingValue = "
        // const-string: " is undefine"
        // const-string: ""
        // const-string: "T"
        // const-string: "G"
        // const-string: "PG"
        // const-string: "MA"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    private getAdSize(com.ironsource.mediationsdk.ISBannerSize, boolean):com.google.android.gms.ads.AdSize {
        // registers=6, insnsUnits=142, instructions=63, tries=0
        // const-string: "CUSTOM"
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // type-ref: com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->LEADERBOARD:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->LARGE_BANNER:com.google.android.gms.ads.AdSize
        // field-ref: com.google.android.gms.ads.AdSize->MEDIUM_RECTANGLE:com.google.android.gms.ads.AdSize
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
        // invoke: com.google.android.gms.ads.AdSize.<init>(int, int):void
    }
    public static getIntegrationData(android.app.Activity):com.ironsource.mediationsdk.IntegrationData {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "AdMob"
        // const-string: "4.3.23"
        // const-string: "com.google.android.gms.ads.AdActivity"
        // type-ref: com.ironsource.mediationsdk.IntegrationData
        // type-ref: java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->activities:java.lang.String[]
        // invoke: com.ironsource.mediationsdk.IntegrationData.<init>(java.lang.String, java.lang.String):void
    }
    private getInterstitialAd(java.lang.String):com.google.android.gms.ads.interstitial.InterstitialAd {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: com.google.android.gms.ads.interstitial.InterstitialAd
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    private initSDK(org.json.JSONObject):void {
        // registers=6, insnsUnits=118, instructions=56, tries=0
        // const-string: ""
        // const-string: "networkOnlyInit"
        // const-string: "disableMediationAdapterInitialization"
        // const-string: "initResponseRequired"
        // const-string: "init and wait for callback"
        // const-string: "init without callback"
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$1
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInitState:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$InitState->INIT_STATE_NONE:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInitState:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$InitState->INIT_STATE_IN_PROGRESS:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mWasInitCalled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$InitState->INIT_STATE_IN_PROGRESS:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInitState:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.google.android.gms.ads.MobileAds.disableMediationAdapterInitialization(android.content.Context):void
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$1.<init>(com.ironsource.adapters.admob.AdMobAdapter):void
        // invoke: com.google.android.gms.ads.MobileAds.initialize(android.content.Context, com.google.android.gms.ads.initialization.OnInitializationCompleteListener):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.ads.MobileAds.initialize(android.content.Context):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.initializationSuccess():void
    }
    private initializationFailure():void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$InitState->INIT_STATE_FAILED:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInitState:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackFailed(java.lang.String):void
        // invoke: java.util.HashSet.clear():void
    }
    private initializationSuccess():void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter$InitState->INIT_STATE_SUCCESS:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInitState:com.ironsource.adapters.admob.AdMobAdapter$InitState
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackSuccess():void
        // invoke: java.util.HashSet.clear():void
    }
    private final isInterstitialReadyForAdUnitId(java.lang.String):boolean {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private isRewardedVideoAvailableForAdUnitId(java.lang.String):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private loadRewardedVideoAdFromAdMob(java.lang.String):void {
        // registers=5, insnsUnits=53, instructions=24, tries=0
        // const-string: "adUnitId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$6
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.createAdRequest():com.google.android.gms.ads.AdRequest
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$6.<init>(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String):void
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.load(android.content.Context, java.lang.String, com.google.android.gms.ads.AdRequest, com.google.android.gms.ads.rewarded.RewardedAdLoadCallback):void
    }
    private setAdMobMetaDataValue(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=244, instructions=104, tries=0
        // const-string: "admob_tfua"
        // const-string: "admob_tfcd"
        // const-string: "MetaData value for key "
        // const-string: " is invalid "
        // const-string: "admob_maxcontentrating"
        // const-string: "key = "
        // const-string: ", euValue = "
        // const-string: ", coppaValue = "
        // const-string: ", ratingValue = "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes->META_DATA_VALUE_BOOLEAN:com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mEuValue:java.lang.Integer
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mEuValue:java.lang.Integer
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mCoppaValue:java.lang.Integer
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mCoppaValue:java.lang.Integer
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRatingValue:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRatingValue:java.lang.String
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.formatValueForType(java.lang.String, com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.getAdMobEuValue(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.getAdMobCoppaValue(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.getAdMobRatingValue(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.setRequestConfiguration():void
    }
    private setCCPAValue(boolean):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "value = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mCCPAValue:java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private setRequestConfiguration():void {
        // registers=4, insnsUnits=66, instructions=34, tries=0
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mCoppaValue:java.lang.Integer
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mEuValue:java.lang.Integer
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRatingValue:java.lang.String
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRatingValue:java.lang.String
        // invoke: com.google.android.gms.ads.MobileAds.getRequestConfiguration():com.google.android.gms.ads.RequestConfiguration
        // invoke: com.google.android.gms.ads.RequestConfiguration.toBuilder():com.google.android.gms.ads.RequestConfiguration$Builder
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.setTagForChildDirectedTreatment(int):com.google.android.gms.ads.RequestConfiguration$Builder
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.build():com.google.android.gms.ads.RequestConfiguration
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.setTagForUnderAgeOfConsent(int):com.google.android.gms.ads.RequestConfiguration$Builder
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.build():com.google.android.gms.ads.RequestConfiguration
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.setMaxAdContentRating(java.lang.String):com.google.android.gms.ads.RequestConfiguration$Builder
        // invoke: com.google.android.gms.ads.RequestConfiguration$Builder.build():com.google.android.gms.ads.RequestConfiguration
        // invoke: com.google.android.gms.ads.MobileAds.setRequestConfiguration(com.google.android.gms.ads.RequestConfiguration):void
    }
    public static startAdapter(java.lang.String):com.ironsource.adapters.admob.AdMobAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.<init>(java.lang.String):void
    }
    public destroyBanner(org.json.JSONObject):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$13
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$13.<init>(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: ""
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$4
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$4.<init>(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public getCoreSDKVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "20.4.0"
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "4.3.23"
    }
    public initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=7, insnsUnits=60, instructions=27, tries=0
        // const-string: "adUnitId"
        // const-string: "adUnitId = "
        // const-string: "adUnitId is empty"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$3
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$3.<init>(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initBanners(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=7, insnsUnits=55, instructions=25, tries=0
        // const-string: "adUnitId"
        // const-string: "AdMobAdapter loadBanner adUnitId is empty"
        // const-string: "Banner"
        // const-string: "adUnitId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$10
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$10.<init>(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.BannerSmashListener, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=7, insnsUnits=55, instructions=25, tries=0
        // const-string: "adUnitId"
        // const-string: "Missing params: 'adUnitId' "
        // const-string: "Interstitial"
        // const-string: "adUnitId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$7
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$7.<init>(com.ironsource.adapters.admob.AdMobAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=7, insnsUnits=72, instructions=32, tries=0
        // const-string: "adUnitId"
        // const-string: "adUnitId = "
        // const-string: "adUnitId is empty"
        // const-string: "missing credentials - adUnitId"
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$2
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.add(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$2.<init>(com.ironsource.adapters.admob.AdMobAdapter, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public final isInterstitialReady(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "adUnitId"
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.isInterstitialReadyForAdUnitId(java.lang.String):boolean
    }
    protected isNoFillError(int):boolean {
        // registers=3, insnsUnits=12, instructions=9, tries=0
    }
    public isRewardedVideoAvailable(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "adUnitId"
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.isRewardedVideoAvailableForAdUnitId(java.lang.String):boolean
    }
    public loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=11, insnsUnits=79, instructions=39, tries=0
        // const-string: "banner == null"
        // const-string: "adUnitId"
        // const-string: "AdMob"
        // const-string: "adUnitId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$11
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.getAdSize(com.ironsource.mediationsdk.ISBannerSize, boolean):com.google.android.gms.ads.AdSize
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.unsupportedBannerSize(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$11.<init>(com.ironsource.adapters.admob.AdMobAdapter, com.ironsource.mediationsdk.IronSourceBannerLayout, com.google.android.gms.ads.AdSize, java.lang.String, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$8
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$8.<init>(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public onNetworkInitCallbackFailed(java.lang.String):void {
        // registers=6, insnsUnits=120, instructions=61, tries=0
        // const-string: "AdMob sdk init failed"
        // const-string: "Interstitial"
        // const-string: "Banner"
        // const-string: "Rewarded Video"
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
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
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.contains(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onNetworkInitCallbackLoadSuccess(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onNetworkInitCallbackSuccess():void {
        // registers=4, insnsUnits=99, instructions=50, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.loadRewardedVideoAdFromAdMob(java.lang.String):void
    }
    public releaseMemory(com.ironsource.mediationsdk.IronSource$AD_UNIT, org.json.JSONObject):void {
        // registers=5, insnsUnits=161, instructions=76, tries=0
        // const-string: "adUnit = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.ads.rewarded.RewardedAd
        // type-ref: com.google.android.gms.ads.interstitial.InterstitialAd
        // type-ref: com.google.android.gms.ads.AdView
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->BANNER:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mAdUnitIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.rewarded.RewardedAd.setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.interstitial.InterstitialAd.setFullScreenContentCallback(com.google.android.gms.ads.FullScreenContentCallback):void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.ads.AdView.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
    }
    public reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=6, insnsUnits=37, instructions=16, tries=0
        // const-string: "adUnitId"
        // const-string: "adUnitId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$12
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$12.<init>(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject, java.lang.String):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    protected setConsent(boolean):void {
        // registers=5, insnsUnits=29, instructions=13, tries=0
        // const-string: "consent = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.admob.AdMobAdapter->mConsent:java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    protected setMetaData(java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=74, instructions=35, tries=0
        // const-string: "key = "
        // const-string: ", value = "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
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
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.setCCPAValue(boolean):void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.setAdMobMetaDataValue(java.lang.String, java.lang.String):void
    }
    public showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$9
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$9.<init>(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ironsource.adapters.admob.AdMobAdapter$5
        // invoke: com.ironsource.adapters.admob.AdMobAdapter$5.<init>(com.ironsource.adapters.admob.AdMobAdapter, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
        // invoke: com.ironsource.adapters.admob.AdMobAdapter.postOnUIThread(java.lang.Runnable):void
    }
}
