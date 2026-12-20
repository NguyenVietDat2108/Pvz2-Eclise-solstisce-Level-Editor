package com.ironsource.mediationsdk.utils;
// from classes2.dex
public class IronSourceUtils {
    private static final java.lang.String ADAPTER_VERSION_KEY;
    private static final java.lang.String DEFAULT_IS_EVENTS_FORMATTER_TYPE;
    private static final java.lang.String DEFAULT_IS_EVENTS_URL;
    private static final java.lang.String DEFAULT_IS_NON_CONNECTIVITY_EVENTS;
    private static final java.lang.String DEFAULT_IS_OPT_IN_EVENTS;
    private static final java.lang.String DEFAULT_IS_OPT_OUT_EVENTS;
    private static final java.lang.String DEFAULT_IS_TRIGGER_EVENTS;
    private static final java.lang.String DEFAULT_PXL_EVENTS_URL;
    private static final java.lang.String DEFAULT_PXL_TRIGGER_EVENTS;
    private static final java.lang.String DEFAULT_RV_EVENTS_FORMATTER_TYPE;
    private static final java.lang.String DEFAULT_RV_EVENTS_URL;
    private static final java.lang.String DEFAULT_RV_NON_CONNECTIVITY_EVENTS;
    private static final java.lang.String DEFAULT_RV_OPT_IN_EVENTS;
    private static final java.lang.String DEFAULT_RV_OPT_OUT_EVENTS;
    private static final java.lang.String DEFAULT_RV_TRIGGER_EVENTS;
    private static final java.lang.String FIRST_SESSION_TIMESTAMP;
    private static final java.lang.String GENERAL_PROPERTIES;
    private static final java.lang.String LAST_RESPONSE;
    public static final int NOT_SAVED_NUMBER_SHARED_PREFERENCE;
    private static final java.lang.String PROVIDER_KEY;
    private static final java.lang.String PROVIDER_PRIORITY;
    private static final java.lang.String SDK_VERSION;
    private static final java.lang.String SDK_VERSION_KEY;
    private static final java.lang.String SHARED_PREFERENCES_NAME;
    private static final java.lang.String SUB_PROVIDER_ID_KEY;
    private static com.ironsource.mediationsdk.utils.IronSourceUtils instance;
    private static java.util.concurrent.atomic.AtomicBoolean mDidCreateSessionID;
    private static java.lang.Boolean mFirstSession;
    private static java.lang.String mSessionId;
    private static int serr;

    static <clinit>():void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mDidCreateSessionID:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mSessionId:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mFirstSession:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->instance:com.ironsource.mediationsdk.utils.IronSourceUtils
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static createAndStartWorker(java.lang.Runnable, java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=7, tries=0
        // type-ref: java.lang.Thread
        // type-ref: com.ironsource.mediationsdk.logger.c
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.c.<init>():void
        // invoke: java.lang.Thread.setUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
        // invoke: java.lang.Thread.start():void
    }
    public static doesClassExist(java.lang.String):boolean {
        // registers=1, insnsUnits=7, instructions=5, tries=1
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    public static getBase64Auth(java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=45, instructions=20, tries=0
        // const-string: ":"
        // const-string: "Basic "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static getBooleanFromSharedPrefs(android.content.Context, java.lang.String, boolean):boolean {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
    }
    private static getCachedInitResponse(android.content.Context):org.json.JSONObject {
        // registers=2, insnsUnits=16, instructions=8, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getLastResponse(android.content.Context):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
    }
    public static getCachedValueByKeyOfCachedInitResponse(android.content.Context, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getCachedInitResponse(android.content.Context):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public static getConnectionType(android.content.Context):java.lang.String {
        // registers=6, insnsUnits=113, instructions=61, tries=2
        // const-string: "none"
        // const-string: "connectivity"
        // const-string: "cellular"
        // const-string: "wifi"
        // const-string: "WIFI"
        // const-string: "MOBILE"
        // const-string: "failed to connection type - exception = "
        // type-ref: android.net.ConnectivityManager
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->NATIVE:com.ironsource.mediationsdk.logger.IronLog
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetwork():android.net.Network
        // invoke: android.net.ConnectivityManager.getNetworkCapabilities(android.net.Network):android.net.NetworkCapabilities
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.NetworkCapabilities.hasTransport(int):boolean
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getTypeName():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.net.NetworkInfo.getTypeName():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public static getCurrentTimestamp():int {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public static getDefaultEventsFormatterType(android.content.Context, java.lang.String, java.lang.String):java.lang.String {
        // registers=8, insnsUnits=62, instructions=33, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "IronSourceUtils:getDefaultEventsFormatterType(eventType: "
        // const-string: ", defaultFormatterType:"
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultFormatterTypeByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static getDefaultEventsURL(android.content.Context, java.lang.String, java.lang.String):java.lang.String {
        // registers=8, insnsUnits=62, instructions=33, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "IronSourceUtils:getDefaultEventsURL(eventType: "
        // const-string: ", defaultEventsURL:"
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultEventsUrlByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    private static getDefaultEventsUrlByEventType(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=36, instructions=20, tries=0
        // const-string: "IS"
        // const-string: "default_is_events_url"
        // const-string: "RV"
        // const-string: "default_rv_events_url"
        // const-string: "PXL"
        // const-string: "default_pxl_events_url"
        // const-string: ""
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static getDefaultFormatterTypeByEventType(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // const-string: "IS"
        // const-string: "default_is_events_formatter_type"
        // const-string: "RV"
        // const-string: "default_rv_events_formatter_type"
        // const-string: "PXL"
        // const-string: ""
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getDefaultNonConnectivityEvents(android.content.Context, java.lang.String):int[] {
        // registers=8, insnsUnits=119, instructions=63, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: ","
        // const-string: "IronSourceUtils:getDefaultNonConnectivityEvents(eventType: "
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.util.StringTokenizer
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultNonConnectivityEventsByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.StringTokenizer.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.StringTokenizer.hasMoreTokens():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    private static getDefaultNonConnectivityEventsByEventType(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // const-string: "IS"
        // const-string: "default_is_non_connectivity_events"
        // const-string: "RV"
        // const-string: "default_rv_non_connectivity_events"
        // const-string: ""
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getDefaultOptInEvents(android.content.Context, java.lang.String):int[] {
        // registers=8, insnsUnits=119, instructions=63, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: ","
        // const-string: "IronSourceUtils:getDefaultOptInEvents(eventType: "
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.util.StringTokenizer
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultOptInEventsByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.StringTokenizer.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.StringTokenizer.hasMoreTokens():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    private static getDefaultOptInEventsByEventType(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // const-string: "IS"
        // const-string: "default_is_opt_in_events"
        // const-string: "RV"
        // const-string: "default_rv_opt_in_events"
        // const-string: ""
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getDefaultOptOutEvents(android.content.Context, java.lang.String):int[] {
        // registers=8, insnsUnits=119, instructions=63, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: ","
        // const-string: "IronSourceUtils:getDefaultOptOutEvents(eventType: "
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.util.StringTokenizer
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultOptOutEventsByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.StringTokenizer.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.StringTokenizer.hasMoreTokens():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    private static getDefaultOptOutEventsByEventType(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=25, instructions=14, tries=0
        // const-string: "IS"
        // const-string: "default_is_opt_out_events"
        // const-string: "RV"
        // const-string: "default_rv_opt_out_events"
        // const-string: ""
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getDefaultTriggerEvents(android.content.Context, java.lang.String):int[] {
        // registers=8, insnsUnits=119, instructions=63, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: ","
        // const-string: "IronSourceUtils:getDefaultTriggerEvents(eventType: "
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.util.StringTokenizer
        // type-ref: java.util.ArrayList
        // type-ref: int[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultTriggerEventsByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.StringTokenizer.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.StringTokenizer.hasMoreTokens():boolean
        // invoke: java.util.StringTokenizer.nextToken():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    private static getDefaultTriggerEventsByEventType(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=36, instructions=20, tries=0
        // const-string: "IS"
        // const-string: "default_is_trigger_events"
        // const-string: "RV"
        // const-string: "default_rv_trigger_events"
        // const-string: "PXL"
        // const-string: "default_pxl_trigger_events"
        // const-string: ""
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static getDeviceType(android.content.Context):java.lang.String {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // const-string: "Tablet"
        // const-string: "Phone"
        // invoke: com.ironsource.environment.h.d(android.content.Context):boolean
    }
    public static getFirstSession(android.content.Context):boolean {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mFirstSession:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mFirstSession:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mFirstSession:java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.isInitResponseCached(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static getFirstSessionTimestamp(android.content.Context):long {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "firstSessionTimestamp"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    public static getGeneralProperties(android.content.Context):org.json.JSONObject {
        // registers=5, insnsUnits=40, instructions=24, tries=3
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "general_properties"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
    }
    public static getInstance():com.ironsource.mediationsdk.utils.IronSourceUtils {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->instance:com.ironsource.mediationsdk.utils.IronSourceUtils
    }
    static getIntFromSharedPrefs(android.content.Context, java.lang.String, int):int {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
    }
    public static getIronSourceAdvId(android.content.Context):com.ironsource.mediationsdk.D {
        // registers=5, insnsUnits=44, instructions=23, tries=0
        // const-string: "using custom identifier"
        // const-string: "UUID"
        // const-string: "GAID"
        // type-ref: com.ironsource.mediationsdk.D
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.E.a(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.h.y(android.content.Context):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.D.<init>(java.lang.String, java.lang.String):void
    }
    public static getJsonForMetaData(java.lang.String, java.util.List, java.util.List):org.json.JSONObject {
        // registers=11, insnsUnits=113, instructions=52, tries=2
        // const-string: "provider"
        // const-string: "Mediation"
        // const-string: ";"
        // const-string: ","
        // const-string: "ext1"
        // type-ref: org.json.JSONObject
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static getJsonForUserId(boolean):org.json.JSONObject {
        // registers=4, insnsUnits=22, instructions=10, tries=1
        // const-string: "provider"
        // const-string: "Mediation"
        // const-string: "ext1"
        // const-string: "dynamic"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static getLastResponse(android.content.Context):java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "last_response"
        // const-string: ""
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    static getLongFromSharedPrefs(android.content.Context, java.lang.String, long):long {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    public static getMD5(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=96, instructions=47, tries=1
        // const-string: "MD5"
        // const-string: "0"
        // const-string: "getMD5(input:null)"
        // const-string: "getMD5(input:"
        // const-string: ")"
        // const-string: ""
        // type-ref: java.math.BigInteger
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.math.BigInteger.toString(int):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static getMediationAdditionalData(boolean):org.json.JSONObject {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationAdditionalData(boolean, boolean, int):org.json.JSONObject
    }
    public static getMediationAdditionalData(boolean, boolean, int):org.json.JSONObject {
        // registers=6, insnsUnits=28, instructions=13, tries=1
        // const-string: "provider"
        // const-string: "Mediation"
        // const-string: "isDemandOnly"
        // const-string: "programmatic"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
    }
    public static getMediationUserId():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // const-string: "userId"
        // invoke: com.ironsource.mediationsdk.sdk.e.a():com.ironsource.mediationsdk.sdk.e
        // invoke: com.ironsource.mediationsdk.sdk.e.a(java.lang.String):java.lang.String
    }
    public static getProviderAdditionalData(com.ironsource.mediationsdk.b):org.json.JSONObject {
        // registers=7, insnsUnits=96, instructions=45, tries=1
        // const-string: "providerPriority"
        // const-string: "spId"
        // const-string: "provider"
        // const-string: "providerSDKVersion"
        // const-string: "providerAdapterVersion"
        // const-string: "IronSourceUtils:getProviderAdditionalData(adapter: "
        // const-string: ")"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.b->n:int
        // field-ref: com.ironsource.mediationsdk.b->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->g:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->g:java.lang.String
        // field-ref: com.ironsource.mediationsdk.b->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.b->b:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.b.j():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getCoreSDKVersion():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getVersion():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.b.j():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static getProviderAdditionalData(com.ironsource.mediationsdk.l):org.json.JSONObject {
        // registers=7, insnsUnits=108, instructions=51, tries=1
        // const-string: "spId"
        // const-string: "provider"
        // const-string: "providerSDKVersion"
        // const-string: "providerAdapterVersion"
        // const-string: "providerPriority"
        // const-string: "IronSourceUtils:getProviderAdditionalData(adapter: "
        // const-string: ")"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->f:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getSubProviderId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getAdSourceNameForEvents():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getAdSourceNameForEvents():java.lang.String
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getCoreSDKVersion():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getVersion():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static getSDKVersion():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "7.1.12.1"
    }
    private static getSHA256(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=78, instructions=39, tries=1
        // const-string: "SHA-256"
        // const-string: "%064x"
        // const-string: "getSHA256(input:null)"
        // const-string: "getSHA256(input:"
        // const-string: ")"
        // const-string: ""
        // type-ref: java.math.BigInteger
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.security.MessageDigest.getInstance(java.lang.String):java.security.MessageDigest
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: java.security.MessageDigest.digest(byte[]):byte[]
        // invoke: java.math.BigInteger.<init>(int, byte[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static getSerr():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->serr:int
    }
    public static getSessionId():java.lang.String {
        // registers=4, insnsUnits=30, instructions=19, tries=1
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mDidCreateSessionID:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mSessionId:java.lang.String
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->mSessionId:java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
    }
    static getStringFromSharedPrefs(android.content.Context, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public static getTimeStamp():long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public static getTransId(long, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // const-string: "%s%s%s"
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.E->j:java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSHA256(java.lang.String):java.lang.String
    }
    public static getUserIdForNetworks():java.lang.String {
        // registers=3, insnsUnits=39, instructions=21, tries=0
        // const-string: "userIdType"
        // const-string: "userId"
        // const-string: "userGenerated"
        // invoke: com.ironsource.mediationsdk.sdk.e.a():com.ironsource.mediationsdk.sdk.e
        // invoke: com.ironsource.mediationsdk.sdk.e.a(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.sdk.e.a():com.ironsource.mediationsdk.sdk.e
        // invoke: com.ironsource.mediationsdk.sdk.e.a(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static isAndroidXAvailable():boolean {
        // registers=1, insnsUnits=45, instructions=25, tries=0
        // const-string: "androidx.appcompat.app.AppCompatActivity"
        // const-string: "androidx.core.app.CoreComponentFactory"
        // const-string: "androidx.fragment.app.Fragment"
        // const-string: "androidx.lifecycle.LiveData"
        // const-string: "androidx.annotation.Keep"
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.doesClassExist(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.doesClassExist(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.doesClassExist(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.doesClassExist(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.doesClassExist(java.lang.String):boolean
    }
    public static isInitResponseCached(android.content.Context):boolean {
        // registers=4, insnsUnits=40, instructions=22, tries=0
        // const-string: "appKey"
        // const-string: "userId"
        // const-string: "response"
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getCachedValueByKeyOfCachedInitResponse(android.content.Context, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getCachedValueByKeyOfCachedInitResponse(android.content.Context, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getCachedValueByKeyOfCachedInitResponse(android.content.Context, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public static isNetworkConnected(android.content.Context):boolean {
        // registers=5, insnsUnits=45, instructions=24, tries=1
        // const-string: "connectivity"
        // const-string: "failed to check if network is connected - exception = "
        // type-ref: android.net.ConnectivityManager
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->NATIVE:com.ironsource.mediationsdk.logger.IronLog
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
    }
    public static mergeJsons(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject {
        // registers=5, insnsUnits=52, instructions=28, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public static parseJsonToPairVector(org.json.JSONObject):java.util.Vector {
        // registers=6, insnsUnits=61, instructions=30, tries=1
        // type-ref: java.util.Vector
        // type-ref: java.lang.String
        // type-ref: android.util.Pair
        // field-ref: org.json.JSONObject->NULL:java.lang.Object
        // invoke: java.util.Vector.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static parseJsonToStringMap(org.json.JSONObject):java.util.Map {
        // registers=5, insnsUnits=56, instructions=28, tries=1
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: org.json.JSONObject->NULL:java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Exception.printStackTrace():void
    }
    static saveBooleanToSharedPrefs(android.content.Context, java.lang.String, boolean):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public static saveDefaultEventsFormatterType(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=69, instructions=36, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "IronSourceUtils:saveDefaultEventsFormatterType(eventType: "
        // const-string: ", formatterType:"
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultFormatterTypeByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static saveDefaultEventsURL(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=69, instructions=36, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "IronSourceUtils:saveDefaultEventsURL(eventType: "
        // const-string: ", eventsUrl:"
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultEventsUrlByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static saveDefaultNonConnectivityEvents(android.content.Context, java.lang.String, int[]):void {
        // registers=8, insnsUnits=99, instructions=52, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: ","
        // const-string: "IronSourceUtils:saveDefaultNonConnectivityEvents(eventType: "
        // const-string: ", nonConnectivityEvents:"
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultNonConnectivityEventsByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static saveDefaultOptInEvents(android.content.Context, java.lang.String, int[]):void {
        // registers=8, insnsUnits=99, instructions=52, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: ","
        // const-string: "IronSourceUtils:saveDefaultOptInEvents(eventType: "
        // const-string: ", optInEvents:"
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultOptInEventsByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static saveDefaultOptOutEvents(android.content.Context, java.lang.String, int[]):void {
        // registers=8, insnsUnits=99, instructions=52, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: ","
        // const-string: "IronSourceUtils:saveDefaultOptOutEvents(eventType: "
        // const-string: ", optOutEvents:"
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultOptOutEventsByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static saveDefaultTriggerEvents(android.content.Context, java.lang.String, int[]):void {
        // registers=8, insnsUnits=99, instructions=52, tries=2
        // const-string: "Mediation_Shared_Preferences"
        // const-string: ","
        // const-string: "IronSourceUtils:saveDefaultTriggerEvents(eventType: "
        // const-string: ", triggerEvents:"
        // const-string: ")"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getDefaultTriggerEventsByEventType(java.lang.String):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public static saveFirstSessionTimestamp(android.content.Context, long):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "firstSessionTimestamp"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    static saveGeneralProperties(android.content.Context, org.json.JSONObject):void {
        // registers=5, insnsUnits=38, instructions=23, tries=1
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "general_properties"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    static saveIntToSharedPrefs(android.content.Context, java.lang.String, int):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public static saveLastResponse(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=27, instructions=16, tries=1
        // const-string: "Mediation_Shared_Preferences"
        // const-string: "last_response"
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    static saveLongToSharedPrefs(android.content.Context, java.lang.String, long):void {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    static saveStringToSharedPrefs(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "Mediation_Shared_Preferences"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public static sendAutomationLog(java.lang.String):void {
        // registers=5, insnsUnits=48, instructions=25, tries=1
        // const-string: "automation_log:"
        // const-string: " text: "
        // type-ref: com.ironsource.mediationsdk.utils.IronSourceUtils
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private static setSerr(int):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.IronSourceUtils->serr:int
    }
}
