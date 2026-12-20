package com.unity3d.services.ads.configuration;
// SourceFile: AdsModuleConfiguration.java from classes2.dex
public class AdsModuleConfiguration implements com.unity3d.services.ads.configuration.IAdsModuleConfiguration {
    private java.net.InetAddress _address;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$002(com.unity3d.services.ads.configuration.AdsModuleConfiguration, java.net.InetAddress):java.net.InetAddress {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration->_address:java.net.InetAddress
    }
    public getAdUnitViewHandlers():java.util.Map {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // const-string: "videoplayer"
        // const-string: "webplayer"
        // const-string: "webview"
        // type-ref: java.util.HashMap
        // type-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler
        // type-ref: com.unity3d.services.ads.adunit.WebPlayerHandler
        // type-ref: com.unity3d.services.ads.adunit.WebViewHandler
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getWebAppApiClassList():java.lang.Class[] {
        // registers=4, insnsUnits=57, instructions=33, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: com.unity3d.services.ads.api.AdUnit
        // type-ref: com.unity3d.services.ads.api.Listener
        // type-ref: com.unity3d.services.ads.api.VideoPlayer
        // type-ref: com.unity3d.services.ads.api.Placement
        // type-ref: com.unity3d.services.ads.api.WebPlayer
        // type-ref: com.unity3d.services.ads.api.Purchasing
        // type-ref: com.unity3d.services.ads.api.Load
        // type-ref: com.unity3d.services.ads.api.Show
        // type-ref: com.unity3d.services.ads.api.Token
        // type-ref: com.unity3d.services.ads.api.GMAScar
    }
    public initCompleteState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.ads.adunit.AdUnitOpen.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
    }
    public initErrorState(com.unity3d.services.core.configuration.Configuration, java.lang.String, java.lang.String):boolean {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // const-string: "Init failed in "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$2
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.ads.configuration.AdsModuleConfiguration$2.<init>(com.unity3d.services.ads.configuration.AdsModuleConfiguration, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public initModuleState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=7, insnsUnits=64, instructions=30, tries=1
        // const-string: "Unity Ads init: checking for ad blockers"
        // const-string: "Unity Ads init: halting init because Unity Ads config resolves to loopback address (due to ad blocker?)"
        // type-ref: java.net.URL
        // type-ref: android.os.ConditionVariable
        // type-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1
        // field-ref: com.unity3d.services.ads.configuration.AdsModuleConfiguration->_address:java.net.InetAddress
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getConfigUrl():java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.getHost():java.lang.String
        // invoke: android.os.ConditionVariable.<init>():void
        // invoke: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1.<init>(com.unity3d.services.ads.configuration.AdsModuleConfiguration, java.lang.String, android.os.ConditionVariable):void
        // invoke: com.unity3d.services.ads.configuration.AdsModuleConfiguration$1.start():void
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: java.net.InetAddress.isLoopbackAddress():boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ads.adunit.AdUnitOpen.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
    }
    public resetState(com.unity3d.services.core.configuration.Configuration):boolean {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // invoke: com.unity3d.services.ads.placement.Placement.reset():void
        // invoke: com.unity3d.services.ads.adunit.AdUnitOpen.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.setConfiguration(com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.ads.token.TokenStorage.deleteTokens():void
    }
}
