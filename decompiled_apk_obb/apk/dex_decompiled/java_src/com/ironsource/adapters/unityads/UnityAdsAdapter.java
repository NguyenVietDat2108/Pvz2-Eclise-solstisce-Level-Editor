package com.ironsource.adapters.unityads;
// SourceFile: UnityAdsAdapter.java from classes2.dex
class UnityAdsAdapter extends com.ironsource.mediationsdk.AbstractAdapter implements com.unity3d.services.banners.BannerView$IListener, com.ironsource.mediationsdk.INetworkInitCallbackListener {
    private static final java.lang.String GitHash;
    private static final java.lang.String VERSION;
    private static java.util.HashSet initCallbackListeners;
    private static java.lang.Boolean mCCPACollectingUserData;
    private static java.lang.Boolean mCOPPACollectingUserData;
    private static java.lang.Boolean mConsentCollectingUserData;
    private static java.util.concurrent.atomic.AtomicBoolean mDidInit;
    private static com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState mInitState;
    private final java.lang.String CONSENT_CCPA;
    private final java.lang.String CONSENT_GDPR;
    private final java.lang.String GAME_ID;
    private final java.lang.String UNITYADS_COPPA;
    private final java.lang.String UNITYADS_METADATA_COPPA_KEY;
    private final java.lang.String ZONE_ID;
    private java.util.concurrent.ConcurrentHashMap mInterstitialAdsAvailability;
    private java.util.concurrent.ConcurrentHashMap mInterstitialZoneIdToLoadedAdObjectId;
    private java.util.concurrent.ConcurrentHashMap mRewardedVideoAdsAvailability;
    private java.util.concurrent.CopyOnWriteArraySet mRewardedVideoPlacementsForInitCallbacks;
    private java.util.concurrent.ConcurrentHashMap mRewardedVideoZoneIdToLoadedAdObjectId;
    private final java.lang.Object mUnityAdsStorageLock;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerAd;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerLayout;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerListener;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToInterstitialListener;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToRewardedVideoListener;

    static <clinit>():void {
        // registers=2, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.HashSet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mDidInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState->NOT_INIT:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInitState:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mConsentCollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mCCPACollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mCOPPACollectingUserData:java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.HashSet.<init>():void
    }
    private <init>(java.lang.String):void {
        // registers=3, insnsUnits=112, instructions=50, tries=0
        // const-string: "sourceId"
        // const-string: "zoneId"
        // const-string: "gdpr.consent"
        // const-string: "privacy.consent"
        // const-string: "coppa.override"
        // const-string: "unityads_coppa"
        // const-string: ""
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->GAME_ID:java.lang.String
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->ZONE_ID:java.lang.String
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->CONSENT_GDPR:java.lang.String
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->CONSENT_CCPA:java.lang.String
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->UNITYADS_COPPA:java.lang.String
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->UNITYADS_METADATA_COPPA_KEY:java.lang.String
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mUnityAdsStorageLock:java.lang.Object
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialZoneIdToLoadedAdObjectId:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoZoneIdToLoadedAdObjectId:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.<init>(java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    private createLayoutParams(com.unity3d.services.banners.UnityBannerSize):android.widget.FrameLayout$LayoutParams {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.unity3d.services.banners.UnityBannerSize.getWidth():int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
    }
    private errorForUnsupportedAdapter(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "UnitAds SDK version is not supported"
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
    }
    public static getAdapterSDKVersion():java.lang.String {
        // registers=1, insnsUnits=7, instructions=5, tries=1
        // invoke: com.unity3d.ads.UnityAds.getVersion():java.lang.String
    }
    private getBannerSize(com.ironsource.mediationsdk.ISBannerSize, boolean):com.unity3d.services.banners.UnityBannerSize {
        // registers=5, insnsUnits=106, instructions=46, tries=0
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // type-ref: com.unity3d.services.banners.UnityBannerSize
        // type-ref: com.unity3d.services.banners.UnityBannerSize
        // type-ref: com.unity3d.services.banners.UnityBannerSize
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.banners.UnityBannerSize.<init>(int, int):void
        // invoke: com.unity3d.services.banners.UnityBannerSize.<init>(int, int):void
        // invoke: com.unity3d.services.banners.UnityBannerSize.<init>(int, int):void
    }
    private getBannerView(com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String):com.unity3d.services.banners.BannerView {
        // registers=5, insnsUnits=66, instructions=31, tries=0
        // type-ref: com.unity3d.services.banners.BannerView
        // type-ref: com.unity3d.services.banners.BannerView
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.banners.BannerView.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getBannerSize(com.ironsource.mediationsdk.ISBannerSize, boolean):com.unity3d.services.banners.UnityBannerSize
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.unity3d.services.banners.BannerView.<init>(android.app.Activity, java.lang.String, com.unity3d.services.banners.UnityBannerSize):void
        // invoke: com.unity3d.services.banners.BannerView.setListener(com.unity3d.services.banners.BannerView$IListener):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getBiddingData():java.util.Map {
        // registers=5, insnsUnits=61, instructions=29, tries=0
        // const-string: "returning null as token since init did not finish successfully"
        // const-string: ""
        // const-string: "token = "
        // const-string: "token"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInitState:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.unity3d.ads.UnityAds.getToken():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getIntegrationData(android.app.Activity):com.ironsource.mediationsdk.IntegrationData {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "UnityAds"
        // const-string: "4.3.14"
        // const-string: "com.unity3d.services.ads.adunit.AdUnitActivity"
        // const-string: "com.unity3d.services.ads.adunit.AdUnitTransparentActivity"
        // const-string: "com.unity3d.services.ads.adunit.AdUnitTransparentSoftwareActivity"
        // const-string: "com.unity3d.services.ads.adunit.AdUnitSoftwareActivity"
        // type-ref: com.ironsource.mediationsdk.IntegrationData
        // type-ref: java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->activities:java.lang.String[]
        // invoke: com.ironsource.mediationsdk.IntegrationData.<init>(java.lang.String, java.lang.String):void
    }
    private getUnityAdsLoadErrorCode(com.unity3d.ads.UnityAds$UnityAdsLoadError):int {
        // registers=7, insnsUnits=45, instructions=25, tries=0
        // invoke: com.unity3d.ads.UnityAds$UnityAdsLoadError.values():com.unity3d.ads.UnityAds$UnityAdsLoadError[]
        // invoke: com.unity3d.ads.UnityAds$UnityAdsLoadError.name():java.lang.String
        // invoke: com.unity3d.ads.UnityAds$UnityAdsLoadError.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.unity3d.ads.UnityAds$UnityAdsLoadError.toString():java.lang.String
        // invoke: com.unity3d.ads.UnityAds$UnityAdsLoadError.valueOf(java.lang.String):com.unity3d.ads.UnityAds$UnityAdsLoadError
        // invoke: com.unity3d.ads.UnityAds$UnityAdsLoadError.ordinal():int
    }
    private getUnityAdsShowErrorCode(com.unity3d.ads.UnityAds$UnityAdsShowError):int {
        // registers=7, insnsUnits=45, instructions=25, tries=0
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowError.values():com.unity3d.ads.UnityAds$UnityAdsShowError[]
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowError.name():java.lang.String
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowError.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowError.toString():java.lang.String
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowError.valueOf(java.lang.String):com.unity3d.ads.UnityAds$UnityAdsShowError
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowError.ordinal():int
    }
    private initSDK(java.lang.String):void {
        // registers=8, insnsUnits=145, instructions=70, tries=3
        // const-string: ""
        // const-string: "initiating unityAds SDK in manual mode"
        // const-string: "IronSource"
        // const-string: "7.1.10"
        // const-string: "7.1.10"
        // const-string: "7.1.10"
        // type-ref: com.unity3d.ads.metadata.MediationMetaData
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mDidInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState->INIT_IN_PROGRESS:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mUnityAdsStorageLock:java.lang.Object
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mConsentCollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mCCPACollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mCOPPACollectingUserData:java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setInitState(com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.unity3d.ads.metadata.MediationMetaData.<init>(android.content.Context):void
        // invoke: com.unity3d.ads.metadata.MediationMetaData.setName(java.lang.String):void
        // invoke: com.unity3d.ads.metadata.MediationMetaData.setVersion(java.lang.String):void
        // invoke: com.unity3d.ads.metadata.MediationMetaData.set(java.lang.String, java.lang.Object):boolean
        // invoke: com.unity3d.ads.metadata.MediationMetaData.commit():void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.addFirstInitiator(java.lang.ref.WeakReference):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.initialize(android.content.Context, java.lang.String, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isAdaptersDebugEnabled():boolean
        // invoke: com.unity3d.ads.UnityAds.setDebugMode(boolean):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setConsent(boolean):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setCCPAValue(boolean):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setCOPPAValue(boolean):void
    }
    private isBannerSizeSupported(com.ironsource.mediationsdk.ISBannerSize):java.lang.Boolean {
        // registers=6, insnsUnits=88, instructions=38, tries=0
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private isSupported():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    private isValidCOPPAMetaData(java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // const-string: "unityads_coppa"
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    private loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, com.unity3d.ads.UnityAdsLoadOptions):void {
        // registers=7, insnsUnits=98, instructions=44, tries=0
        // const-string: "zoneId"
        // const-string: "zoneId <"
        // const-string: ">: "
        // const-string: "loadInterstitial: null listener for zone Id <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.ads.UnityAds.getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.load(java.lang.String, com.unity3d.ads.IUnityAdsLoadListener):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.load(java.lang.String, com.unity3d.ads.UnityAdsLoadOptions, com.unity3d.ads.IUnityAdsLoadListener):void
    }
    private loadRewardedVideo(java.lang.String):void {
        // registers=5, insnsUnits=45, instructions=20, tries=0
        // const-string: "zoneId: <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.load(java.lang.String, com.unity3d.ads.IUnityAdsLoadListener):void
    }
    private setCCPAValue(boolean):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "value = "
        // const-string: "privacy.consent"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mDidInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mCCPACollectingUserData:java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setUnityAdsMetaData(java.lang.String, boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private setCOPPAValue(boolean):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "value = "
        // const-string: "coppa.override"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mDidInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mCOPPACollectingUserData:java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setUnityAdsMetaData(java.lang.String, boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private setInitState(com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState):void {
        // registers=5, insnsUnits=40, instructions=17, tries=0
        // const-string: ":init state changed from "
        // const-string: " to "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInitState:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInitState:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    private setUnityAdsMetaData(java.lang.String, boolean):void {
        // registers=6, insnsUnits=31, instructions=17, tries=1
        // type-ref: com.unity3d.ads.metadata.MetaData
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mUnityAdsStorageLock:java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.unity3d.ads.metadata.MetaData.<init>(android.content.Context):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.ads.metadata.MetaData.set(java.lang.String, java.lang.Object):boolean
        // invoke: com.unity3d.ads.metadata.MetaData.commit():void
    }
    public static startAdapter(java.lang.String):com.ironsource.adapters.unityads.UnityAdsAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.unityads.UnityAdsAdapter
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.<init>(java.lang.String):void
    }
    public destroyBanner(org.json.JSONObject):void {
        // registers=5, insnsUnits=53, instructions=24, tries=0
        // const-string: "zoneId"
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.banners.BannerView
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.banners.BannerView.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
    }
    public fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=62, instructions=28, tries=0
        // const-string: "zoneId"
        // const-string: "zoneId: <"
        // const-string: "> state: "
        // const-string: "fetchRewardedVideoForAutomaticLoad: null listener"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.ads.UnityAds.getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.loadRewardedVideo(java.lang.String):void
    }
    public getCoreSDKVersion():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.ads.UnityAds.getVersion():java.lang.String
    }
    public getInterstitialBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getBiddingData():java.util.Map
    }
    public getRewardedVideoBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getBiddingData():java.util.Map
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "4.3.14"
    }
    public initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=8, insnsUnits=182, instructions=87, tries=0
        // const-string: ""
        // const-string: "sourceId"
        // const-string: "zoneId"
        // const-string: "null listener"
        // const-string: "Rewarded Video"
        // const-string: "Missing params - gameId"
        // const-string: "Missing params - zoneId"
        // const-string: "gameId: <"
        // const-string: "> zoneId: <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$1->$SwitchMap$com$ironsource$adapters$unityads$UnityAdsAdapter$EInitState:int[]
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInitState:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isSupported():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.errorForUnsupportedAdapter(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.addRewardedVideoListener(java.lang.String, java.lang.ref.WeakReference):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState.ordinal():int
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.loadRewardedVideo(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.initSDK(java.lang.String):void
    }
    public initBanners(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=8, insnsUnits=185, instructions=89, tries=0
        // const-string: ""
        // const-string: "sourceId"
        // const-string: "zoneId"
        // const-string: "initRewardedVideo: null listener"
        // const-string: "Banner"
        // const-string: "Missing params - zoneId"
        // const-string: "Missing params gameId"
        // const-string: "Missing params zoneId"
        // const-string: "gameId: <"
        // const-string: "> zoneId: <"
        // const-string: ">"
        // const-string: "UnitADs SDK init failed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$1->$SwitchMap$com$ironsource$adapters$unityads$UnityAdsAdapter$EInitState:int[]
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInitState:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isSupported():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.errorForUnsupportedAdapter(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState.ordinal():int
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.initSDK(java.lang.String):void
    }
    public initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=8, insnsUnits=199, instructions=95, tries=0
        // const-string: ""
        // const-string: "sourceId"
        // const-string: "zoneId"
        // const-string: "initInterstitial: null listener"
        // const-string: "Interstitial"
        // const-string: "Missing params - gameId"
        // const-string: "Missing params gameId"
        // const-string: "Missing params - zoneId"
        // const-string: "Missing params zoneId"
        // const-string: "gameId: <"
        // const-string: "> zoneId: <"
        // const-string: ">"
        // const-string: "UnitADs SDK init failed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$1->$SwitchMap$com$ironsource$adapters$unityads$UnityAdsAdapter$EInitState:int[]
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInitState:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isSupported():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.errorForUnsupportedAdapter(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.addInterstitialListener(java.lang.String, java.lang.ref.WeakReference):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState.ordinal():int
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.initSDK(java.lang.String):void
    }
    public initInterstitialForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    public initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=8, insnsUnits=181, instructions=87, tries=0
        // const-string: ""
        // const-string: "sourceId"
        // const-string: "zoneId"
        // const-string: "null listener"
        // const-string: "Rewarded Video"
        // const-string: "Missing gameId ID"
        // const-string: "Missing zoneId ID"
        // const-string: "gameId: <"
        // const-string: "> zoneId: <"
        // const-string: ">"
        // const-string: "UnityAds Sdk failed to initiate"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$1->$SwitchMap$com$ironsource$adapters$unityads$UnityAdsAdapter$EInitState:int[]
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInitState:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isSupported():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.errorForUnsupportedAdapter(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.addRewardedVideoListener(java.lang.String, java.lang.ref.WeakReference):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.add(java.lang.Object):boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState.ordinal():int
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.initSDK(java.lang.String):void
    }
    public isInterstitialReady(org.json.JSONObject):boolean {
        // registers=6, insnsUnits=87, instructions=42, tries=0
        // const-string: "Interstitial"
        // const-string: "zoneId"
        // const-string: "zoneId <"
        // const-string: ">  state: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isSupported():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.errorForUnsupportedAdapter(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.ads.UnityAds.getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isRewardedVideoAvailable(org.json.JSONObject):boolean {
        // registers=6, insnsUnits=87, instructions=42, tries=0
        // const-string: "Rewarded Video"
        // const-string: "zoneId"
        // const-string: "zoneId <"
        // const-string: ">  state: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isSupported():boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.errorForUnsupportedAdapter(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.ads.UnityAds.getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=7, insnsUnits=244, instructions=110, tries=1
        // const-string: "zoneId"
        // const-string: "loadBanner: null listener for placement Id <"
        // const-string: ">"
        // const-string: "Missing params - zoneId"
        // const-string: "zoneId is empty"
        // const-string: "banner is null"
        // const-string: "banner is destroyed"
        // const-string: "banner size not supported"
        // const-string: "banner size = "
        // const-string: "zoneId = "
        // const-string: "UnityAds loadBanner exception - "
        // const-string: "error = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoConfigurationAvailableError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoConfigurationAvailableError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isBannerSizeSupported(com.ironsource.mediationsdk.ISBannerSize):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getBannerView(com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String):com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.load():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, com.unity3d.ads.UnityAdsLoadOptions):void
    }
    public loadInterstitialForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=7, insnsUnits=41, instructions=18, tries=0
        // const-string: ""
        // const-string: "zoneId"
        // type-ref: com.unity3d.ads.UnityAdsLoadOptions
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialZoneIdToLoadedAdObjectId:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.unity3d.ads.UnityAdsLoadOptions.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.unity3d.ads.UnityAdsLoadOptions.setAdMarkup(java.lang.String):void
        // invoke: com.unity3d.ads.UnityAdsLoadOptions.setObjectId(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, com.unity3d.ads.UnityAdsLoadOptions):void
    }
    public loadRewardedVideoForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=6, insnsUnits=75, instructions=33, tries=0
        // const-string: "zoneId"
        // const-string: "zoneId: <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.ads.UnityAdsLoadOptions
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoZoneIdToLoadedAdObjectId:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.unity3d.ads.UnityAdsLoadOptions.<init>():void
        // invoke: com.unity3d.ads.UnityAdsLoadOptions.setAdMarkup(java.lang.String):void
        // invoke: com.unity3d.ads.UnityAdsLoadOptions.setObjectId(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.load(java.lang.String, com.unity3d.ads.UnityAdsLoadOptions, com.unity3d.ads.IUnityAdsLoadListener):void
    }
    public onBannerClick(com.unity3d.services.banners.BannerView):void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "zoneId = "
        // const-string: "onBannerClick: null listener"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdClicked():void
    }
    public onBannerFailedToLoad(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerErrorInfo):void {
        // registers=6, insnsUnits=108, instructions=49, tries=0
        // const-string: "zoneId = "
        // const-string: "onBannerFailedToLoad: null listener"
        // const-string: " banner, onAdLoadFailed zoneId <"
        // const-string: "> with error: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.unity3d.services.banners.BannerErrorInfo->errorMessage:java.lang.String
        // field-ref: com.unity3d.services.banners.BannerErrorInfo->errorCode:com.unity3d.services.banners.BannerErrorCode
        // field-ref: com.unity3d.services.banners.BannerErrorCode->NO_FILL:com.unity3d.services.banners.BannerErrorCode
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onBannerLeftApplication(com.unity3d.services.banners.BannerView):void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "zoneId = "
        // const-string: "onBannerLeftApplication: null listener"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLeftApplication():void
    }
    public onBannerLoaded(com.unity3d.services.banners.BannerView):void {
        // registers=5, insnsUnits=63, instructions=29, tries=0
        // const-string: "zoneId = "
        // const-string: "onBannerLoaded: null listener"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.unity3d.services.banners.BannerView.getSize():com.unity3d.services.banners.UnityBannerSize
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.createLayoutParams(com.unity3d.services.banners.UnityBannerSize):android.widget.FrameLayout$LayoutParams
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoaded(android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdShown():void
    }
    public onInitFailed(java.lang.String):void {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState->INIT_FAIL:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setInitState(com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState):void
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackFailed(java.lang.String):void
        // invoke: java.util.HashSet.clear():void
    }
    public onInitSuccess():void {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // const-string: ""
        // type-ref: com.ironsource.mediationsdk.INetworkInitCallbackListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState->INIT_SUCCESS:com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->initCallbackListeners:java.util.HashSet
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setInitState(com.ironsource.adapters.unityads.UnityAdsAdapter$EInitState):void
        // invoke: java.util.HashSet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.INetworkInitCallbackListener.onNetworkInitCallbackSuccess():void
        // invoke: java.util.HashSet.clear():void
    }
    public onNetworkInitCallbackFailed(java.lang.String):void {
        // registers=5, insnsUnits=149, instructions=75, tries=0
        // const-string: ""
        // const-string: "Rewarded Video"
        // const-string: "Banner"
        // const-string: "Interstitial"
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onNetworkInitCallbackLoadSuccess(java.lang.String):void {
        // registers=4, insnsUnits=77, instructions=39, tries=0
        // const-string: ""
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
    }
    public onNetworkInitCallbackSuccess():void {
        // registers=4, insnsUnits=122, instructions=61, tries=0
        // const-string: ""
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.loadRewardedVideo(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
    }
    public onUnityAdsShowClick(java.lang.String):void {
        // registers=5, insnsUnits=55, instructions=25, tries=0
        // const-string: "zoneId: <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClicked():void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClicked():void
    }
    public onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void {
        // registers=6, insnsUnits=106, instructions=50, tries=0
        // const-string: "zoneId: <"
        // const-string: "> CompletionState: "
        // const-string: ")"
        // const-string: "unknown zoneId"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter$1->$SwitchMap$com$unity3d$ads$UnityAds$UnityAdsShowCompletionState:int[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowCompletionState.ordinal():int
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdEnded():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdRewarded():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClosed():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClosed():void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onUnityAdsShowStart(java.lang.String):void {
        // registers=5, insnsUnits=61, instructions=27, tries=0
        // const-string: "zoneId <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdOpened():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdStarted():void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdOpened():void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowSucceeded():void
    }
    public onUnityInterstitialAdFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=7, insnsUnits=88, instructions=40, tries=0
        // const-string: "placementId <"
        // const-string: "> Caused by - "
        // const-string: " error - "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->NO_FILL:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getUnityAdsLoadErrorCode(com.unity3d.ads.UnityAds$UnityAdsLoadError):int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onUnityInterstitialAdLoaded(java.lang.String):void {
        // registers=5, insnsUnits=51, instructions=23, tries=0
        // const-string: "placementId <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
    }
    public onUnityInterstitialAdShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=7, insnsUnits=77, instructions=34, tries=0
        // const-string: "placementId <"
        // const-string: "> Caused by  - "
        // const-string: " error - "
        // const-string: "Interstitial"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToInterstitialListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getUnityAdsShowErrorCode(com.unity3d.ads.UnityAds$UnityAdsShowError):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getUnityAdsShowErrorCode(com.unity3d.ads.UnityAds$UnityAdsShowError):int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onUnityRewardedAdFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=7, insnsUnits=83, instructions=37, tries=0
        // const-string: "placementId <"
        // const-string: "> Caused by - "
        // const-string: " error - "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->NO_FILL:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getUnityAdsLoadErrorCode(com.unity3d.ads.UnityAds$UnityAdsLoadError):int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onUnityRewardedAdLoaded(java.lang.String):void {
        // registers=6, insnsUnits=51, instructions=23, tries=0
        // const-string: "placementId <"
        // const-string: ">"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onUnityRewardedAdShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=7, insnsUnits=82, instructions=36, tries=0
        // const-string: "placementId <"
        // const-string: "> Caused by - "
        // const-string: " error - "
        // const-string: "errorCode - "
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToRewardedVideoListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getUnityAdsShowErrorCode(com.unity3d.ads.UnityAds$UnityAdsShowError):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getUnityAdsShowErrorCode(com.unity3d.ads.UnityAds$UnityAdsShowError):int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=6, insnsUnits=90, instructions=42, tries=0
        // const-string: "zoneId"
        // const-string: "reloadBanner: null listener"
        // const-string: "zoneId is empty"
        // const-string: "zoneId ="
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.IronSourceBannerLayout
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mZoneIdToBannerListener:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
    }
    protected setConsent(boolean):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "setConsent = "
        // const-string: "gdpr.consent"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mDidInit:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mConsentCollectingUserData:java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setUnityAdsMetaData(java.lang.String, boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    protected setMetaData(java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=78, instructions=37, tries=0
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
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getMetaDataBooleanValue(java.lang.String):boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setCCPAValue(boolean):void
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.formatValueForType(java.lang.String, com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes):java.lang.String
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isValidCOPPAMetaData(java.lang.String, java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getMetaDataBooleanValue(java.lang.String):boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.setCOPPAValue(boolean):void
    }
    public shouldBindBannerViewOnReload():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=7, insnsUnits=125, instructions=59, tries=0
        // const-string: "zoneId"
        // const-string: "zoneId <"
        // const-string: ">"
        // const-string: "initInterstitial: null listener"
        // const-string: "Interstitial"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: com.unity3d.ads.UnityAdsShowOptions
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialZoneIdToLoadedAdObjectId:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mInterstitialZoneIdToLoadedAdObjectId:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isInterstitialReady(org.json.JSONObject):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.ads.UnityAdsShowOptions.<init>():void
        // invoke: com.unity3d.ads.UnityAdsShowOptions.setObjectId(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.ads.IUnityAdsShowListener):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.show(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsShowListener):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=7, insnsUnits=169, instructions=82, tries=1
        // const-string: "zoneId"
        // const-string: "zoneId: <"
        // const-string: ">"
        // const-string: "showRewardedVideo: null listener"
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.ads.metadata.PlayerMetaData
        // type-ref: java.lang.String
        // type-ref: com.unity3d.ads.UnityAdsShowOptions
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mUnityAdsStorageLock:java.lang.Object
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoZoneIdToLoadedAdObjectId:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoZoneIdToLoadedAdObjectId:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.unityads.UnityAdsAdapter->mRewardedVideoAdsAvailability:java.util.concurrent.ConcurrentHashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.isRewardedVideoAvailable(org.json.JSONObject):boolean
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getDynamicUserId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.unity3d.ads.metadata.PlayerMetaData.<init>(android.content.Context):void
        // invoke: com.ironsource.adapters.unityads.UnityAdsAdapter.getDynamicUserId():java.lang.String
        // invoke: com.unity3d.ads.metadata.PlayerMetaData.setServerId(java.lang.String):void
        // invoke: com.unity3d.ads.metadata.PlayerMetaData.commit():void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: java.util.concurrent.ConcurrentHashMap.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.ads.UnityAdsShowOptions.<init>():void
        // invoke: com.unity3d.ads.UnityAdsShowOptions.setObjectId(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.ads.IUnityAdsShowListener):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.adapters.unityads.UnityAdsSingletonAdapter.getInstance():com.ironsource.adapters.unityads.UnityAdsSingletonAdapter
        // invoke: com.unity3d.ads.UnityAds.show(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsShowListener):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
