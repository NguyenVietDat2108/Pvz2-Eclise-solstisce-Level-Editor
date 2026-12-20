package com.unity3d.services.core.properties;
// SourceFile: SdkProperties.java from classes2.dex
public class SdkProperties {
    private static final java.lang.String CACHE_DIR_NAME;
    private static final java.lang.String CHINA_ISO_ALPHA_2_CODE;
    private static final java.lang.String CHINA_ISO_ALPHA_3_CODE;
    private static final java.lang.String LOCAL_CACHE_FILE_PREFIX;
    private static final java.lang.String LOCAL_STORAGE_FILE_PREFIX;
    private static com.unity3d.services.core.cache.CacheDirectory _cacheDirectory;
    private static java.lang.String _configUrl;
    private static java.util.concurrent.atomic.AtomicReference _currentInitializationState;
    private static boolean _debugMode;
    private static java.util.LinkedHashSet _initializationListeners;
    private static long _initializationTime;
    private static boolean _initialized;
    private static com.unity3d.services.core.configuration.Configuration _latestConfiguration;
    private static com.unity3d.services.IUnityServicesListener _listener;
    private static boolean _perPlacementLoadEnabled;
    private static boolean _reinitialized;
    private static boolean _testMode;

    static <clinit>():void {
        // registers=2, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationListeners:java.util.LinkedHashSet
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initialized:boolean
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_reinitialized:boolean
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_testMode:boolean
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_perPlacementLoadEnabled:boolean
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_debugMode:boolean
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->NOT_INITIALIZED:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_currentInitializationState:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>(java.lang.Object):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addInitializationListener(com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=3, insnsUnits=16, instructions=11, tries=1
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationListeners:java.util.LinkedHashSet
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationListeners:java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
    }
    public static getCacheDirectory():java.io.File {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory(android.content.Context):java.io.File
    }
    public static getCacheDirectory(android.content.Context):java.io.File {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // const-string: "UnityAdsCache"
        // type-ref: com.unity3d.services.core.cache.CacheDirectory
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_cacheDirectory:com.unity3d.services.core.cache.CacheDirectory
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_cacheDirectory:com.unity3d.services.core.cache.CacheDirectory
        // invoke: com.unity3d.services.core.cache.CacheDirectory.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.setCacheDirectory(com.unity3d.services.core.cache.CacheDirectory):void
        // invoke: com.unity3d.services.core.cache.CacheDirectory.getCacheDirectory(android.content.Context):java.io.File
    }
    public static getCacheDirectoryName():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "UnityAdsCache"
    }
    public static getCacheDirectoryObject():com.unity3d.services.core.cache.CacheDirectory {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_cacheDirectory:com.unity3d.services.core.cache.CacheDirectory
    }
    public static getCacheFilePrefix():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "UnityAdsCache-"
    }
    public static getConfigUrl():java.lang.String {
        // registers=1, insnsUnits=15, instructions=8, tries=0
        // const-string: "release"
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_configUrl:java.lang.String
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_configUrl:java.lang.String
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_configUrl:java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.getDefaultConfigUrl(java.lang.String):java.lang.String
    }
    public static getCurrentInitializationState():com.unity3d.services.core.properties.SdkProperties$InitializationState {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_currentInitializationState:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public static getDebugMode():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_debugMode:boolean
    }
    public static getDefaultConfigUrl(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=48, instructions=22, tries=0
        // const-string: "https://config.unityads.unitychina.cn/webview/"
        // const-string: "https://config.unityads.unity3d.com/webview/"
        // const-string: "/"
        // const-string: "/config.json"
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.device.Device.getNetworkCountryISO():java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.isChinaLocale(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getWebViewBranch():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getInitializationListeners():com.unity3d.ads.IUnityAdsInitializationListener[] {
        // registers=3, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.unity3d.ads.IUnityAdsInitializationListener[]
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationListeners:java.util.LinkedHashSet
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationListeners:java.util.LinkedHashSet
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationListeners:java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.size():int
        // invoke: java.util.LinkedHashSet.toArray(java.lang.Object[]):java.lang.Object[]
    }
    public static getInitializationTime():long {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationTime:long
    }
    public static getLatestConfiguration():com.unity3d.services.core.configuration.Configuration {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_latestConfiguration:com.unity3d.services.core.configuration.Configuration
    }
    public static getListener():com.unity3d.services.IUnityServicesListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_listener:com.unity3d.services.IUnityServicesListener
    }
    public static getLocalConfigurationFilepath():java.lang.String {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // const-string: "/UnityAdsWebViewConfiguration.json"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getLocalStorageFilePrefix():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "UnityAdsStorage-"
    }
    public static getLocalWebViewFile():java.lang.String {
        // registers=2, insnsUnits=26, instructions=12, tries=0
        // const-string: "/UnityAdsWebApp.html"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCacheDirectory():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getLocalWebViewFileUpdated():java.lang.String {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // const-string: ".new"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getLocalWebViewFile():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getVersionCode():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
    }
    public static getVersionName():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "3.7.5"
    }
    private static getWebViewBranch():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
    }
    public static isChinaLocale(java.lang.String):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // const-string: "CN"
        // const-string: "CHN"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public static isInitialized():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initialized:boolean
    }
    public static isPerPlacementLoadEnabled():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_perPlacementLoadEnabled:boolean
    }
    public static isReinitialized():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_reinitialized:boolean
    }
    public static isTestMode():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_testMode:boolean
    }
    public static notifyInitializationComplete():void {
        // registers=4, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->INITIALIZED_SUCCESSFULLY:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // invoke: com.unity3d.services.core.properties.SdkProperties.setInitializeState(com.unity3d.services.core.properties.SdkProperties$InitializationState):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getInitializationListeners():com.unity3d.ads.IUnityAdsInitializationListener[]
        // invoke: com.unity3d.ads.IUnityAdsInitializationListener.onInitializationComplete():void
        // invoke: com.unity3d.services.core.properties.SdkProperties.resetInitializationListeners():void
    }
    public static notifyInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void {
        // registers=6, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties$InitializationState->INITIALIZED_FAILED:com.unity3d.services.core.properties.SdkProperties$InitializationState
        // invoke: com.unity3d.services.core.properties.SdkProperties.setInitializeState(com.unity3d.services.core.properties.SdkProperties$InitializationState):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.getInitializationListeners():com.unity3d.ads.IUnityAdsInitializationListener[]
        // invoke: com.unity3d.ads.IUnityAdsInitializationListener.onInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: com.unity3d.services.core.properties.SdkProperties.resetInitializationListeners():void
    }
    public static resetInitializationListeners():void {
        // registers=2, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationListeners:java.util.LinkedHashSet
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationListeners:java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.clear():void
    }
    public static setCacheDirectory(com.unity3d.services.core.cache.CacheDirectory):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_cacheDirectory:com.unity3d.services.core.cache.CacheDirectory
    }
    public static setConfigUrl(java.lang.String):void {
        // registers=2, insnsUnits=42, instructions=21, tries=0
        // const-string: "http://"
        // const-string: "https://"
        // type-ref: java.net.MalformedURLException
        // type-ref: java.net.URL
        // type-ref: java.net.MalformedURLException
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_configUrl:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.net.MalformedURLException.<init>():void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.toURI():java.net.URI
        // invoke: java.net.MalformedURLException.<init>():void
    }
    public static setDebugMode(boolean):void {
        // registers=1, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_debugMode:boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.setLogLevel(int):void
        // invoke: com.unity3d.services.core.log.DeviceLog.setLogLevel(int):void
    }
    public static setInitializationTime(long):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initializationTime:long
    }
    public static setInitializeState(com.unity3d.services.core.properties.SdkProperties$InitializationState):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_currentInitializationState:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public static setInitialized(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_initialized:boolean
    }
    public static setLatestConfiguration(com.unity3d.services.core.configuration.Configuration):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_latestConfiguration:com.unity3d.services.core.configuration.Configuration
    }
    public static setListener(com.unity3d.services.IUnityServicesListener):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_listener:com.unity3d.services.IUnityServicesListener
    }
    public static setPerPlacementLoadEnabled(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_perPlacementLoadEnabled:boolean
    }
    public static setReinitialized(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_reinitialized:boolean
    }
    public static setTestMode(boolean):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.properties.SdkProperties->_testMode:boolean
    }
}
