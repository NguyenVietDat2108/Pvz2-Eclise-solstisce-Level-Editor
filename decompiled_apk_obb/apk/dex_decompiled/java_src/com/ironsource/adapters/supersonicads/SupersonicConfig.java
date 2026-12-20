package com.ironsource.adapters.supersonicads;
// from classes2.dex
public class SupersonicConfig {
    private static com.ironsource.adapters.supersonicads.SupersonicConfig mInstance;
    private final java.lang.String APPLICATION_PRIVATE_KEY;
    private final java.lang.String CAMPAIGN_ID;
    private final java.lang.String CLIENT_SIDE_CALLBACKS;
    private final java.lang.String CUSTOM_PARAM_PREFIX;
    private final java.lang.String DYNAMIC_CONTROLLER_DEBUG_MODE;
    private final java.lang.String DYNAMIC_CONTROLLER_URL;
    private final java.lang.String ITEM_COUNT;
    private final java.lang.String ITEM_NAME;
    private final java.lang.String LANGUAGE;
    private final java.lang.String MAX_VIDEO_LENGTH;
    private java.util.Map mOfferwallCustomParams;
    com.ironsource.mediationsdk.model.NetworkSettings mProviderSettings;
    private java.util.Map mRewardedVideoCustomParams;

    private <init>():void {
        // registers=4, insnsUnits=61, instructions=30, tries=0
        // const-string: "custom_"
        // const-string: "useClientSideCallbacks"
        // const-string: "maxVideoLength"
        // const-string: "controllerUrl"
        // const-string: "debugMode"
        // const-string: "campaignId"
        // const-string: "language"
        // const-string: "privateKey"
        // const-string: "itemName"
        // const-string: "itemCount"
        // const-string: "Mediation"
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->CUSTOM_PARAM_PREFIX:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->CLIENT_SIDE_CALLBACKS:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->MAX_VIDEO_LENGTH:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->DYNAMIC_CONTROLLER_URL:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->DYNAMIC_CONTROLLER_DEBUG_MODE:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->CAMPAIGN_ID:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->LANGUAGE:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->APPLICATION_PRIVATE_KEY:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->ITEM_NAME:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->ITEM_COUNT:java.lang.String
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.model.o.a():com.ironsource.mediationsdk.model.o
        // invoke: com.ironsource.mediationsdk.model.o.a(java.lang.String):com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.<init>(com.ironsource.mediationsdk.model.NetworkSettings):void
    }
    private convertCustomParams(java.util.Map):java.util.Map {
        // registers=8, insnsUnits=78, instructions=38, tries=1
        // const-string: "custom_"
        // const-string: ":convertCustomParams()"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static getConfigObj():com.ironsource.adapters.supersonicads.SupersonicConfig {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.ironsource.adapters.supersonicads.SupersonicConfig
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mInstance:com.ironsource.adapters.supersonicads.SupersonicConfig
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mInstance:com.ironsource.adapters.supersonicads.SupersonicConfig
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mInstance:com.ironsource.adapters.supersonicads.SupersonicConfig
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.<init>():void
    }
    public getClientSideCallbacks():boolean {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // const-string: "useClientSideCallbacks"
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
    }
    public getOfferwallCustomParams():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mOfferwallCustomParams:java.util.Map
    }
    getRewardedVideoCustomParams():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mRewardedVideoCustomParams:java.util.Map
    }
    public setCampaignId(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "campaignId"
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setRewardedVideoSettings(java.lang.String, java.lang.Object):void
    }
    public setClientSideCallbacks(boolean):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "useClientSideCallbacks"
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setRewardedVideoSettings(java.lang.String, java.lang.Object):void
    }
    public setCustomControllerUrl(java.lang.String):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "controllerUrl"
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setRewardedVideoSettings(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setInterstitialSettings(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setBannerSettings(java.lang.String, java.lang.Object):void
    }
    public setDebugMode(int):void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "debugMode"
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setRewardedVideoSettings(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setInterstitialSettings(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setBannerSettings(java.lang.String, java.lang.Object):void
    }
    public setLanguage(java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "language"
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mProviderSettings:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setRewardedVideoSettings(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.setInterstitialSettings(java.lang.String, java.lang.Object):void
    }
    public setOfferwallCustomParams(java.util.Map):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mOfferwallCustomParams:java.util.Map
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.convertCustomParams(java.util.Map):java.util.Map
    }
    public setRewardedVideoCustomParams(java.util.Map):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.supersonicads.SupersonicConfig->mRewardedVideoCustomParams:java.util.Map
        // invoke: com.ironsource.adapters.supersonicads.SupersonicConfig.convertCustomParams(java.util.Map):java.util.Map
    }
}
