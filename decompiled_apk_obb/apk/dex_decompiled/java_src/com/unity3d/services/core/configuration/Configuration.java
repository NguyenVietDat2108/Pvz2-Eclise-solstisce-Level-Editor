package com.unity3d.services.core.configuration;
// SourceFile: Configuration.java from classes2.dex
public class Configuration {
    private java.lang.String _configJsonString;
    private java.lang.String _configUrl;
    private int _connectedEventThresholdInMs;
    private boolean _delayWebViewUpdate;
    private int _loadTimeout;
    private int _maxRetries;
    private int _maximumConnectedEvents;
    private double _metricSampleRate;
    private java.lang.String _metricsUrl;
    private java.lang.String[] _moduleConfigurationList;
    private java.util.Map _moduleConfigurations;
    private long _networkErrorTimeout;
    private int _resetWebAppTimeout;
    private long _retryDelay;
    private double _retryScalingFactor;
    private java.lang.String _sdkVersion;
    private int _showTimeout;
    private java.lang.Class[] _webAppApiClassList;
    private long _webViewAppCreateTimeout;
    private int _webViewBridgeTimeout;
    private java.lang.String _webViewData;
    private java.lang.String _webViewHash;
    private java.lang.String _webViewUrl;
    private java.lang.String _webViewVersion;

    public <init>():void {
        // registers=9, insnsUnits=34, instructions=16, tries=0
        // const-string: "com.unity3d.services.core.configuration.CoreModuleConfiguration"
        // const-string: "com.unity3d.services.ads.configuration.AdsModuleConfiguration"
        // const-string: "com.unity3d.services.monetization.core.configuration.MonetizationModuleConfiguration"
        // const-string: "com.unity3d.services.purchasing.core.configuration.PurchasingModuleConfiguration"
        // const-string: "com.unity3d.services.analytics.core.configuration.AnalyticsModuleConfiguration"
        // const-string: "com.unity3d.services.ar.configuration.ARModuleConfiguration"
        // const-string: "com.unity3d.services.banners.configuration.BannersModuleConfiguration"
        // const-string: "com.unity3d.services.store.core.configuration.StoreModuleConfiguration"
        // type-ref: java.lang.String[]
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.core.configuration.Configuration->_moduleConfigurationList:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.services.core.configuration.Configuration.setOptionalFields(org.json.JSONObject):void
    }
    public <init>(java.lang.String):void {
        // registers=10, insnsUnits=36, instructions=17, tries=0
        // const-string: "com.unity3d.services.core.configuration.CoreModuleConfiguration"
        // const-string: "com.unity3d.services.ads.configuration.AdsModuleConfiguration"
        // const-string: "com.unity3d.services.monetization.core.configuration.MonetizationModuleConfiguration"
        // const-string: "com.unity3d.services.purchasing.core.configuration.PurchasingModuleConfiguration"
        // const-string: "com.unity3d.services.analytics.core.configuration.AnalyticsModuleConfiguration"
        // const-string: "com.unity3d.services.ar.configuration.ARModuleConfiguration"
        // const-string: "com.unity3d.services.banners.configuration.BannersModuleConfiguration"
        // const-string: "com.unity3d.services.store.core.configuration.StoreModuleConfiguration"
        // type-ref: java.lang.String[]
        // type-ref: org.json.JSONObject
        // field-ref: com.unity3d.services.core.configuration.Configuration->_moduleConfigurationList:java.lang.String[]
        // field-ref: com.unity3d.services.core.configuration.Configuration->_configUrl:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.services.core.configuration.Configuration.setOptionalFields(org.json.JSONObject):void
    }
    public <init>(org.json.JSONObject):void {
        // registers=10, insnsUnits=29, instructions=14, tries=0
        // const-string: "com.unity3d.services.core.configuration.CoreModuleConfiguration"
        // const-string: "com.unity3d.services.ads.configuration.AdsModuleConfiguration"
        // const-string: "com.unity3d.services.monetization.core.configuration.MonetizationModuleConfiguration"
        // const-string: "com.unity3d.services.purchasing.core.configuration.PurchasingModuleConfiguration"
        // const-string: "com.unity3d.services.analytics.core.configuration.AnalyticsModuleConfiguration"
        // const-string: "com.unity3d.services.ar.configuration.ARModuleConfiguration"
        // const-string: "com.unity3d.services.banners.configuration.BannersModuleConfiguration"
        // const-string: "com.unity3d.services.store.core.configuration.StoreModuleConfiguration"
        // type-ref: java.lang.String[]
        // field-ref: com.unity3d.services.core.configuration.Configuration->_moduleConfigurationList:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.core.configuration.Configuration.handleConfigurationData(org.json.JSONObject):void
    }
    private createWebAppApiClassList():void {
        // registers=7, insnsUnits=56, instructions=29, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webAppApiClassList:java.lang.Class[]
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfigurationList():java.lang.String[]
        // invoke: com.unity3d.services.core.configuration.Configuration.getModuleConfiguration(java.lang.String):com.unity3d.services.core.configuration.IModuleConfiguration
        // invoke: com.unity3d.services.core.configuration.IModuleConfiguration.getWebAppApiClassList():java.lang.Class[]
        // invoke: com.unity3d.services.core.configuration.IModuleConfiguration.getWebAppApiClassList():java.lang.Class[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
    }
    private handleConfigurationData(org.json.JSONObject):void {
        // registers=6, insnsUnits=60, instructions=33, tries=2
        // const-string: "hash"
        // const-string: "url"
        // const-string: "WebView URL is null or empty"
        // type-ref: java.net.MalformedURLException
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewUrl:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewHash:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewHash:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.Configuration->_configJsonString:java.lang.String
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.setOptionalFields(org.json.JSONObject):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.net.MalformedURLException.<init>(java.lang.String):void
    }
    private setOptionalFields(org.json.JSONObject):void {
        // registers=8, insnsUnits=151, instructions=77, tries=0
        // const-string: "version"
        // const-string: "dwu"
        // const-string: "rwt"
        // const-string: "mr"
        // const-string: "rd"
        // const-string: "rcf"
        // const-string: "cet"
        // const-string: "mce"
        // const-string: "net"
        // const-string: "sdkv"
        // const-string: ""
        // const-string: "sto"
        // const-string: "lto"
        // const-string: "wto"
        // const-string: "murl"
        // const-string: "msr"
        // const-string: "wct"
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewVersion:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.Configuration->_delayWebViewUpdate:boolean
        // field-ref: com.unity3d.services.core.configuration.Configuration->_resetWebAppTimeout:int
        // field-ref: com.unity3d.services.core.configuration.Configuration->_maxRetries:int
        // field-ref: com.unity3d.services.core.configuration.Configuration->_retryDelay:long
        // field-ref: com.unity3d.services.core.configuration.Configuration->_retryScalingFactor:double
        // field-ref: com.unity3d.services.core.configuration.Configuration->_connectedEventThresholdInMs:int
        // field-ref: com.unity3d.services.core.configuration.Configuration->_maximumConnectedEvents:int
        // field-ref: com.unity3d.services.core.configuration.Configuration->_networkErrorTimeout:long
        // field-ref: com.unity3d.services.core.configuration.Configuration->_sdkVersion:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.Configuration->_showTimeout:int
        // field-ref: com.unity3d.services.core.configuration.Configuration->_loadTimeout:int
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewBridgeTimeout:int
        // field-ref: com.unity3d.services.core.configuration.Configuration->_metricsUrl:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.Configuration->_metricSampleRate:double
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewAppCreateTimeout:long
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optLong(java.lang.String, long):long
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optLong(java.lang.String, long):long
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: org.json.JSONObject.optLong(java.lang.String, long):long
    }
    protected buildQueryString():java.lang.String {
        // registers=4, insnsUnits=46, instructions=20, tries=0
        // const-string: "?ts="
        // const-string: "&sdkVersion="
        // const-string: "&sdkVersionName="
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.properties.SdkProperties.getVersionName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getConfigUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_configUrl:java.lang.String
    }
    public getConnectedEventThreshold():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_connectedEventThresholdInMs:int
    }
    public getDelayWebViewUpdate():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_delayWebViewUpdate:boolean
    }
    public getJSONString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_configJsonString:java.lang.String
    }
    public getLoadTimeout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_loadTimeout:int
    }
    public getMaxRetries():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_maxRetries:int
    }
    public getMaximumConnectedEvents():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_maximumConnectedEvents:int
    }
    public getMetricSampleRate():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_metricSampleRate:double
    }
    public getMetricsUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_metricsUrl:java.lang.String
    }
    public getModuleConfiguration(java.lang.String):com.unity3d.services.core.configuration.IModuleConfiguration {
        // registers=5, insnsUnits=48, instructions=25, tries=1
        // type-ref: com.unity3d.services.core.configuration.IModuleConfiguration
        // type-ref: com.unity3d.services.core.configuration.IModuleConfiguration
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.core.configuration.Configuration->_moduleConfigurations:java.util.Map
        // field-ref: com.unity3d.services.core.configuration.Configuration->_moduleConfigurations:java.util.Map
        // field-ref: com.unity3d.services.core.configuration.Configuration->_moduleConfigurations:java.util.Map
        // field-ref: com.unity3d.services.core.configuration.Configuration->_moduleConfigurations:java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.newInstance():java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getModuleConfigurationList():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_moduleConfigurationList:java.lang.String[]
    }
    public getNetworkErrorTimeout():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_networkErrorTimeout:long
    }
    public getResetWebappTimeout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_resetWebAppTimeout:int
    }
    public getRetryDelay():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_retryDelay:long
    }
    public getRetryScalingFactor():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_retryScalingFactor:double
    }
    public getSdkVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_sdkVersion:java.lang.String
    }
    public getShowTimeout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_showTimeout:int
    }
    public getWebAppApiClassList():java.lang.Class[] {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webAppApiClassList:java.lang.Class[]
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webAppApiClassList:java.lang.Class[]
        // invoke: com.unity3d.services.core.configuration.Configuration.createWebAppApiClassList():void
    }
    public getWebViewAppCreateTimeout():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewAppCreateTimeout:long
    }
    public getWebViewBridgeTimeout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewBridgeTimeout:int
    }
    public getWebViewData():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewData:java.lang.String
    }
    public getWebViewHash():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewHash:java.lang.String
    }
    public getWebViewUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewUrl:java.lang.String
    }
    public getWebViewVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewVersion:java.lang.String
    }
    protected makeRequest():void {
        // registers=5, insnsUnits=76, instructions=35, tries=1
        // const-string: "Requesting configuration with: "
        // const-string: "GET"
        // const-string: "Base URL is null"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.WebRequest
        // type-ref: org.json.JSONObject
        // type-ref: java.net.MalformedURLException
        // field-ref: com.unity3d.services.core.configuration.Configuration->_configUrl:java.lang.String
        // field-ref: com.unity3d.services.core.configuration.Configuration->_configUrl:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.configuration.Configuration.buildQueryString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequest.<init>(java.lang.String, java.lang.String, java.util.Map):void
        // invoke: com.unity3d.services.core.request.WebRequest.makeRequest():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.configuration.Configuration.handleConfigurationData(org.json.JSONObject):void
        // invoke: java.net.MalformedURLException.<init>(java.lang.String):void
    }
    public setWebViewData(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewData:java.lang.String
    }
    public setWebViewHash(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewHash:java.lang.String
    }
    public setWebViewUrl(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.configuration.Configuration->_webViewUrl:java.lang.String
    }
}
