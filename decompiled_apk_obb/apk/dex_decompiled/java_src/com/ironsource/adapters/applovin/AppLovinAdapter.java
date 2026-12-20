package com.ironsource.adapters.applovin;
// SourceFile: AppLovinAdapter.java from classes2.dex
class AppLovinAdapter extends com.ironsource.mediationsdk.AbstractAdapter implements com.ironsource.mediationsdk.INetworkInitCallbackListener {
    private static final int AGE_NOT_SET;
    private static final int AGE_RESTRICTION;
    private static final java.lang.String GitHash;
    private static final java.lang.String META_DATA_APPLOVIN_AGE_RESTRICTION_KEY;
    private static final java.lang.String SDK_KEY;
    private static final java.lang.String VERSION;
    private static final java.lang.String ZONE_ID;
    private static java.lang.Boolean ageRestrictionData;
    private static java.lang.Boolean consentCollectingUserData;
    private static java.lang.Boolean doNotSellCollectingUserData;
    private static java.util.HashSet initCallbackListeners;
    private static int mAge;
    private static com.applovin.sdk.AppLovinSdk mAppLovinSdk;
    private static java.lang.Boolean mDidInitSdkFinished;
    private static java.util.concurrent.atomic.AtomicBoolean mDidInitSdkStarted;
    private java.util.concurrent.CopyOnWriteArraySet mRewardedVideoPlacementsForInitCallbacks;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToAppLovinBannerListener;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerAd;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerLayout;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToBannerSmashListener;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToInterstitialAd;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToInterstitialAdReadyStatus;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToInterstitialSmashListener;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToRewardedVideoAd;
    private java.util.concurrent.ConcurrentHashMap mZoneIdToRewardedVideoSmashListener;

    static <clinit>():void {
        // registers=2, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.HashSet
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkStarted:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkFinished:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->consentCollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->doNotSellCollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->ageRestrictionData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.HashSet.<init>():void
    }
    private <init>(java.lang.String):void {
        // registers=3, insnsUnits=85, instructions=37, tries=0
        // const-string: ""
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
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToAppLovinBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAdReadyStatus:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->LOAD_WHILE_SHOW_BY_INSTANCE:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mLWSSupportState:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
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
    }
    static access$000():java.lang.Boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkFinished:java.lang.Boolean
    }
    static access$002(java.lang.Boolean):java.lang.Boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkFinished:java.lang.Boolean
    }
    static access$100():java.util.HashSet {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->initCallbackListeners:java.util.HashSet
    }
    static access$1000(com.ironsource.adapters.applovin.AppLovinAdapter, com.ironsource.mediationsdk.ISBannerSize, com.applovin.sdk.AppLovinAdSize, android.app.Activity):android.widget.FrameLayout$LayoutParams {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.calcLayoutParams(com.ironsource.mediationsdk.ISBannerSize, com.applovin.sdk.AppLovinAdSize, android.app.Activity):android.widget.FrameLayout$LayoutParams
    }
    static access$1100():com.applovin.sdk.AppLovinSdk {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
    }
    static access$1200(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
    }
    static access$1300(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerLayout:java.util.concurrent.ConcurrentHashMap
    }
    static access$1400(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToAppLovinBannerListener:java.util.concurrent.ConcurrentHashMap
    }
    static access$1500(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
    }
    static access$1600(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.Runnable):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.postOnUIThread(java.lang.Runnable):void
    }
    static access$200(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.initSdk(java.lang.String, java.lang.String):void
    }
    static access$300(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.loadRewardedVideo(java.lang.String):void
    }
    static access$400(com.ironsource.adapters.applovin.AppLovinAdapter, com.applovin.sdk.AppLovinAd):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(com.applovin.sdk.AppLovinAd):java.lang.String
    }
    static access$500(com.ironsource.adapters.applovin.AppLovinAdapter, int):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getErrorString(int):java.lang.String
    }
    static access$600(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
    }
    static access$700(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
    }
    static access$800(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAdReadyStatus:java.util.concurrent.ConcurrentHashMap
    }
    static access$900(com.ironsource.adapters.applovin.AppLovinAdapter):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
    }
    private calcLayoutParams(com.ironsource.mediationsdk.ISBannerSize, com.applovin.sdk.AppLovinAdSize, android.app.Activity):android.widget.FrameLayout$LayoutParams {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // const-string: "SMART"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: com.applovin.sdk.AppLovinAdSize.getHeight():int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
    }
    private calculateBannerSize(com.ironsource.mediationsdk.ISBannerSize, boolean):com.applovin.sdk.AppLovinAdSize {
        // registers=7, insnsUnits=154, instructions=69, tries=0
        // const-string: " calculateLayoutParams - bannerSize is null"
        // const-string: "CUSTOM"
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->LEADER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
    }
    private createAdLoadListener(java.lang.String):com.applovin.sdk.AppLovinAdLoadListener {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$8
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$8.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String):void
    }
    private createAppLovinAdClickListener():com.applovin.sdk.AppLovinAdClickListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$7
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$7.<init>(com.ironsource.adapters.applovin.AppLovinAdapter):void
    }
    private createAppLovinAdDisplayListener():com.applovin.sdk.AppLovinAdDisplayListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$6
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$6.<init>(com.ironsource.adapters.applovin.AppLovinAdapter):void
    }
    private createAppLovinAdRewardListener():com.applovin.sdk.AppLovinAdRewardListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$4
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$4.<init>(com.ironsource.adapters.applovin.AppLovinAdapter):void
    }
    private createAppLovinAdVideoPlaybackListener():com.applovin.sdk.AppLovinAdVideoPlaybackListener {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$5
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$5.<init>(com.ironsource.adapters.applovin.AppLovinAdapter):void
    }
    private createInterstitialAdDialog():com.applovin.adview.AppLovinInterstitialAdDialog {
        // registers=3, insnsUnits=46, instructions=20, tries=0
        // const-string: ""
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$12
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$13
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$14
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.applovin.adview.AppLovinInterstitialAd.create(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.adview.AppLovinInterstitialAdDialog
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$12.<init>(com.ironsource.adapters.applovin.AppLovinAdapter):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$13.<init>(com.ironsource.adapters.applovin.AppLovinAdapter):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$14.<init>(com.ironsource.adapters.applovin.AppLovinAdapter):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdVideoPlaybackListener(com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
    }
    public static getAdapterSDKVersion():java.lang.String {
        // registers=1, insnsUnits=5, instructions=4, tries=1
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
    }
    private getErrorString(int):java.lang.String {
        // registers=3, insnsUnits=126, instructions=45, tries=0
        // const-string: "Unknown error"
        // const-string: "An attempt to cache a resource to the filesystem failed; the device may be out of space."
        // const-string: "An attempt to cache an image resource to the filesystem failed; the device may be out of space."
        // const-string: "An attempt to cache a video resource to the filesystem failed; the device may be out of space."
        // const-string: "No ads are currently eligible for your device."
        // const-string: "The system is in unexpected state."
        // const-string: "The SDK is currently disabled."
        // const-string: "The developer called for a rewarded video before one was available."
        // const-string: "An unknown server-side error occurred."
        // const-string: "A reward validation requested timed out (usually due to poor connectivity)."
        // const-string: "The user exited out of the ad early. You may or may not wish to grant a reward depending on your preference."
        // const-string: "The AppLovin servers have returned an invalid response"
        // const-string: "A postback URL you attempted to dispatch was empty or nil."
        // const-string: "The network conditions prevented the SDK from receiving an ad."
        // const-string: "The device had no network connectivity at the time of an ad request, either due to airplane mode or no service."
        // const-string: "There has been a failure to render an ad on screen."
        // const-string: "The zone provided is invalid; the zone needs to be added to your AppLovin account or may still be propagating to our servers."
        // const-string: "The provided ad token is invalid; ad token must be returned from AppLovin S2S integration."
    }
    public static getIntegrationData(android.app.Activity):com.ironsource.mediationsdk.IntegrationData {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "AppLovin"
        // const-string: "4.3.28"
        // const-string: "com.applovin.adview.AppLovinInterstitialActivity"
        // const-string: "com.applovin.sdk.AppLovinWebViewActivity"
        // const-string: "com.applovin.adview.AppLovinFullscreenActivity"
        // type-ref: com.ironsource.mediationsdk.IntegrationData
        // type-ref: java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->activities:java.lang.String[]
        // invoke: com.ironsource.mediationsdk.IntegrationData.<init>(java.lang.String, java.lang.String):void
    }
    private getZoneId(com.applovin.sdk.AppLovinAd):java.lang.String {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // const-string: ""
        // invoke: com.applovin.sdk.AppLovinAd.getZoneId():java.lang.String
        // invoke: com.applovin.sdk.AppLovinAd.getZoneId():java.lang.String
    }
    private getZoneId(org.json.JSONObject):java.lang.String {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: "zoneId"
        // const-string: ""
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    private initSdk(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=149, instructions=70, tries=1
        // const-string: "setUserIdentifier to "
        // const-string: ""
        // type-ref: com.applovin.sdk.AppLovinSdkSettings
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$1
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkStarted:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAge:int
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->initCallbackListeners:java.util.HashSet
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->consentCollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->doNotSellCollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->ageRestrictionData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkFinished:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->initCallbackListeners:java.util.HashSet
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.setAgeRestriction():void
        // invoke: com.applovin.sdk.AppLovinSdkSettings.<init>():void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.isAdaptersDebugEnabled():boolean
        // invoke: com.applovin.sdk.AppLovinSdkSettings.setVerboseLogging(boolean):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.applovin.sdk.AppLovinSdk.getInstance(java.lang.String, com.applovin.sdk.AppLovinSdkSettings, android.content.Context):com.applovin.sdk.AppLovinSdk
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinSdk.setUserIdentifier(java.lang.String):void
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$1.<init>(com.ironsource.adapters.applovin.AppLovinAdapter):void
        // invoke: com.applovin.sdk.AppLovinSdk.initializeSdk(com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.setConsent(boolean):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.setCCPAValue(boolean):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.setAgeRestrictionValueFromMetaData(boolean):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.HashSet.add(java.lang.Object):boolean
    }
    public static isAgeRestrictionMetaData(java.lang.String, java.lang.String):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // const-string: "AppLovin_AgeRestrictedUser"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.length():int
    }
    private loadRewardedVideo(java.lang.String):void {
        // registers=5, insnsUnits=71, instructions=34, tries=0
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.adview.AppLovinIncentivizedInterstitial
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.create(java.lang.String, com.applovin.sdk.AppLovinSdk):com.applovin.adview.AppLovinIncentivizedInterstitial
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.create(com.applovin.sdk.AppLovinSdk):com.applovin.adview.AppLovinIncentivizedInterstitial
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.createAdLoadListener(java.lang.String):com.applovin.sdk.AppLovinAdLoadListener
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.preload(com.applovin.sdk.AppLovinAdLoadListener):void
    }
    private setAgeRestriction():void {
        // registers=4, insnsUnits=55, instructions=27, tries=0
        // const-string: "age restriction = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAge:int
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.applovin.sdk.AppLovinPrivacySettings.setIsAgeRestrictedUser(boolean, android.content.Context):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.applovin.sdk.AppLovinPrivacySettings.isAgeRestrictedUser(android.content.Context):boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    private setAgeRestrictionValueFromMetaData(boolean):void {
        // registers=5, insnsUnits=42, instructions=19, tries=0
        // const-string: "value = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkStarted:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.applovin.sdk.AppLovinPrivacySettings.setIsAgeRestrictedUser(boolean, android.content.Context):void
    }
    private setCCPAValue(boolean):void {
        // registers=5, insnsUnits=42, instructions=19, tries=0
        // const-string: "value = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkStarted:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.applovin.sdk.AppLovinPrivacySettings.setDoNotSell(boolean, android.content.Context):void
    }
    public static startAdapter(java.lang.String):com.ironsource.adapters.applovin.AppLovinAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.<init>(java.lang.String):void
    }
    public destroyBanner(org.json.JSONObject):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.applovin.adview.AppLovinAdView
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.adview.AppLovinAdView.destroy():void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
    }
    public fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.loadRewardedVideo(java.lang.String):void
    }
    public getCoreSDKVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "4.3.28"
    }
    public initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=6, insnsUnits=71, instructions=33, tries=0
        // const-string: " RV init failed: RewardedVideoSmashListener is empty"
        // const-string: "sdkKey"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$3
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$3.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initBanners(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=8, insnsUnits=64, instructions=29, tries=0
        // const-string: "sdkKey"
        // const-string: "Missing params"
        // const-string: "Banner"
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$15
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$15.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=8, insnsUnits=71, instructions=32, tries=0
        // const-string: "sdkKey"
        // const-string: "sdkKey is empty"
        // const-string: "initInterstitial empty sdkKey"
        // const-string: "Interstitial"
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$9
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$9.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=6, insnsUnits=83, instructions=38, tries=0
        // const-string: " RV init failed: RewardedVideoSmashListener is empty"
        // const-string: "sdkKey"
        // const-string: "missing credentials - sdkKey"
        // const-string: "Rewarded Video"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$2
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$2.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, java.lang.String, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public isInterstitialReady(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAdReadyStatus:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAdReadyStatus:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public isRewardedVideoAvailable(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: com.applovin.adview.AppLovinIncentivizedInterstitial
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.isAdReadyToDisplay():boolean
    }
    public loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=12, insnsUnits=69, instructions=34, tries=0
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$16
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.calculateBannerSize(com.ironsource.mediationsdk.ISBannerSize, boolean):com.applovin.sdk.AppLovinAdSize
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.unsupportedBannerSize(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$16.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, com.ironsource.mediationsdk.IronSourceBannerLayout, com.applovin.sdk.AppLovinAdSize, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=6, insnsUnits=64, instructions=29, tries=0
        // const-string: "zoneId = "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$10
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$11
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$10.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.applovin.sdk.AppLovinAdService.loadNextAdForZoneId(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$11.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.applovin.sdk.AppLovinAdService.loadNextAd(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    public onNetworkInitCallbackFailed(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onNetworkInitCallbackLoadSuccess(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onNetworkInitCallbackSuccess():void {
        // registers=4, insnsUnits=99, instructions=50, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // type-ref: java.lang.String
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mRewardedVideoPlacementsForInitCallbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoSmashListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerSmashListener:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.concurrent.CopyOnWriteArraySet.contains(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.loadRewardedVideo(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
    }
    public reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=7, insnsUnits=69, instructions=33, tries=0
        // const-string: "zoneId = "
        // const-string: "adView is null"
        // const-string: "applovinListener"
        // type-ref: com.applovin.adview.AppLovinAdView
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$ALBannerListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.applovin.AppLovinAdapter$17
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToBannerAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToAppLovinBannerListener:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter$17.<init>(com.ironsource.adapters.applovin.AppLovinAdapter, java.lang.String, com.applovin.adview.AppLovinAdView, com.ironsource.adapters.applovin.AppLovinAdapter$ALBannerListener):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.postOnUIThread(java.lang.Runnable):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    protected setConsent(boolean):void {
        // registers=5, insnsUnits=48, instructions=22, tries=0
        // const-string: "consent = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->consentCollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mDidInitSdkStarted:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.applovin.sdk.AppLovinPrivacySettings.setHasUserConsent(boolean, android.content.Context):void
    }
    protected setMetaData(java.lang.String, java.util.List):void {
        // registers=6, insnsUnits=83, instructions=40, tries=0
        // const-string: "key = "
        // const-string: ", value = "
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->doNotSellCollectingUserData:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes->META_DATA_VALUE_BOOLEAN:com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->ageRestrictionData:java.lang.Boolean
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
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.formatValueForType(java.lang.String, com.ironsource.mediationsdk.metadata.MetaData$MetaDataValueTypes):java.lang.String
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.isAgeRestrictionMetaData(java.lang.String, java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.getMetaDataBooleanValue(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=6, insnsUnits=64, instructions=30, tries=0
        // const-string: "zoneId = "
        // const-string: "Interstitial"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.sdk.AppLovinAd
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToInterstitialAdReadyStatus:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.createInterstitialAdDialog():com.applovin.adview.AppLovinInterstitialAdDialog
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.showAndRender(com.applovin.sdk.AppLovinAd):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=9, insnsUnits=134, instructions=64, tries=0
        // const-string: "zoneId = "
        // const-string: "no ad to show - "
        // const-string: "ad is null"
        // const-string: "ad not ready to display"
        // const-string: "Rewarded Video"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.adview.AppLovinIncentivizedInterstitial
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mZoneIdToRewardedVideoAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.applovin.AppLovinAdapter->mAppLovinSdk:com.applovin.sdk.AppLovinSdk
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getZoneId(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.isAdReadyToDisplay():boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getDynamicUserId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.getDynamicUserId():java.lang.String
        // invoke: com.applovin.sdk.AppLovinSdk.setUserIdentifier(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.createAppLovinAdRewardListener():com.applovin.sdk.AppLovinAdRewardListener
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.createAppLovinAdVideoPlaybackListener():com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.createAppLovinAdDisplayListener():com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: com.ironsource.adapters.applovin.AppLovinAdapter.createAppLovinAdClickListener():com.applovin.sdk.AppLovinAdClickListener
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.show(android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
