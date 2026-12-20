package com.unity3d.services.core.api;
// SourceFile: Sdk.java from classes2.dex
public class Sdk {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static downloadLatestWebView(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // const-string: "Unity Ads init: WebView called download"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.InitializeThread.downloadLatestWebView():com.unity3d.services.core.api.DownloadLatestWebViewStatus
        // invoke: com.unity3d.services.core.api.DownloadLatestWebViewStatus.getValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static getDebugMode(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.properties.SdkProperties.getDebugMode():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static initComplete(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "Web Application initialized"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.setInitialized(boolean):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.setWebAppInitialized(boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static initError(java.lang.String, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.setWebAppFailureMessage(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.core.webview.WebViewApp.setWebAppFailureCode(int):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.setWebAppInitialized(boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static loadComplete(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=200, instructions=104, tries=0
        // const-string: "Web Application loaded"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.setWebAppLoaded(boolean):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.getGameId():java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.isTestMode():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.properties.ClientProperties.getAppName():java.lang.String
        // invoke: com.unity3d.services.core.properties.ClientProperties.getAppVersion():java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
        // invoke: com.unity3d.services.core.properties.ClientProperties.isAppDebuggable():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.properties.SdkProperties.getConfigUrl():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewUrl():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewHash():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewVersion():java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.getInitializationTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.properties.SdkProperties.isReinitialized():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.properties.SdkProperties.isPerPlacementLoadEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLatestConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.device.Device.getElapsedRealtime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static logDebug(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static logError(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static logInfo(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLog.info(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static logWarning(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLog.warning(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static reinitialize(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=1, insnsUnits=16, instructions=8, tries=0
        // invoke: com.unity3d.services.core.properties.SdkProperties.setReinitialized(boolean):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getConfiguration():com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.core.configuration.InitializeThread.initialize(com.unity3d.services.core.configuration.Configuration):void
    }
    public static setDebugMode(java.lang.Boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.unity3d.services.core.properties.SdkProperties.setDebugMode(boolean):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
