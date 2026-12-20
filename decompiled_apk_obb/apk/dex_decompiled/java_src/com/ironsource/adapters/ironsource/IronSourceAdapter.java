package com.ironsource.adapters.ironsource;
// from classes2.dex
public class IronSourceAdapter extends com.ironsource.mediationsdk.AbstractAdapter implements com.ironsource.environment.ContextProvider$a, com.ironsource.mediationsdk.sdk.k, com.ironsource.sdk.j.e {
    private static final int IS_LOAD_EXCEPTION;
    private static final int IS_SHOW_EXCEPTION;
    private static final int RV_LOAD_EXCEPTION;
    private static final int RV_SHOW_EXCEPTION;
    private static final java.lang.String VERSION;
    private static java.util.concurrent.atomic.AtomicBoolean mDidInitSdk;
    private static java.lang.String mediationSegment;
    private final java.lang.String ADM_KEY;
    private final java.lang.String CUSTOM_SEGMENT;
    private final java.lang.String DEMAND_SOURCE_NAME;
    private final java.lang.String DYNAMIC_CONTROLLER_CONFIG;
    private final java.lang.String DYNAMIC_CONTROLLER_DEBUG_MODE;
    private final java.lang.String DYNAMIC_CONTROLLER_URL;
    private final java.lang.String IN_APP_BIDDING_KEY;
    private final java.lang.String IN_APP_BIDDING_VALUE;
    private final java.lang.String LWS_SUPPORT_STATE;
    private final java.lang.String OW_CLIENT_SIDE_CALLBACKS;
    private final java.lang.String OW_PLACEMENT_ID;
    private final java.lang.String SDK_PLUGIN_TYPE;
    private final java.lang.String SESSION_ID;
    com.ironsource.sdk.c.a mBannerAdContainer;
    final java.util.concurrent.ConcurrentHashMap mDemandSourceToBNSmash;
    java.util.concurrent.ConcurrentHashMap mDemandSourceToISAd;
    java.util.concurrent.ConcurrentHashMap mDemandSourceToISSmash;
    java.util.concurrent.ConcurrentHashMap mDemandSourceToRvAd;
    java.util.concurrent.ConcurrentHashMap mDemandSourceToRvSmash;
    private com.ironsource.mediationsdk.sdk.g mOfferwallListener;

    static <clinit>():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDidInitSdk:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    private <init>(java.lang.String):void {
        // registers=3, insnsUnits=103, instructions=49, tries=0
        // const-string: "controllerUrl"
        // const-string: "debugMode"
        // const-string: "controllerConfig"
        // const-string: "sessionid"
        // const-string: "SDKPluginType"
        // const-string: "custom_Segment"
        // const-string: "adm"
        // const-string: "inAppBidding"
        // const-string: "true"
        // const-string: "demandSourceName"
        // const-string: "placementId"
        // const-string: "useClientSideCallbacks"
        // const-string: "isSupportedLWS"
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->DYNAMIC_CONTROLLER_URL:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->DYNAMIC_CONTROLLER_DEBUG_MODE:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->DYNAMIC_CONTROLLER_CONFIG:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->SESSION_ID:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->SDK_PLUGIN_TYPE:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->CUSTOM_SEGMENT:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->ADM_KEY:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->IN_APP_BIDDING_KEY:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->IN_APP_BIDDING_VALUE:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->DEMAND_SOURCE_NAME:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->OW_PLACEMENT_ID:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->OW_CLIENT_SIDE_CALLBACKS:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->LWS_SUPPORT_STATE:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mBannerAdContainer:com.ironsource.sdk.c.a
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvSmash:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToISAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToISSmash:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToBNSmash:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mediationSegment:java.lang.String
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.registerLifeCycleListener(com.ironsource.environment.ContextProvider$a):void
    }
    static access$000(com.ironsource.adapters.ironsource.IronSourceAdapter):java.util.HashMap {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getOfferwallExtraParams():java.util.HashMap
    }
    static access$100(com.ironsource.adapters.ironsource.IronSourceAdapter):com.ironsource.mediationsdk.sdk.g {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
    }
    private convertBannerSize(android.app.Activity, com.ironsource.mediationsdk.ISBannerSize):com.ironsource.sdk.a {
        // registers=9, insnsUnits=162, instructions=73, tries=0
        // const-string: "CUSTOM"
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // type-ref: com.ironsource.sdk.a
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.isLargeScreen(android.app.Activity):boolean
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: com.ironsource.mediationsdk.AdapterUtils.dpToPixels(android.app.Activity, int):int
        // invoke: com.ironsource.sdk.a.<init>(int, int, java.lang.String):void
    }
    private createBannerAdInstance(java.lang.String, com.ironsource.sdk.a):com.ironsource.sdk.b {
        // registers=6, insnsUnits=53, instructions=25, tries=0
        // const-string: "creating banner ad instance for "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.ironsource.IronSourceBannerListener
        // type-ref: com.ironsource.mediationsdk.sdk.BannerSmashListener
        // type-ref: com.ironsource.sdk.c
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToBNSmash:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.sdk.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.c->b:boolean
        // field-ref: com.ironsource.sdk.c->c:com.ironsource.sdk.a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.ironsource.IronSourceBannerListener.<init>(com.ironsource.adapters.ironsource.IronSourceAdapter, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void
        // invoke: com.ironsource.sdk.c.<init>(java.lang.String, com.ironsource.sdk.j.a):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getInitParams():java.util.HashMap
        // invoke: com.ironsource.sdk.c.a():com.ironsource.sdk.b
    }
    private getAdInstance(java.lang.String, boolean, boolean, boolean):com.ironsource.sdk.b {
        // registers=9, insnsUnits=129, instructions=60, tries=0
        // const-string: "creating ad instance for "
        // const-string: " isDemandOnlyForRv="
        // const-string: " isBidder="
        // const-string: " isRewarded="
        // type-ref: com.ironsource.sdk.b
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.c
        // type-ref: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: com.ironsource.adapters.ironsource.IronSourceInterstitialListener
        // type-ref: com.ironsource.mediationsdk.sdk.InterstitialSmashListener
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToISAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvSmash:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.sdk.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.c->a:boolean
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToISSmash:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.sdk.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.c->b:boolean
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToISAd:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.ironsource.IronSourceRewardedVideoListener.<init>(com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String, boolean):void
        // invoke: com.ironsource.sdk.c.<init>(java.lang.String, com.ironsource.sdk.j.a):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getInitParams():java.util.HashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.ironsource.IronSourceInterstitialListener.<init>(com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
        // invoke: com.ironsource.sdk.c.<init>(java.lang.String, com.ironsource.sdk.j.a):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getInitParams():java.util.HashMap
        // invoke: com.ironsource.sdk.c.a():com.ironsource.sdk.b
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getDemandSourceName(org.json.JSONObject):java.lang.String {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // const-string: "demandSourceName"
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
    }
    private getInitParams():java.util.HashMap {
        // registers=4, insnsUnits=59, instructions=28, tries=0
        // const-string: "SDKPluginType"
        // const-string: "custom_Segment"
        // const-string: "sessionid"
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mediationSegment:java.lang.String
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mediationSegment:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->p:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->p:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getPluginType():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private getOfferwallExtraParams():java.util.HashMap {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // const-string: "useClientSideCallbacks"
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getInitParams():java.util.HashMap
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getConfigObj():com.ironsource.adapters.supersonicads.SupersonicConfig
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getClientSideCallbacks():boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getConfigObj():com.ironsource.adapters.supersonicads.SupersonicConfig
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.getOfferwallCustomParams():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.HashMap.putAll(java.util.Map):void
    }
    private initInterstitialInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=5, tries=0
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToISSmash:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initSDK(java.lang.String, org.json.JSONObject):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialInitSuccess():void
    }
    private initRewardedVideoInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvSmash:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initSDK(java.lang.String, org.json.JSONObject):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private initSDK(java.lang.String, org.json.JSONObject):void {
        // registers=7, insnsUnits=178, instructions=80, tries=0
        // const-string: "debugMode"
        // const-string: "setting debug mode to "
        // const-string: "controllerUrl"
        // const-string: "IronSourceNetwork setting controller url to  "
        // const-string: "controllerConfig"
        // const-string: "IronSourceNetwork setting controller config to  "
        // const-string: "with appKey="
        // const-string: " userId="
        // const-string: " parameters "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$1
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDidInitSdk:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationUserId():java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.isAdaptersDebugEnabled():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.setDebugMode(int):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.setControllerUrl(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.setControllerConfig(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getInitParams():java.util.HashMap
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter$1.<init>(com.ironsource.adapters.ironsource.IronSourceAdapter):void
        // invoke: com.ironsource.sdk.IronSourceNetwork.setInitListener(com.ironsource.sdk.j.d):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.sdk.IronSourceNetwork.initSDK(android.content.Context, java.lang.String, java.lang.String, java.util.Map):void
    }
    private isValidMetaData(java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // const-string: "do_not_sell"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.metadata.MetaDataUtils.isValidCCPAMetaData(java.lang.String, java.lang.String):boolean
    }
    private loadAdInternal(java.lang.String, java.lang.String, boolean, boolean, boolean):void {
        // registers=9, insnsUnits=69, instructions=30, tries=0
        // const-string: "adm"
        // const-string: "demandSourceName="
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.sdk.b->c:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.c(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.b(java.lang.String):java.util.Map
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getAdInstance(java.lang.String, boolean, boolean, boolean):com.ironsource.sdk.b
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.printInstanceExtraParams(java.util.Map):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.sdk.IronSourceNetwork.loadAd(android.app.Activity, com.ironsource.sdk.b, java.util.Map):void
    }
    private printInstanceExtraParams(java.util.Map):void {
        // registers=7, insnsUnits=68, instructions=32, tries=0
        // const-string: "instance extra params:"
        // const-string: "="
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.Map.size():int
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    private showAdInternal(com.ironsource.sdk.b, int):void {
        // registers=6, insnsUnits=55, instructions=24, tries=0
        // const-string: "sessionDepth"
        // const-string: "demandSourceName="
        // const-string: " showParams="
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.sdk.b->c:java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.IronSourceNetwork.showAd(com.ironsource.sdk.b, java.util.Map):void
    }
    public static startAdapter(java.lang.String):com.ironsource.adapters.ironsource.IronSourceAdapter {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.ironsource.adapters.ironsource.IronSourceAdapter
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.<init>(java.lang.String):void
    }
    public destroyBanner(org.json.JSONObject):void {
        // registers=7, insnsUnits=116, instructions=56, tries=1
        // const-string: ": destroyBanner()"
        // const-string: "destroyBanner"
        // const-string: "adViewId"
        // const-string: "isBNAutoRemove"
        // const-string: "isBannerDisplay"
        // const-string: "mAdPresenter or mAdPresenter.getAdViewLogic() are null"
        // const-string: "destroyBanner failed: "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Exception
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mBannerAdContainer:com.ironsource.sdk.c.a
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->c:com.ironsource.sdk.b.b
        // field-ref: com.ironsource.sdk.c.a->a:com.ironsource.sdk.c.c
        // field-ref: com.ironsource.sdk.c.c->a:java.lang.String
        // field-ref: com.ironsource.sdk.c.a->b:boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mBannerAdContainer:com.ironsource.sdk.c.a
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.ironsource.sdk.b.b.a(java.lang.String, org.json.JSONObject):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public earlyInit(java.lang.String, java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=50, instructions=23, tries=0
        // const-string: ": earlyInit"
        // const-string: "Appkey is null for early init"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.sendAutomationLog(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initSDK(java.lang.String, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=9, insnsUnits=93, instructions=46, tries=1
        // const-string: "exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvSmash:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.loadAdInternal(java.lang.String, java.lang.String, boolean, boolean, boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public getBannerBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getBiddingData():java.util.Map
    }
    getBiddingData():java.util.Map {
        // registers=6, insnsUnits=43, instructions=20, tries=0
        // const-string: ""
        // const-string: "token"
        // const-string: "bidding token is null"
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.sdk.IronSourceNetwork.getToken(android.content.Context):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getCoreSDKVersion():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.utils.SDKUtils.getSDKVersion():java.lang.String
    }
    public getInterstitialBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getBiddingData():java.util.Map
    }
    public getLoadWhileShowSupportState(org.json.JSONObject):com.ironsource.mediationsdk.LoadWhileShowSupportState {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "isSupportedLWS"
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mLWSSupportState:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->LOAD_WHILE_SHOW_BY_INSTANCE:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
    }
    public getOfferwallCredits():void {
        // registers=5, insnsUnits=55, instructions=25, tries=1
        // const-string: " getOfferwallCredits"
        // const-string: "exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.IronSourceNetwork.getOfferWallCredits(com.ironsource.sdk.j.e):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public getPlayerBiddingData():org.json.JSONObject {
        // registers=6, insnsUnits=62, instructions=31, tries=1
        // const-string: ""
        // const-string: "getRawToken exception: "
        // const-string: "Player's bidding token is null"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getApplicationContext():android.content.Context
        // invoke: com.ironsource.sdk.IronSourceNetwork.getRawToken(android.content.Context):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public getRewardedVideoBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getBiddingData():java.util.Map
    }
    public getVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "7.1.12.1"
    }
    public initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=8, insnsUnits=36, instructions=15, tries=0
        // const-string: ": demandSourceName="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initRewardedVideoInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.fetchRewardedVideoForAutomaticLoad(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
    }
    public initBannerForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=8, insnsUnits=35, instructions=15, tries=0
        // const-string: "demandSourceName: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToBNSmash:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initSDK(java.lang.String, org.json.JSONObject):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerInitSuccess():void
    }
    public initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=8, insnsUnits=33, instructions=14, tries=0
        // const-string: ": demandSourceName="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initInterstitialInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
    }
    public initInterstitialForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=8, insnsUnits=33, instructions=14, tries=0
        // const-string: ": demandSourceName="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initInterstitialInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
    }
    public initOfferwall(java.lang.String, java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=19, instructions=8, tries=0
        // const-string: ":initOfferwall"
        // type-ref: com.ironsource.adapters.ironsource.IronSourceAdapter$2
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initSDK(java.lang.String, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter$2.<init>(com.ironsource.adapters.ironsource.IronSourceAdapter):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.postOnUIThread(java.lang.Runnable):void
    }
    public initRewardedVideoForDemandOnly(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=8, insnsUnits=33, instructions=14, tries=0
        // const-string: ": demandSourceName="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initRewardedVideoInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void
    }
    public initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=8, insnsUnits=36, instructions=15, tries=0
        // const-string: ": demandSourceName="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.initRewardedVideoInternal(java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitSuccess():void
    }
    public isInterstitialReady(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: com.ironsource.sdk.b
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToISAd:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.IronSourceNetwork.isAdAvailableForInstance(com.ironsource.sdk.b):boolean
    }
    public isOfferwallAvailable():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public isRewardedVideoAvailable(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=24, instructions=14, tries=0
        // type-ref: com.ironsource.sdk.b
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvAd:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.IronSourceNetwork.isAdAvailableForInstance(com.ironsource.sdk.b):boolean
    }
    public loadBannerForBidding(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void {
        // registers=8, insnsUnits=140, instructions=64, tries=1
        // const-string: "demandSourceName: "
        // const-string: "adm"
        // const-string: "Banner Load Fail, "
        // const-string: " - "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.convertBannerSize(android.app.Activity, com.ironsource.mediationsdk.ISBannerSize):com.ironsource.sdk.a
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.unsupportedBannerSize(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.c(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.b(java.lang.String):java.util.Map
        // invoke: java.util.HashMap.putAll(java.util.Map):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.printInstanceExtraParams(java.util.Map):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.createBannerAdInstance(java.lang.String, com.ironsource.sdk.a):com.ironsource.sdk.b
        // invoke: com.ironsource.sdk.IronSourceNetwork.loadAd(android.app.Activity, com.ironsource.sdk.b, java.util.Map):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.BannerSmashListener.onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=11, insnsUnits=61, instructions=31, tries=1
        // const-string: "exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.loadAdInternal(java.lang.String, java.lang.String, boolean, boolean, boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public loadInterstitialForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=12, insnsUnits=61, instructions=31, tries=1
        // const-string: "for bidding exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.loadAdInternal(java.lang.String, java.lang.String, boolean, boolean, boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public loadRewardedVideoForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=12, insnsUnits=65, instructions=33, tries=1
        // const-string: "exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.loadAdInternal(java.lang.String, java.lang.String, boolean, boolean, boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAvailabilityChanged(boolean):void
    }
    public loadRewardedVideoForDemandOnly(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=11, insnsUnits=61, instructions=31, tries=1
        // const-string: "exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.loadAdInternal(java.lang.String, java.lang.String, boolean, boolean, boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public loadRewardedVideoForDemandOnlyForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=12, insnsUnits=61, instructions=31, tries=1
        // const-string: "exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.loadAdInternal(java.lang.String, java.lang.String, boolean, boolean, boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onGetOWCreditsFailed(java.lang.String):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.onGetOfferwallCreditsFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onOWAdClosed():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallClosed():void
    }
    public onOWAdCredited(int, int, boolean):boolean {
        // registers=6, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallAdCredited(int, int, boolean):boolean
    }
    public onOWShowFail(java.lang.String):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onOWShowSuccess(java.lang.String):void {
        // registers=5, insnsUnits=32, instructions=14, tries=0
        // const-string: "onOWShowSuccess(placementId:"
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallOpened():void
    }
    public onOfferwallEventNotificationReceived(java.lang.String, org.json.JSONObject):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public onOfferwallInitFail(java.lang.String):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildGenericError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public onOfferwallInitSuccess():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallAvailable(boolean):void
    }
    public onPause(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "IronSourceNetwork.onPause"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.IronSourceNetwork.onPause(android.app.Activity):void
    }
    public onResume(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "IronSourceNetwork.onResume"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.sdk.IronSourceNetwork.onResume(android.app.Activity):void
    }
    public reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "unsupported method"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.warning(java.lang.String):void
    }
    public setConsent(boolean):void {
        // registers=5, insnsUnits=77, instructions=36, tries=1
        // const-string: "("
        // const-string: "true"
        // const-string: "false"
        // const-string: ")"
        // const-string: "consent"
        // const-string: "1"
        // const-string: "0"
        // const-string: "exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.IronSourceNetwork.updateMetadata(org.json.JSONObject):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public setInternalOfferwallListener(com.ironsource.mediationsdk.sdk.g):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mOfferwallListener:com.ironsource.mediationsdk.sdk.g
    }
    public setMediationSegment(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mediationSegment:java.lang.String
    }
    public setMetaData(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=85, instructions=38, tries=1
        // const-string: "key="
        // const-string: ", value="
        // const-string: "MetaData not valid"
        // const-string: "error - "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDidInitSdk:java.util.concurrent.atomic.AtomicBoolean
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
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.isValidMetaData(java.lang.String, java.lang.String):boolean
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
    public shouldBindBannerViewOnReload():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=6, insnsUnits=65, instructions=31, tries=1
        // const-string: "exception "
        // type-ref: com.ironsource.sdk.b
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToISAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.showAdInternal(com.ironsource.sdk.b, int):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.InterstitialSmashListener.onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public showOfferwall(java.lang.String, org.json.JSONObject):void {
        // registers=5, insnsUnits=72, instructions=33, tries=1
        // const-string: " showOfferWall"
        // const-string: "placementId"
        // const-string: "exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getOfferwallExtraParams():java.util.HashMap
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.sdk.IronSourceNetwork.showOfferWall(android.app.Activity, java.util.Map):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public showRewardedVideo(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=6, insnsUnits=56, instructions=27, tries=1
        // const-string: "exception "
        // type-ref: com.ironsource.sdk.b
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.adapters.ironsource.IronSourceAdapter->mDemandSourceToRvAd:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->ADAPTER_API:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.getDemandSourceName(org.json.JSONObject):java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.adapters.ironsource.IronSourceAdapter.showAdInternal(com.ironsource.sdk.b, int):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
