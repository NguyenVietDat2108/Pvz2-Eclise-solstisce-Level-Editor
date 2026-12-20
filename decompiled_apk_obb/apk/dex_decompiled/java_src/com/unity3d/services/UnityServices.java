package com.unity3d.services;
// SourceFile: UnityServices.java from classes2.dex
public class UnityServices {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createExpectedParametersString(java.lang.String, java.lang.Object, java.lang.Object):java.lang.String {
        // registers=5, insnsUnits=51, instructions=24, tries=0
        // const-string: "null"
        // const-string: "\n - "
        // const-string: " Current: "
        // const-string: " | Received: "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getDebugMode():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.properties.SdkProperties.getDebugMode():boolean
    }
    public static getVersion():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
    }
    public static initialize(android.content.Context, java.lang.String, com.unity3d.services.IUnityServicesListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=10, insnsUnits=498, instructions=224, tries=0
        // const-string: ""
        // const-string: "Game ID"
        // const-string: "Test Mode"
        // const-string: "Enable Per Placement Load"
        // const-string: "Unity Ads SDK failed to initialize due to already being initialized with different parameters"
        // const-string: "Unity Ads SDK failed to initialize due to previous failed reason"
        // const-string: "Error while initializing Unity Services: device is not supported"
        // const-string: "Unity Ads SDK failed to initialize due to device is not supported"
        // const-string: "Error while initializing Unity Services: null context, halting Unity Ads init"
        // const-string: "Unity Ads SDK failed to initialize due to null context"
        // const-string: "Null context"
        // const-string: ") with game id "
        // const-string: " ("
        // const-string: "Initializing Unity Services "
        // const-string: " in test mode"
        // const-string: " in production mode"
        // const-string: "Error during Unity Services environment check, halting Unity Services init"
        // const-string: "Unity Ads SDK failed to initialize due to environment check failed"
        // const-string: "Unity Services init environment check failed"
        // const-string: "Unity Services environment check OK"
        // const-string: "Error while initializing Unity Services: invalid context, halting Unity Ads init"
        // const-string: "Unity Ads SDK failed to initialize due to invalid context"
        // const-string: "Invalid context"
        // const-string: "Error while initializing Unity Services: empty game ID, halting Unity Ads init"
        // const-string: "Unity Ads SDK failed to initialize due to empty game ID"
        // const-string: "Empty game ID"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->NOT_INITIALIZED:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.services.UnityServices$UnityServicesError->INVALID_ARGUMENT:com.unity3d.services.UnityServices$UnityServicesError
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->INITIALIZED_SUCCESSFULLY:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->INITIALIZED_FAILED:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->INITIALIZING:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->INITIALIZING:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.services.UnityServices$UnityServicesError->INVALID_ARGUMENT:com.unity3d.services.UnityServices$UnityServicesError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.services.UnityServices$UnityServicesError->INIT_SANITY_CHECK_FAIL:com.unity3d.services.UnityServices$UnityServicesError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.services.UnityServices$UnityServicesError->INVALID_ARGUMENT:com.unity3d.services.UnityServices$UnityServicesError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.services.UnityServices$UnityServicesError->INVALID_ARGUMENT:com.unity3d.services.UnityServices$UnityServicesError
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCurrentInitializationState():com.unity3d.services.core.properties.SdkProperties$InitializationState
        // invoke: com.unity3d.services.core.properties.ClientProperties.getGameId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.ClientProperties.getGameId():java.lang.String
        // invoke: com.unity3d.services.UnityServices.createExpectedParametersString(java.lang.String, java.lang.Object, java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.isTestMode():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.UnityServices.createExpectedParametersString(java.lang.String, java.lang.Object, java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.isPerPlacementLoadEnabled():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.UnityServices.createExpectedParametersString(java.lang.String, java.lang.Object, java.lang.Object):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: com.unity3d.ads.IUnityAdsInitializationListener.onInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.IUnityServicesListener.onUnityServicesError(com.unity3d.services.UnityServices$UnityServicesError, java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.addInitializationListener(com.unity3d.ads.IUnityAdsInitializationListener):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCurrentInitializationState():com.unity3d.services.core.properties.SdkProperties$InitializationState
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationComplete():void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCurrentInitializationState():com.unity3d.services.core.properties.SdkProperties$InitializationState
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCurrentInitializationState():com.unity3d.services.core.properties.SdkProperties$InitializationState
        // invoke: com.unity3d.services.core.properties.SdkProperties.setInitializeState(com.unity3d.services.core.properties.SdkProperties$InitializationState):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.setGameId(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.setTestMode(boolean):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.setPerPlacementLoadEnabled(boolean):void
        // invoke: com.unity3d.services.UnityServices.isSupported():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.core.device.Device.getElapsedRealtime():long
        // invoke: com.unity3d.services.core.properties.SdkProperties.setInitializationTime(long):void
        // invoke: java.lang.String.length():int
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.IUnityServicesListener.onUnityServicesError(com.unity3d.services.UnityServices$UnityServicesError, java.lang.String):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.setApplication(android.app.Application):void
        // invoke: android.app.Activity.getApplication():android.app.Application
        // invoke: com.unity3d.services.core.properties.ClientProperties.setApplication(android.app.Application):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getDebugMode():boolean
        // invoke: com.unity3d.services.core.properties.SdkProperties.setDebugMode(boolean):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.setListener(com.unity3d.services.IUnityServicesListener):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.ClientProperties.setApplicationContext(android.content.Context):void
        // invoke: com.unity3d.services.core.configuration.EnvironmentCheck.isEnvironmentOk():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.IUnityServicesListener.onUnityServicesError(com.unity3d.services.UnityServices$UnityServicesError, java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.<init>():void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.initialize(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.IUnityServicesListener.onUnityServicesError(com.unity3d.services.UnityServices$UnityServicesError, java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.IUnityServicesListener.onUnityServicesError(com.unity3d.services.UnityServices$UnityServicesError, java.lang.String):void
    }
    public static isInitialized():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.properties.SdkProperties.isInitialized():boolean
    }
    public static isSupported():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    public static setDebugMode(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.properties.SdkProperties.setDebugMode(boolean):void
    }
}
