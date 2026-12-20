package com.ea.nimble;
// SourceFile: ApplicationEnvironmentImpl.java from classes.dex
public class ApplicationEnvironmentImpl extends com.ea.nimble.Component implements com.ea.nimble.IApplicationEnvironment, com.ea.nimble.LogSource {
    private static final java.lang.String KEY_GAME_PLAYER_ID;
    private static final int MILLIS_IN_AN_HOUR;
    private static final java.lang.String NIMBLE_APPLICATIONENVIRONMENT_PERSISTENCE_GAME_SPECIFIED_ID;
    private static final java.lang.String OVERRIDE_BUNDLE_ID_KEY;
    private static final java.lang.String PERSISTENCE_AGE_REQUIREMENTS;
    private static final java.lang.String PERSISTENCE_ATTRIBUTION_DATA;
    private static final java.lang.String PERSISTENCE_LANGUAGE;
    private static final java.lang.String PERSISTENCE_TIME_RETRIEVED;
    private static final java.lang.String SUPERUSER_APK_LOCATION;
    private static final java.lang.String SYNERGY_API_GET_AGE_REQUIREMENTS;
    private static boolean isMainApplicationActive;
    private static boolean isMainApplicationRunning;
    private static android.app.Activity s_currentActivity;
    private java.lang.String m_advertisingId;
    private java.util.List m_advertisingIdCallbacks;
    private java.lang.String m_androidId;
    private android.content.BroadcastReceiver m_attributionDataNetworkListener;
    private android.content.Context m_context;
    private com.ea.nimble.BaseCore m_core;
    private java.lang.String m_language;
    private boolean m_limitAdTrackingEnabled;
    private android.content.BroadcastReceiver m_networkListener;
    private java.lang.String m_packageId;
    private java.util.Map m_parameters;
    private java.util.Map m_playerIdMap;
    private com.android.installreferrer.api.InstallReferrerClient m_referrerClient;
    private java.lang.String m_version;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.ea.nimble.BaseCore):void {
        // registers=7, insnsUnits=162, instructions=81, tries=0
        // const-string: "APP_ENV: Delete temp file "
        // const-string: "Nimble"
        // const-string: "android_id"
        // const-string: "APP_ENV: Cannot create necessary folder"
        // const-string: "Cannot create a ApplicationEnvironment without a valid current activity"
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.AssertionError
        // type-ref: java.lang.AssertionError
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_limitAdTrackingEnabled:boolean
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->s_currentActivity:android.app.Activity
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_core:com.ea.nimble.BaseCore
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_playerIdMap:java.util.Map
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_parameters:java.util.Map
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_androidId:java.lang.String
        // invoke: com.ea.nimble.Component.<init>():void
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.generateParameterDictionary():java.util.Map
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getDocumentPath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getTempPath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.mkdirs():boolean
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    static access$000(com.ea.nimble.ApplicationEnvironmentImpl):android.content.BroadcastReceiver {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_networkListener:android.content.BroadcastReceiver
    }
    static access$002(com.ea.nimble.ApplicationEnvironmentImpl, android.content.BroadcastReceiver):android.content.BroadcastReceiver {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_networkListener:android.content.BroadcastReceiver
    }
    static access$100(com.ea.nimble.ApplicationEnvironmentImpl):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingId:java.lang.String
    }
    static access$102(com.ea.nimble.ApplicationEnvironmentImpl, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingId:java.lang.String
    }
    static access$200(com.ea.nimble.ApplicationEnvironmentImpl):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_limitAdTrackingEnabled:boolean
    }
    static access$202(com.ea.nimble.ApplicationEnvironmentImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_limitAdTrackingEnabled:boolean
    }
    static access$300(com.ea.nimble.ApplicationEnvironmentImpl):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingIdCallbacks:java.util.List
    }
    static access$302(com.ea.nimble.ApplicationEnvironmentImpl, java.util.List):java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingIdCallbacks:java.util.List
    }
    static access$400(com.ea.nimble.ApplicationEnvironmentImpl):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_parameters:java.util.Map
    }
    static access$500(com.ea.nimble.ApplicationEnvironmentImpl):android.content.BroadcastReceiver {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_attributionDataNetworkListener:android.content.BroadcastReceiver
    }
    static access$502(com.ea.nimble.ApplicationEnvironmentImpl, android.content.BroadcastReceiver):android.content.BroadcastReceiver {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_attributionDataNetworkListener:android.content.BroadcastReceiver
    }
    static access$600(com.ea.nimble.ApplicationEnvironmentImpl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.requestAttributionData():void
    }
    static access$700(com.ea.nimble.ApplicationEnvironmentImpl):com.android.installreferrer.api.InstallReferrerClient {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_referrerClient:com.android.installreferrer.api.InstallReferrerClient
    }
    static access$702(com.ea.nimble.ApplicationEnvironmentImpl, com.android.installreferrer.api.InstallReferrerClient):com.android.installreferrer.api.InstallReferrerClient {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_referrerClient:com.android.installreferrer.api.InstallReferrerClient
    }
    static access$800(com.ea.nimble.ApplicationEnvironmentImpl, java.lang.String, java.lang.String, long, long):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.setAttributionData(java.lang.String, java.lang.String, long, long):void
    }
    private static commandExists(java.lang.String):boolean {
        // registers=7, insnsUnits=48, instructions=27, tries=0
        // const-string: "BaseCore"
        // const-string: "PATH"
        // type-ref: java.io.File
        // field-ref: java.io.File->pathSeparator:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: java.lang.System.getenv(java.lang.String):java.lang.String
        // invoke: java.util.regex.Pattern.quote(java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.io.File.<init>(java.lang.String, java.lang.String):void
        // invoke: java.io.File.exists():boolean
    }
    private generateParameterDictionary():java.util.Map {
        // registers=10, insnsUnits=352, instructions=166, tries=1
        // const-string: "android_id"
        // const-string: "androidId"
        // const-string: "systemName"
        // const-string: "Android"
        // const-string: "systemVersion"
        // const-string: "platform"
        // const-string: "android"
        // const-string: "deviceCodename"
        // const-string: "deviceModel"
        // const-string: "deviceProduct"
        // const-string: "deviceBrand"
        // const-string: "deviceManufacturer"
        // const-string: "activity"
        // const-string: "deviceMemory"
        // const-string: "deviceLanguage"
        // const-string: "deviceLocale"
        // const-string: "deviceAbis"
        // const-string: ","
        // const-string: "cpuCoreCount"
        // const-string: "cpuChipset"
        // const-string: "countryCode"
        // const-string: "content://com.facebook.katana.provider.AttributionIdProvider"
        // const-string: "fbAttrId"
        // const-string: "window"
        // const-string: "displayWidth"
        // const-string: "displayHeight"
        // const-string: "displayDensity"
        // type-ref: java.util.HashMap
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$MemoryInfo
        // type-ref: java.lang.Object[]
        // type-ref: android.view.WindowManager
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_androidId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_androidId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_androidId:java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->PRODUCT:java.lang.String
        // field-ref: android.os.Build->BRAND:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: android.app.ActivityManager$MemoryInfo->totalMem:long
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build->SUPPORTED_ABIS:java.lang.String[]
        // field-ref: android.os.Build->CPU_ABI:java.lang.String
        // field-ref: android.os.Build->BOARD:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Object[]):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.availableProcessors():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getCountry():java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
        // invoke: android.database.Cursor.moveToFirst():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.close():void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.view.Display.getRealMetrics(android.util.DisplayMetrics):void
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getCurrentActivity():android.app.Activity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->s_currentActivity:android.app.Activity
    }
    private getDeviceLanguage():java.lang.String {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
    }
    public static isMainApplicationActive():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->isMainApplicationActive:boolean
    }
    public static isMainApplicationRunning():boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->isMainApplicationRunning:boolean
    }
    private requestAttributionData():void {
        // registers=11, insnsUnits=131, instructions=63, tries=1
        // const-string: "com.ea.nimble.applicationEnvironment"
        // const-string: "attributionData"
        // const-string: "requestAttributionData(): Google Play Referrer data found in persistance.\nData = "
        // const-string: "requestAttributionData(): NetworkStatus is NOT OK. We'll retry later."
        // const-string: "nimble.notification.networkStatusChange"
        // const-string: "requestAttributionData(): Failed to start Install Referrer connection.\n"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$8
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$9
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_parameters:java.util.Map
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_attributionDataNetworkListener:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_referrerClient:com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$8.<init>(com.ea.nimble.ApplicationEnvironmentImpl):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.android.installreferrer.api.InstallReferrerClient.newBuilder(android.content.Context):com.android.installreferrer.api.InstallReferrerClient$Builder
        // invoke: com.android.installreferrer.api.InstallReferrerClient$Builder.build():com.android.installreferrer.api.InstallReferrerClient
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$9.<init>(com.ea.nimble.ApplicationEnvironmentImpl):void
        // invoke: com.android.installreferrer.api.InstallReferrerClient.startConnection(com.android.installreferrer.api.InstallReferrerStateListener):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.setAttributionData(java.lang.String, java.lang.String, long, long):void
    }
    private retrieveAdvertisingIdImpl(com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback):void {
        // registers=5, insnsUnits=127, instructions=67, tries=6
        // const-string: "com.google.android.gms.common.GooglePlayServicesNotAvailableException"
        // const-string: "APP_ENV: Cannot get Google Advertising ID because this device is not supported"
        // const-string: ""
        // const-string: "m_advertisingIdCallbacks was null after trying to refresh advertising ID, something is wrong"
        // const-string: ""
        // const-string: "APP_ENV: Cannot get Google Advertising ID because this device is not using google play services"
        // const-string: ""
        // type-ref: java.util.ArrayList
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$4
        // type-ref: java.lang.Thread
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingIdCallbacks:java.util.List
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingIdCallbacks:java.util.List
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_limitAdTrackingEnabled:boolean
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingIdCallbacks:java.util.List
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingIdCallbacks:java.util.List
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_limitAdTrackingEnabled:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$4.<init>(com.ea.nimble.ApplicationEnvironmentImpl):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback.onCallback(java.lang.String, boolean):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback.onCallback(java.lang.String, boolean):void
    }
    private setApplicationLanguageCode(java.lang.String, boolean):void {
        // registers=6, insnsUnits=87, instructions=43, tries=0
        // const-string: "Setting the same language %s, skipping assignment"
        // const-string: "Successfully set language to %s."
        // const-string: "nimble.notification.languageChange"
        // const-string: "com.ea.nimble.applicationEnvironment"
        // const-string: "Saving language data to persistence."
        // const-string: "language"
        // const-string: "Could not get application environment persistence object to save to."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.validatedLanguageCode(java.lang.String, boolean):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private setAttributionData(java.lang.String, java.lang.String, long, long):void {
        // registers=14, insnsUnits=183, instructions=83, tries=2
        // const-string: "nimble.notification.attributionDataAvailable"
        // const-string: "com.ea.nimble.applicationEnvironment"
        // const-string: "setAttributionData(): Attribution Data = "
        // const-string: "attributionData"
        // const-string: "status"
        // const-string: "referrer"
        // const-string: "install_begin_time"
        // const-string: "referrer_click_time"
        // const-string: "setAttributionData(): Failed with exception. "
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_parameters:java.util.Map
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_parameters:java.util.Map
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
    }
    public static setCurrentActivity(android.app.Activity):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->isMainApplicationRunning:boolean
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->s_currentActivity:android.app.Activity
    }
    private validatedLanguageCode(java.lang.String, boolean):java.lang.String {
        // registers=9, insnsUnits=220, instructions=104, tries=0
        // const-string: "AppEnv: Language parameter is null or empty; keeping language at previous value."
        // const-string: "^([a-z]{2,3})?(-([A-Z][a-z]{3}))?(-([A-Z]{2}))?(-.*)*$"
        // const-string: "; backend system will likely treat it as en-US."
        // const-string: " in language code "
        // const-string: "iw"
        // const-string: "he"
        // const-string: "in"
        // const-string: "id"
        // const-string: "ji"
        // const-string: "yi"
        // const-string: "Unknown language code "
        // const-string: "Unknown region code "
        // const-string: "Malformed language code "
        // const-string: " cannot be validated; backend system will likely treat it as en-US."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.replace(char, char):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.find():boolean
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Locale.getISOLanguages():java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.Locale.getISOCountries():java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getAdvertisingId():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public getAgeCompliance():int {
        // registers=11, insnsUnits=92, instructions=49, tries=0
        // const-string: "com.ea.nimble.applicationEnvironment"
        // const-string: "timeRetrieved"
        // const-string: "Could not get persistence object"
        // const-string: "getAgeCompliance- Stored value is older than 24 hours. Call refreshAgeCompliance to retrieve minAgeCompliance"
        // const-string: "ageRequirement"
        // const-string: "getAgeCompliance- No stored value in persistance. Call refreshAgeCompliance to retrieve minAgeCompliance."
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Date
        // type-ref: java.lang.Long
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getAndroidId():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_androidId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public getApplicationBundleId():java.lang.String {
        // registers=3, insnsUnits=42, instructions=21, tries=0
        // const-string: "NimbleBundleIdOverride"
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_packageId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_packageId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_packageId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_packageId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.configValueExists(java.lang.String):boolean
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
    }
    public getApplicationContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
    }
    public getApplicationLanguageCode():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getApplicationName():java.lang.String {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.pm.PackageManager.getApplicationLabel(android.content.pm.ApplicationInfo):java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
    }
    public getApplicationVersion():java.lang.String {
        // registers=6, insnsUnits=61, instructions=33, tries=1
        // const-string: "PackageManager could not be obtained"
        // const-string: "Package name %s not found"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_version:java.lang.String
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_version:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_version:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getCachePath():java.lang.String {
        // registers=3, insnsUnits=99, instructions=46, tries=0
        // const-string: "user.dir"
        // const-string: "cache"
        // const-string: "Nimble"
        // const-string: "Could not build cache path"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_core:com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getApplicationContext():android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.NimbleConfiguration.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getCarrier():java.lang.String {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // const-string: "phone"
        // const-string: "Could not retrieve telephony service"
        // type-ref: android.telephony.TelephonyManager
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperator():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.applicationEnvironment"
    }
    public getCurrencyCode():java.lang.String {
        // registers=3, insnsUnits=20, instructions=10, tries=1
        // const-string: ""
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Currency.getInstance(java.util.Locale):java.util.Currency
        // invoke: java.util.Currency.toString():java.lang.String
    }
    public getDeviceBrand():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.os.Build->BRAND:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getDeviceCodename():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.os.Build->DEVICE:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getDeviceFingerprint():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getDeviceManufacturer():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getDeviceModel():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getDeviceString():java.lang.String {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public getDocumentPath():java.lang.String {
        // registers=3, insnsUnits=99, instructions=46, tries=0
        // const-string: "user.dir"
        // const-string: "doc"
        // const-string: "Nimble"
        // const-string: "Could not build files path"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_core:com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getApplicationContext():android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
        // invoke: com.ea.nimble.NimbleConfiguration.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getGameSpecifiedPlayerId():java.lang.String {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "gamePlayerId"
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_playerIdMap:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getGoogleAdvertisingId():java.lang.String {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getAdvertisingId():java.lang.String
    }
    public getGoogleEmail():java.lang.String {
        // registers=8, insnsUnits=67, instructions=37, tries=0
        // const-string: "Could not get Account Manager"
        // const-string: "com.google"
        // type-ref: java.lang.Object[]
        // field-ref: android.accounts.Account->name:java.lang.String
        // field-ref: android.util.Patterns->EMAIL_ADDRESS:java.util.regex.Pattern
        // field-ref: android.accounts.Account->name:java.lang.String
        // field-ref: android.accounts.Account->name:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getApplicationContext():android.content.Context
        // invoke: android.accounts.AccountManager.get(android.content.Context):android.accounts.AccountManager
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.accounts.AccountManager.getAccountsByType(java.lang.String):android.accounts.Account[]
        // invoke: android.accounts.AccountManager.getAccounts():android.accounts.Account[]
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
    }
    public getIadAttribution():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "AppEnv"
    }
    public getOsVersion():java.lang.String {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.String.valueOf(int):java.lang.String
    }
    public getParameter(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_parameters:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getPlayerIdMap():java.util.Map {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_playerIdMap:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getShortApplicationLanguageCode():java.lang.String {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.String.indexOf(int):int
        // invoke: java.lang.String.substring(int, int):java.lang.String
    }
    public getTempPath():java.lang.String {
        // registers=3, insnsUnits=30, instructions=13, tries=0
        // const-string: "temp"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getCachePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public isAppCracked():boolean {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // const-string: "FraudDetection"
        // const-string: "Returning false for isAppCracked() since it hasn't been implemented yet"
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public isDeviceRooted():boolean {
        // registers=4, insnsUnits=42, instructions=23, tries=0
        // const-string: "test-keys"
        // const-string: "/system/app/Superuser.apk"
        // const-string: "su"
        // type-ref: java.io.File
        // field-ref: android.os.Build->TAGS:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.commandExists(java.lang.String):boolean
    }
    public isLimitAdTrackingEnabled():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_limitAdTrackingEnabled:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
    public refreshAgeCompliance():void {
        // registers=6, insnsUnits=67, instructions=31, tries=0
        // const-string: "Adding network observer for age compliance refresh"
        // const-string: "nimble.notification.networkStatusChange"
        // const-string: "/rest/agerequirements/ip"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$1
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$2
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$3
        // type-ref: com.ea.nimble.SynergyRequest
        // field-ref: com.ea.nimble.Network$Status->OK:com.ea.nimble.Network$Status
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_networkListener:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_networkListener:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: com.ea.nimble.INetwork.getStatus():com.ea.nimble.Network$Status
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$1.<init>(com.ea.nimble.ApplicationEnvironmentImpl):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$2.<init>(com.ea.nimble.ApplicationEnvironmentImpl):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$3.<init>(com.ea.nimble.ApplicationEnvironmentImpl):void
        // invoke: com.ea.nimble.SynergyRequest.<init>(java.lang.String, com.ea.nimble.IHttpRequest$Method, com.ea.nimble.SynergyRequest$SynergyRequestPreparingCallback):void
        // invoke: com.ea.nimble.SynergyNetwork.getComponent():com.ea.nimble.ISynergyNetwork
        // invoke: com.ea.nimble.ISynergyNetwork.sendRequest(com.ea.nimble.SynergyRequest, com.ea.nimble.SynergyNetworkConnectionCallback):void
    }
    public requestSafetyNetAttestation(byte[], com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback):void {
        // registers=10, insnsUnits=144, instructions=69, tries=1
        // const-string: "Skipping SafetyNet Attestation as Google Play Services is not available"
        // const-string: "Google Play Services is not available"
        // const-string: "com.ea.nimble.safetynet_api_key"
        // const-string: "Skipping SafetyNet Attestation since 'com.ea.nimble.safetynet_api_key' was not found in manifest"
        // const-string: "Safety Net API key not found"
        // const-string: "Skipping SafetyNet Attestation due to exception\nCause:%s"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$7
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$6
        // type-ref: com.ea.nimble.ApplicationEnvironmentImpl$5
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Error$Code->NOT_AVAILABLE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NOT_AVAILABLE:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NOT_AVAILABLE:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getCurrentActivity():android.app.Activity
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context):int
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback.onCallback(java.lang.String, com.ea.nimble.Error):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback.onCallback(java.lang.String, com.ea.nimble.Error):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.safetynet.SafetyNet.getClient(android.content.Context):com.google.android.gms.safetynet.SafetyNetClient
        // invoke: com.google.android.gms.safetynet.SafetyNetClient.attest(byte[], java.lang.String):com.google.android.gms.tasks.Task
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$7.<init>(com.ea.nimble.ApplicationEnvironmentImpl, com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback):void
        // invoke: com.google.android.gms.tasks.Task.addOnSuccessListener(com.google.android.gms.tasks.OnSuccessListener):com.google.android.gms.tasks.Task
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$6.<init>(com.ea.nimble.ApplicationEnvironmentImpl, com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback):void
        // invoke: com.google.android.gms.tasks.Task.addOnFailureListener(com.google.android.gms.tasks.OnFailureListener):com.google.android.gms.tasks.Task
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl$5.<init>(com.ea.nimble.ApplicationEnvironmentImpl, com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback):void
        // invoke: com.google.android.gms.tasks.Task.addOnCanceledListener(com.google.android.gms.tasks.OnCanceledListener):com.google.android.gms.tasks.Task
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String, java.lang.Throwable):void
        // invoke: com.ea.nimble.IApplicationEnvironment$SafetyNetAttestationCallback.onCallback(java.lang.String, com.ea.nimble.Error):void
    }
    protected restore():void {
        // registers=8, insnsUnits=95, instructions=46, tries=0
        // const-string: "com.ea.nimble.applicationEnvironment"
        // const-string: "ApplicationEnvironment"
        // const-string: "Persistence is null - Couldn't read Game Specified Player ID or Language from Persistence"
        // const-string: "nimble_applicationenvironment_game_specified_id"
        // const-string: "Current game specified player ID is empty, reload from persistence"
        // const-string: "gamePlayerId"
        // const-string: "language"
        // const-string: "Restored language %s from persistence."
        // const-string: "Unable to restore language from persistence. Setting language to device language."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_language:java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getDeviceLanguage():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.setApplicationLanguageCode(java.lang.String, boolean):void
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGDS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.setPlayerId(java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.getDeviceLanguage():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.setApplicationLanguageCode(java.lang.String, boolean):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.requestAttributionData():void
    }
    protected resume():void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "Setting application to active in resume"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->isMainApplicationActive:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.retrieveAdvertisingIdImpl(com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback):void
    }
    public retrieveAdvertisingId(com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback):void {
        // registers=4, insnsUnits=24, instructions=14, tries=2
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingId:java.lang.String
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_limitAdTrackingEnabled:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback.onCallback(java.lang.String, boolean):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.retrieveAdvertisingIdImpl(com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback):void
    }
    public setApplicationLanguageCode(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.setApplicationLanguageCode(java.lang.String, boolean):void
    }
    public setGameSpecifiedPlayerId(java.lang.String):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "gamePlayerId"
        // const-string: "com.ea.nimble.applicationEnvironment"
        // const-string: "ApplicationEnvironment"
        // const-string: "Persistence is null - Couldn't save Game Specified Player ID to Persistence"
        // const-string: "nimble_applicationenvironment_game_specified_id"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.setPlayerId(java.lang.String, java.lang.String):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
    }
    public setPlayerId(java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=152, instructions=67, tries=0
        // const-string: "setPlayerId: Empty/Null key"
        // const-string: " = "
        // const-string: "setPlayerId: ["
        // const-string: "] success."
        // const-string: "setPlayerId: Empty value. Removed entry for key "
        // const-string: "nimble.notification.playerIdMapChange"
        // const-string: "] skipped. Same key/value exists or the new value is empty!"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_playerIdMap:java.util.Map
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_playerIdMap:java.util.Map
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_playerIdMap:java.util.Map
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Utility.safeString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected setup():void {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // const-string: "Setting application to active in setup"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->isMainApplicationActive:boolean
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->s_currentActivity:android.app.Activity
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.ea.nimble.ApplicationEnvironmentImpl.retrieveAdvertisingIdImpl(com.ea.nimble.IApplicationEnvironment$AdvertisingIdCalback):void
    }
    protected suspend():void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // const-string: "Setting application to NOT active in suspend"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->isMainApplicationActive:boolean
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_advertisingId:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected teardown():void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // const-string: "Setting application to NOT active in teardown"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->m_context:android.content.Context
        // field-ref: com.ea.nimble.ApplicationEnvironmentImpl->isMainApplicationActive:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
}
