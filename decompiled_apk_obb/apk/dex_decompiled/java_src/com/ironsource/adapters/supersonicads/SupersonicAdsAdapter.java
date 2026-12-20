package com.ironsource.adapters.supersonicads;
// from classes2.dex
class SupersonicAdsAdapter extends com.ironsource.mediationsdk.AbstractAdapter implements com.ironsource.environment.ContextProvider$a, com.ironsource.mediationsdk.sdk.k, com.ironsource.sdk.j.c, com.ironsource.sdk.j.e, com.ironsource.sdk.j.f {
    private static final java.lang.String VERSION;
    private static java.util.concurrent.atomic.AtomicBoolean mDidInitSdk;
    private static java.util.concurrent.atomic.AtomicBoolean mDidSetInitParams;
    private final java.lang.String AD_VISIBLE_EVENT_NAME;
    private final java.lang.String APPLICATION_PRIVATE_KEY;
    private final java.lang.String CAMPAIGN_ID;
    private final java.lang.String CLIENT_SIDE_CALLBACKS;
    private final java.lang.String CUSTOM_PARAM_PREFIX;
    private final java.lang.String CUSTOM_SEGMENT;
    private final java.lang.String DYNAMIC_CONTROLLER_CONFIG;
    private final java.lang.String DYNAMIC_CONTROLLER_DEBUG_MODE;
    private final java.lang.String DYNAMIC_CONTROLLER_URL;
    private final java.lang.String ITEM_COUNT;
    private final java.lang.String ITEM_NAME;
    private final java.lang.String ITEM_SIGNATURE;
    private final java.lang.String LANGUAGE;
    private final java.lang.String MAX_VIDEO_LENGTH;
    private final java.lang.String OW_PLACEMENT_ID;
    private final java.lang.String SDK_PLUGIN_TYPE;
    private final java.lang.String SESSION_ID;
    private final java.lang.String SUPERSONIC_ADS;
    private final java.lang.String TIMESTAMP;
    private java.util.concurrent.atomic.AtomicBoolean isRVInitiated;
    private boolean mConsent;
    private boolean mDidSetConsent;
    private boolean mIsAlreadyShowing;
    private boolean mIsRVAvailable;
    private java.lang.String mMediationSegment;
    private com.ironsource.mediationsdk.sdk.g mOfferwallListener;
    private com.ironsource.sdk.f mSSAPublisher;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mDidSetInitParams:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mDidInitSdk:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    private <init>(java.lang.String):void {
        // registers=4, insnsUnits=106, instructions=52, tries=0
        // const-string: "timestamp"
        // const-string: "itemSignature"
        // const-string: "SDKPluginType"
        // const-string: "placementId"
        // const-string: "sessionid"
        // const-string: "SupersonicAds"
        // const-string: "controllerUrl"
        // const-string: "debugMode"
        // const-string: "controllerConfig"
        // const-string: "language"
        // const-string: "maxVideoLength"
        // const-string: "campaignId"
        // const-string: "custom_"
        // const-string: "custom_Segment"
        // const-string: "itemName"
        // const-string: "itemCount"
        // const-string: "privateKey"
        // const-string: "useClientSideCallbacks"
        // const-string: "impressions"
        // const-string: ""
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->TIMESTAMP:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->ITEM_SIGNATURE:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->SDK_PLUGIN_TYPE:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->OW_PLACEMENT_ID:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->SESSION_ID:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mIsRVAvailable:boolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->SUPERSONIC_ADS:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->DYNAMIC_CONTROLLER_URL:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->DYNAMIC_CONTROLLER_DEBUG_MODE:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->DYNAMIC_CONTROLLER_CONFIG:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->LANGUAGE:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->MAX_VIDEO_LENGTH:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->CAMPAIGN_ID:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->CUSTOM_PARAM_PREFIX:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->CUSTOM_SEGMENT:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->ITEM_NAME:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->ITEM_COUNT:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->APPLICATION_PRIVATE_KEY:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->CLIENT_SIDE_CALLBACKS:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->AD_VISIBLE_EVENT_NAME:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->isRVInitiated:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mIsAlreadyShowing:boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.registerLifeCycleListener(com.ironsource.environment.ContextProvider$a):void
    }
    static access$000(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):com.ironsource.sdk.f {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
    }
    static access$002(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, com.ironsource.sdk.f):com.ironsource.sdk.f {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
    }
    static access$100(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, org.json.JSONObject):java.util.HashMap {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getRewardedVideoExtraParams(org.json.JSONObject):java.util.HashMap
    }
    static access$200(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mDidSetConsent:boolean
    }
    static access$300(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mConsent:boolean
    }
    static access$400(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.applyConsent(boolean):void
    }
    static access$500():java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mDidInitSdk:java.util.concurrent.atomic.AtomicBoolean
    }
    static access$600(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):java.util.HashMap {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getInterstitialExtraParams():java.util.HashMap
    }
    static access$700(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, org.json.JSONObject):java.util.HashMap {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getOfferwallExtraParams(org.json.JSONObject):java.util.HashMap
    }
    static access$800(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):com.ironsource.mediationsdk.sdk.g {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
    }
    private addItemNameCountSignature(java.util.HashMap, org.json.JSONObject):void {
        // registers=11, insnsUnits=96, instructions=50, tries=1
        // const-string: "itemCount"
        // const-string: "itemName"
        // const-string: "privateKey"
        // const-string: "timestamp"
        // const-string: "itemSignature"
        // const-string: " addItemNameCountSignature"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getCurrentTimestamp():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.createItemSig(int, java.lang.String, int, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    private applyConsent(boolean):void {
        // registers=4, insnsUnits=39, instructions=19, tries=1
        // const-string: "gdprConsentStatus"
        // const-string: "demandSourceName"
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.sdk.f.a(org.json.JSONObject):void
    }
    private createItemSig(int, java.lang.String, int, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=26, instructions=11, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMD5(java.lang.String):java.lang.String
    }
    private createMinimumOfferCommissionSig(double, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMD5(java.lang.String):java.lang.String
    }
    private createUserCreationDateSig(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMD5(java.lang.String):java.lang.String
    }
    public static getAdapterSDKVersion():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.utils.SDKUtils.getSDKVersion():java.lang.String
    }
    private getGenenralExtraParams():java.util.HashMap {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "SDKPluginType"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getPluginType():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getInitParams():java.util.HashMap {
        // registers=4, insnsUnits=59, instructions=28, tries=0
        // const-string: "SDKPluginType"
        // const-string: "custom_Segment"
        // const-string: "sessionid"
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mMediationSegment:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mMediationSegment:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->p:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->p:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getPluginType():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getIntegrationData(android.app.Activity):com.ironsource.mediationsdk.IntegrationData {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "SupersonicAds"
        // const-string: "7.1.12.1"
        // const-string: "com.ironsource.sdk.controller.ControllerActivity"
        // const-string: "com.ironsource.sdk.controller.InterstitialActivity"
        // const-string: "com.ironsource.sdk.controller.OpenUrlActivity"
        // const-string: "com.ironsource.lifecycle.IronsourceLifecycleProvider"
        // type-ref: com.ironsource.mediationsdk.IntegrationData
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->activities:java.lang.String[]
        // field-ref: com.ironsource.mediationsdk.IntegrationData->providers:java.lang.String[]
        // invoke: com.ironsource.mediationsdk.IntegrationData.<init>(java.lang.String, java.lang.String):void
    }
    private getInterstitialExtraParams():java.util.HashMap {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getGenenralExtraParams():java.util.HashMap
    }
    private getOfferwallExtraParams(org.json.JSONObject):java.util.HashMap {
        // registers=6, insnsUnits=59, instructions=28, tries=0
        // const-string: "language"
        // const-string: "useClientSideCallbacks"
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getGenenralExtraParams():java.util.HashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getConfigObj():com.ironsource.adapters.supersonicads.SupersonicConfig
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getClientSideCallbacks():boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getConfigObj():com.ironsource.adapters.supersonicads.SupersonicConfig
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getOfferwallCustomParams():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.addItemNameCountSignature(java.util.HashMap, org.json.JSONObject):void
    }
    private getRewardedVideoExtraParams(org.json.JSONObject):java.util.HashMap {
        // registers=6, insnsUnits=87, instructions=41, tries=0
        // const-string: "language"
        // const-string: "maxVideoLength"
        // const-string: "campaignId"
        // const-string: "custom_Segment"
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mMediationSegment:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mMediationSegment:java.lang.String
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getGenenralExtraParams():java.util.HashMap
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.addItemNameCountSignature(java.util.HashMap, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getConfigObj():com.ironsource.adapters.supersonicads.SupersonicConfig
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getRewardedVideoCustomParams():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.HashMap.putAll(java.util.Map):void
    }
    private isValidMetaData(java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // const-string: "do_not_sell"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.isValidCCPAMetaData(java.lang.String, java.lang.String):boolean
    }
    private setParamsBeforeInit(org.json.JSONObject):void {
        // registers=8, insnsUnits=142, instructions=64, tries=0
        // const-string: "controllerUrl"
        // const-string: "debugMode"
        // const-string: "controllerConfig"
        // const-string: ""
        // const-string: "setting controller url to  "
        // const-string: "setting controller config to  "
        // const-string: "setting debug mode to "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mDidSetInitParams:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.setControllerUrl(java.lang.String):void
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.isAdaptersDebugEnabled():boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.setDebugMode(int):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.setControllerConfig(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public static startAdapter(java.lang.String):com.ironsource.adapters.supersonicads.SupersonicAdsAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.<init>(java.lang.String):void
    }
    public earlyInit(java.lang.String, java.lang.String, org.json.JSONObject):void {
        // registers=7, insnsUnits=200, instructions=90, tries=0
        // const-string: ": earlyInit"
        // const-string: "debugMode"
        // const-string: "controllerUrl"
        // const-string: " IronSourceNetwork setting controller url to  "
        // const-string: "controllerConfig"
        // const-string: ""
        // const-string: " IronSourceNetwork setting controller config to  "
        // const-string: "initSDK with appKey="
        // const-string: " userId="
        // const-string: " parameters "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mDidInitSdk:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.sendAutomationLog(java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.isAdaptersDebugEnabled():boolean
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.ironsource.sdk.utils.SDKUtils.setDebugMode(int):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.setControllerUrl(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.setControllerConfig(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getInitParams():java.util.HashMap
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.sdk.IronSourceNetwork.initSDK(android.content.Context, java.lang.String, java.lang.String, java.util.Map):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=4, insnsUnits=36, instructions=18, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mIsRVAvailable:boolean
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public getCoreSDKVersion():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.utils.SDKUtils.getSDKVersion():java.lang.String
    }
    public getOfferwallCredits():void {
        // registers=5, insnsUnits=62, instructions=28, tries=0
        // const-string: " mSSAPublisher.getOfferWallCredits userId="
        // const-string: "Please call init before calling getOfferwallCredits"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.E->k:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.sdk.f.a(java.lang.String, java.lang.String, com.ironsource.sdk.j.e):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "7.1.12.1"
    }
    public initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=12, instructions=5, tries=0
        // type-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$2
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.setParamsBeforeInit(org.json.JSONObject):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$2.<init>(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initOfferwall(java.lang.String, java.lang.String, org.json.JSONObject):void {
        // registers=6, insnsUnits=41, instructions=17, tries=0
        // const-string: " userId="
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.setParamsBeforeInit(org.json.JSONObject):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$3.<init>(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, org.json.JSONObject, java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=6, insnsUnits=52, instructions=24, tries=0
        // const-string: " adapter already initiated"
        // type-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->isRVInitiated:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.setParamsBeforeInit(org.json.JSONObject):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter$1.<init>(com.ironsource.adapters.supersonicads.SupersonicAdsAdapter, org.json.JSONObject):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.postOnUIThread(java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
    }
    public isInterstitialReady(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.sdk.f.a(java.lang.String):boolean
    }
    public isOfferwallAvailable():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isRewardedVideoAvailable(org.json.JSONObject):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mIsRVAvailable:boolean
    }
    public loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=93, instructions=44, tries=1
        // const-string: "demandSourceName"
        // const-string: " mSSAPublisher.loadInterstitial"
        // const-string: "Please call initInterstitial before calling loadInterstitial"
        // const-string: "Load was called before Init"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllInterstitialSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.f.c(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onGetOWCreditsFailed(java.lang.String):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.onGetOfferwallCreditsFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onInterstitialAdRewarded(java.lang.String, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onInterstitialClick():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClicked():void
    }
    public onInterstitialClose():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdClosed():void
    }
    public onInterstitialEventNotificationReceived(java.lang.String, org.json.JSONObject):void {
        // registers=6, insnsUnits=67, instructions=30, tries=0
        // const-string: " "
        // const-string: " extData: "
        // const-string: "impressions"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdVisible():void
    }
    public onInterstitialInitFailed(java.lang.String):void {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // const-string: "Interstitial"
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllInterstitialSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onInterstitialInitSuccess():void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllInterstitialSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
    }
    public onInterstitialLoadFailed(java.lang.String):void {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllInterstitialSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onInterstitialLoadSuccess():void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllInterstitialSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdReady():void
    }
    public onInterstitialOpen():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdOpened():void
    }
    public onInterstitialShowFailed(java.lang.String):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "Interstitial"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildShowFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onInterstitialShowSuccess():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowSucceeded():void
    }
    public onOWAdClosed():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallClosed():void
    }
    public onOWAdCredited(int, int, boolean):boolean {
        // registers=6, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallAdCredited(int, int, boolean):boolean
    }
    public onOWShowFail(java.lang.String):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onOWShowSuccess(java.lang.String):void {
        // registers=5, insnsUnits=58, instructions=26, tries=0
        // const-string: ":onOWShowSuccess(placementId:"
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallOpened():void
    }
    public onOfferwallEventNotificationReceived(java.lang.String, org.json.JSONObject):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onOfferwallInitFail(java.lang.String):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onOfferwallInitSuccess():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallAvailable(boolean):void
    }
    public onPause(android.app.Activity):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: " mSSAPublisher.onPause"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.f.b(android.app.Activity):void
    }
    public onRVAdClicked():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClicked():void
    }
    public onRVAdClosed():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdClosed():void
    }
    public onRVAdCredited(int):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdRewarded():void
    }
    public onRVAdOpened():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdOpened():void
    }
    public onRVEventNotificationReceived(java.lang.String, org.json.JSONObject):void {
        // registers=6, insnsUnits=67, instructions=30, tries=0
        // const-string: " "
        // const-string: " extData: "
        // const-string: "impressions"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdVisible():void
    }
    public onRVInitFail(java.lang.String):void {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onRVInitSuccess(com.ironsource.sdk.g.a):void {
        // registers=6, insnsUnits=68, instructions=35, tries=1
        // const-string: "parseInt()"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.sdk.g.a->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mIsRVAvailable:boolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onRVNoMoreOffers():void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mIsRVAvailable:boolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public onRVShowFail(java.lang.String):void {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onResume(android.app.Activity):void {
        // registers=5, insnsUnits=36, instructions=16, tries=0
        // const-string: " mSSAPublisher.onResume"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.f.c(android.app.Activity):void
    }
    public setConsent(boolean):void {
        // registers=5, insnsUnits=50, instructions=23, tries=0
        // const-string: ": setConsent ("
        // const-string: "true"
        // const-string: "false"
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mDidSetConsent:boolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mConsent:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.applyConsent(boolean):void
    }
    public setInternalOfferwallListener(com.ironsource.mediationsdk.sdk.g):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
    }
    public setMediationSegment(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mMediationSegment:java.lang.String
    }
    public setMediationState(com.ironsource.mediationsdk.b$a, java.lang.String):void {
        // registers=7, insnsUnits=70, instructions=30, tries=0
        // const-string: ": setMediationState("
        // const-string: " , "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.b$a->l:int
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.b$a->l:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.sdk.f.a(java.lang.String, java.lang.String, int):void
    }
    public setMetaData(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=85, instructions=38, tries=1
        // const-string: "key="
        // const-string: ", value="
        // const-string: "not valid"
        // const-string: "error - "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mDidInitSdk:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.isValidMetaData(java.lang.String, java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.IronSourceNetwork.updateMetadata(org.json.JSONObject):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=94, instructions=44, tries=1
        // const-string: "demandSourceName"
        // const-string: "sessionDepth"
        // const-string: " mSSAPublisher.showInterstitial"
        // const-string: "Please call loadInterstitialForBidding before calling showInterstitial"
        // const-string: "Interstitial"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveInterstitialSmash:com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.f.d(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public showOfferwall(java.lang.String, org.json.JSONObject):void {
        // registers=5, insnsUnits=63, instructions=29, tries=0
        // const-string: "placementId"
        // const-string: " mSSAPublisher.showOfferWall"
        // const-string: "Please call init before calling showOfferwall"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getOfferwallExtraParams(org.json.JSONObject):java.util.HashMap
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.sdk.f.a(android.app.Activity, java.util.Map):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=114, instructions=55, tries=1
        // const-string: "demandSourceName"
        // const-string: "sessionDepth"
        // const-string: " mSSAPublisher.showRewardedVideo"
        // const-string: "Rewarded Video"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mSSAPublisher:com.ironsource.sdk.f
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mIsRVAvailable:boolean
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mActiveRewardedVideoSmash:com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.supersonicads.SupersonicAdsAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.f.b(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoAdsToShowError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
}
