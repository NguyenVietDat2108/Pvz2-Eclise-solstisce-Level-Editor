package com.unity3d.services.core.configuration;
// SourceFile: CoreModuleConfiguration.java from classes2.dex
public class CoreModuleConfiguration implements com.unity3d.services.core.configuration.IModuleConfiguration {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public getWebAppApiClassList():java.lang.Class[] {
        // registers=4, insnsUnits=81, instructions=45, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: com.unity3d.services.core.api.Broadcast
        // type-ref: com.unity3d.services.core.api.Cache
        // type-ref: com.unity3d.services.core.api.Connectivity
        // type-ref: com.unity3d.services.core.api.DeviceInfo
        // type-ref: com.unity3d.services.core.api.ClassDetection
        // type-ref: com.unity3d.services.core.api.Storage
        // type-ref: com.unity3d.services.core.api.Sdk
        // type-ref: com.unity3d.services.core.api.Request
        // type-ref: com.unity3d.services.core.api.Resolve
        // type-ref: com.unity3d.services.core.api.Intent
        // type-ref: com.unity3d.services.core.api.Lifecycle
        // type-ref: com.unity3d.services.core.api.Preferences
        // type-ref: com.unity3d.services.core.api.SensorInfo
        // type-ref: com.unity3d.services.core.api.Permissions
    }
    public initCompleteState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.unity3d.services.core.configuration.CoreModuleConfiguration$2
        // invoke: com.unity3d.services.core.request.SDKMetrics.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.getInstance():com.unity3d.services.core.configuration.InitializationNotificationCenter
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.triggerOnSdkInitialized():void
        // invoke: com.unity3d.services.core.configuration.CoreModuleConfiguration$2.<init>(com.unity3d.services.core.configuration.CoreModuleConfiguration):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public initErrorState(com.unity3d.services.core.configuration.Configuration, java.lang.String, java.lang.String):boolean {
        // registers=5, insnsUnits=50, instructions=25, tries=0
        // const-string: "create webapp"
        // const-string: "init modules"
        // const-string: "Unity Ads failed to initialize due to internal error"
        // type-ref: com.unity3d.services.core.configuration.CoreModuleConfiguration$1
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->AD_BLOCKER_DETECTED:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // invoke: com.unity3d.services.core.request.SDKMetrics.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.getInstance():com.unity3d.services.core.configuration.InitializationNotificationCenter
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.triggerOnSdkInitializationFailed(java.lang.String, int):void
        // invoke: com.unity3d.services.core.configuration.CoreModuleConfiguration$1.<init>(com.unity3d.services.core.configuration.CoreModuleConfiguration, com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public initModuleState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.request.SDKMetrics.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
    }
    public resetState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=41, instructions=17, tries=0
        // invoke: com.unity3d.services.core.request.SDKMetrics.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.core.broadcast.BroadcastMonitor.removeAllBroadcastListeners():void
        // invoke: com.unity3d.services.core.cache.CacheThread.cancel():void
        // invoke: com.unity3d.services.core.request.WebRequestThread.cancel():void
        // invoke: com.unity3d.services.core.connectivity.ConnectivityMonitor.stopAll():void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.device.StorageManager.init(android.content.Context):boolean
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.device.AdvertisingId.init(android.content.Context):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.device.OpenAdvertisingId.init(android.content.Context):void
        // invoke: com.unity3d.services.core.device.VolumeChange.clearAllListeners():void
    }
}
