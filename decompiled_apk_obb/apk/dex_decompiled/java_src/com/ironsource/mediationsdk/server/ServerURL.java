package com.ironsource.mediationsdk.server;
// from classes2.dex
public class ServerURL {
    private static final java.lang.String AMPERSAND;
    private static final java.lang.String ANDROID;
    private static final java.lang.String APPLICATION_KEY;
    private static final java.lang.String APPLICATION_USER_ID;
    private static final java.lang.String APPLICATION_VERSION;
    private static final java.lang.String AUID;
    private static java.lang.String BASE_URL_PREFIX;
    private static java.lang.String BASE_URL_SUFFIX;
    private static final java.lang.String BROWSER_USER_AGENT;
    private static final java.lang.String BUNDLE_ID;
    private static final java.lang.String CONNECTION_TYPE;
    private static final java.lang.String COPPA;
    private static final java.lang.String DEVICE_LANG;
    private static final java.lang.String DEVICE_MAKE;
    private static final java.lang.String DEVICE_MODEL;
    private static final java.lang.String EQUAL;
    private static final java.lang.String FIRST_SESSION;
    private static final java.lang.String GAID;
    private static final java.lang.String IMPRESSION;
    private static final java.lang.String ISO_COUNTRY_CODE;
    private static final java.lang.String MEDIATION_TYPE;
    private static final java.lang.String MOBILE_CARRIER;
    private static final java.lang.String MOBILE_COUNTRY_CODE;
    private static final java.lang.String MOBILE_NETWORK_CODE;
    private static final java.lang.String OS_VERSION;
    private static final java.lang.String PLACEMENT;
    private static final java.lang.String PLATFORM_KEY;
    private static final java.lang.String PLUGIN_FW_VERSION;
    private static final java.lang.String PLUGIN_TYPE;
    private static final java.lang.String PLUGIN_VERSION;
    private static final java.lang.String REWARDED_VIDEO_MANUAL_MODE;
    private static final java.lang.String SDK_VERSION;
    private static final java.lang.String SERR;
    private static final java.lang.String TIME_ZONE_ID;
    private static final java.lang.String TIME_ZONE_OFFSET;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createURLParams(java.util.Vector):java.lang.String {
        // registers=4, insnsUnits=80, instructions=37, tries=0
        // const-string: ""
        // const-string: "&"
        // const-string: "="
        // const-string: "UTF-8"
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: java.util.Vector.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static getBaseUrl(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.server.ServerURL->BASE_URL_PREFIX:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.ServerURL->BASE_URL_SUFFIX:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getCPVProvidersURL(android.content.Context, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean, java.util.Vector):java.lang.String {
        // registers=11, insnsUnits=716, instructions=320, tries=1
        // const-string: "platform"
        // const-string: "android"
        // const-string: "applicationKey"
        // const-string: "applicationUserId"
        // const-string: "sdkVersion"
        // const-string: "1"
        // const-string: "0"
        // const-string: "rvManual"
        // const-string: "serr"
        // const-string: "pluginType"
        // const-string: "pluginVersion"
        // const-string: "plugin_fw_v"
        // const-string: "advId"
        // const-string: "mt"
        // const-string: "appVer"
        // const-string: "osVer"
        // const-string: "devMake"
        // const-string: "devModel"
        // const-string: "fs"
        // const-string: "is_child_directed"
        // const-string: "coppa"
        // const-string: "connType"
        // const-string: "browserUserAgent"
        // const-string: "-"
        // const-string: "deviceLang"
        // const-string: "bundleId"
        // const-string: "mcc"
        // const-string: "mnc"
        // const-string: "icc"
        // const-string: "mCar"
        // const-string: "tz"
        // const-string: "tzOff"
        // const-string: "auid"
        // const-string: "mGlobalDataReader.getDataByKeys(mInitKeyList)"
        // const-string: "parameters for url: "
        // const-string: "UTF-8"
        // type-ref: java.util.Vector
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.List
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // type-ref: android.util.Pair
        // type-ref: com.ironsource.environment.d.b
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: com.ironsource.environment.d.b->a:java.util.ArrayList
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.util.Vector.<init>():void
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSDKVersion():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSerr():int
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSerr():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginType():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginType():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginVersion():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginVersion():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginFrameworkVersion():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginFrameworkVersion():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.ironsource.environment.c.c(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getFirstSession(android.content.Context):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.c.b.a():com.ironsource.mediationsdk.c.b
        // invoke: com.ironsource.mediationsdk.c.b.d():java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getConnectionType(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.util.Vector.addAll(java.util.Collection):boolean
        // invoke: com.ironsource.environment.h.r():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.environment.h.b(android.content.Context):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.environment.h.c(android.content.Context):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.String.length():int
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.environment.a$1.c(android.content.Context):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.environment.a$1.d(android.content.Context):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.environment.h.k(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.environment.h.j(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.environment.h.c():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.environment.h.b():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.environment.h.z(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.environment.d.b.<init>():void
        // invoke: com.ironsource.environment.j.a(java.util.ArrayList):org.json.JSONObject
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.parseJsonToPairVector(org.json.JSONObject):java.util.Vector
        // invoke: java.util.Vector.addAll(java.util.Collection):boolean
        // invoke: com.ironsource.mediationsdk.server.ServerURL.createURLParams(java.util.Vector):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.g.a():com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSDKVersion():java.lang.String
        // invoke: com.ironsource.mediationsdk.server.ServerURL.getBaseUrl(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static getRequestURL(java.lang.String, boolean, int):java.lang.String {
        // registers=6, insnsUnits=58, instructions=25, tries=0
        // const-string: "impression"
        // const-string: "placementId"
        // const-string: "&"
        // type-ref: java.util.Vector
        // type-ref: android.util.Pair
        // type-ref: android.util.Pair
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.Vector.<init>():void
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.server.ServerURL.createURLParams(java.util.Vector):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static setBaseUrlPrefix(java.lang.String):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.server.ServerURL->BASE_URL_PREFIX:java.lang.String
    }
}
