package com.unity3d.services.ads;
// SourceFile: UnityAdsImplementation.java from classes2.dex
public final class UnityAdsImplementation {
    static java.util.concurrent.ExecutorService _showExecutorService;
    private static com.unity3d.services.core.configuration.Configuration configuration;
    private static com.unity3d.services.core.webview.bridge.WebViewBridgeInvoker webViewBridgeInvoker;

    static <clinit>():void {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.unity3d.services.core.webview.bridge.WebViewBridgeInvoker
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation->_showExecutorService:java.util.concurrent.ExecutorService
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation->configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation->webViewBridgeInvoker:com.unity3d.services.core.webview.bridge.WebViewBridgeInvoker
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridgeInvoker.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.ads.properties.AdsProperties.addListener(com.unity3d.ads.IUnityAdsListener):void
    }
    public static getDebugMode():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.UnityServices.getDebugMode():boolean
    }
    public static getListener():com.unity3d.ads.IUnityAdsListener {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.ads.properties.AdsProperties.getListener():com.unity3d.ads.IUnityAdsListener
    }
    public static getPlacementState():com.unity3d.ads.UnityAds$PlacementState {
        // registers=1, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.unity3d.ads.UnityAds$PlacementState->NOT_AVAILABLE:com.unity3d.ads.UnityAds$PlacementState
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isSupported():boolean
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isInitialized():boolean
        // invoke: com.unity3d.services.ads.placement.Placement.getPlacementState():com.unity3d.ads.UnityAds$PlacementState
    }
    public static getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.unity3d.ads.UnityAds$PlacementState->NOT_AVAILABLE:com.unity3d.ads.UnityAds$PlacementState
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isSupported():boolean
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isInitialized():boolean
        // invoke: com.unity3d.services.ads.placement.Placement.getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
    }
    public static getToken():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.token.TokenStorage.getToken():java.lang.String
    }
    public static getVersion():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.UnityServices.getVersion():java.lang.String
    }
    private static handleLegacyListenerShowError(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void {
        // registers=5, insnsUnits=29, instructions=12, tries=0
        // const-string: "Unity Ads show failed: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.ads.UnityAdsImplementation$2
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation$2.<init>(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    private static handleShowError(com.unity3d.ads.IUnityAdsShowListener, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // invoke: com.unity3d.ads.IUnityAdsShowListener.onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
    }
    public static initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean):void
    }
    public static initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean):void {
        // registers=10, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=12, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.unity3d.services.ads.UnityAdsImplementation$1
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.addListener(com.unity3d.ads.IUnityAdsListener):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation$1.<init>(com.unity3d.ads.IUnityAdsListener):void
        // invoke: com.unity3d.services.UnityServices.initialize(android.content.Context, java.lang.String, com.unity3d.services.IUnityServicesListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static isInitialized():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.UnityServices.isInitialized():boolean
    }
    public static isReady():boolean {
        // registers=1, insnsUnits=22, instructions=13, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isSupported():boolean
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isInitialized():boolean
        // invoke: com.unity3d.services.ads.placement.Placement.isReady():boolean
    }
    public static isReady(java.lang.String):boolean {
        // registers=2, insnsUnits=24, instructions=14, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isSupported():boolean
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isInitialized():boolean
        // invoke: com.unity3d.services.ads.placement.Placement.isReady(java.lang.String):boolean
    }
    public static isSupported():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.UnityServices.isSupported():boolean
    }
    public static load(java.lang.String, com.unity3d.ads.UnityAdsLoadOptions, com.unity3d.ads.IUnityAdsLoadListener):void {
        // registers=7, insnsUnits=24, instructions=11, tries=0
        // type-ref: com.unity3d.services.core.configuration.Configuration
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation->configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation->webViewBridgeInvoker:com.unity3d.services.core.webview.bridge.WebViewBridgeInvoker
        // invoke: com.unity3d.services.core.configuration.Configuration.<init>():void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.getInstance():com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.LoadOperationState.<init>(java.lang.String, com.unity3d.ads.IUnityAdsLoadListener, com.unity3d.ads.UnityAdsLoadOptions, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void
    }
    public static removeListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.ads.properties.AdsProperties.removeListener(com.unity3d.ads.IUnityAdsListener):void
    }
    public static setConfiguration(com.unity3d.services.core.configuration.Configuration):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation->configuration:com.unity3d.services.core.configuration.Configuration
    }
    public static setDebugMode(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.UnityServices.setDebugMode(boolean):void
    }
    public static setListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.ads.properties.AdsProperties.setListener(com.unity3d.ads.IUnityAdsListener):void
    }
    public static show(android.app.Activity):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: ""
        // const-string: "Unity Ads default placement is not initialized"
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsError->NOT_INITIALIZED:com.unity3d.ads.UnityAds$UnityAdsError
        // invoke: com.unity3d.services.ads.placement.Placement.getDefaultPlacement():java.lang.String
        // invoke: com.unity3d.services.ads.placement.Placement.getDefaultPlacement():java.lang.String
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.show(android.app.Activity, java.lang.String):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.handleLegacyListenerShowError(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
    }
    public static show(android.app.Activity, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.unity3d.ads.UnityAdsShowOptions
        // invoke: com.unity3d.ads.UnityAdsShowOptions.<init>():void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.ads.IUnityAdsShowListener):void
    }
    public static show(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsShowListener):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.ads.UnityAdsShowOptions
        // invoke: com.unity3d.ads.UnityAdsShowOptions.<init>():void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.ads.IUnityAdsShowListener):void
    }
    public static show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.ads.IUnityAdsShowListener):void {
        // registers=13, insnsUnits=88, instructions=44, tries=0
        // const-string: "Unity Ads is not supported for this device"
        // const-string: "Unity Ads is not initialized"
        // const-string: "Activity must not be null"
        // type-ref: com.unity3d.services.core.configuration.Configuration
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsError->NOT_INITIALIZED:com.unity3d.ads.UnityAds$UnityAdsError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->NOT_INITIALIZED:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsError->NOT_INITIALIZED:com.unity3d.ads.UnityAds$UnityAdsError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->NOT_INITIALIZED:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation->configuration:com.unity3d.services.core.configuration.Configuration
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isSupported():boolean
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.handleLegacyListenerShowError(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.handleShowError(com.unity3d.ads.IUnityAdsShowListener, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isInitialized():boolean
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.handleLegacyListenerShowError(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.handleShowError(com.unity3d.ads.IUnityAdsShowListener, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.handleLegacyListenerShowError(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.handleShowError(com.unity3d.ads.IUnityAdsShowListener, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.<init>():void
        // invoke: com.unity3d.services.core.properties.ClientProperties.setActivity(android.app.Activity):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.getInstance():com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.operation.show.ShowOperationState.<init>(java.lang.String, com.unity3d.ads.IUnityAdsShowListener, android.app.Activity, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.services.core.configuration.Configuration):void
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void
    }
}
