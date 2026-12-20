package com.vungle.warren;
// SourceFile: VungleApiClient.java from classes2.dex
public class VungleApiClient {
    private static java.lang.String BASE_URL;
    private static final java.lang.String ID;
    static final java.lang.String MANUFACTURER_AMAZON;
    private static final java.lang.String TAG;
    protected static com.vungle.warren.VungleApiClient$WrapperFramework WRAPPER_FRAMEWORK_SELECTED;
    private static java.lang.String headerUa;
    private static java.util.Set logInterceptors;
    private static java.util.Set networkInterceptors;
    private com.vungle.warren.network.VungleApi api;
    private com.google.gson.JsonObject appBody;
    private java.lang.String bustAnalyticsEndpoint;
    private java.lang.String cacheBustEndpoint;
    private com.vungle.warren.persistence.CacheManager cacheManager;
    private okhttp3.OkHttpClient client;
    private android.content.Context context;
    private boolean defaultIdFallbackDisabled;
    private com.google.gson.JsonObject deviceBody;
    private boolean enableOm;
    private com.vungle.warren.network.VungleApi gzipApi;
    private java.lang.Boolean isGooglePlayServicesAvailable;
    private java.lang.String logEndpoint;
    private java.lang.String newEndpoint;
    private final com.vungle.warren.omsdk.OMInjector omInjector;
    private java.lang.String reportAdEndpoint;
    private com.vungle.warren.persistence.Repository repository;
    private java.lang.String requestAdEndpoint;
    private java.util.Map retryAfterDataMap;
    private java.lang.String riEndpoint;
    private com.vungle.warren.network.VungleApi timeoutApi;
    private com.vungle.warren.utility.TimeoutProvider timeoutProvider;
    private java.lang.String uaString;
    private com.google.gson.JsonObject userBody;
    private boolean willPlayAdEnabled;
    private java.lang.String willPlayAdEndpoint;
    private int willPlayAdTimeout;

    static <clinit>():void {
        // registers=3, insnsUnits=53, instructions=25, tries=0
        // const-string: "Amazon"
        // const-string: "VungleAmazon/"
        // const-string: "VungleDroid/"
        // const-string: "6.10.2"
        // const-string: "https://ads.api.vungle.com/"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->headerUa:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->BASE_URL:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->networkInterceptors:java.util.Set
        // field-ref: com.vungle.warren.VungleApiClient->logInterceptors:java.util.Set
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    <init>(android.content.Context, com.vungle.warren.persistence.CacheManager, com.vungle.warren.persistence.Repository, com.vungle.warren.omsdk.OMInjector):void {
        // registers=6, insnsUnits=106, instructions=50, tries=0
        // const-string: "http.agent"
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.vungle.warren.VungleApiClient$1
        // type-ref: okhttp3.OkHttpClient$Builder
        // type-ref: com.vungle.warren.VungleApiClient$GzipRequestInterceptor
        // type-ref: com.vungle.warren.network.APIFactory
        // type-ref: com.vungle.warren.network.APIFactory
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // field-ref: com.vungle.warren.VungleApiClient->retryAfterDataMap:java.util.Map
        // field-ref: com.vungle.warren.VungleApiClient->uaString:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.VungleApiClient->omInjector:com.vungle.warren.omsdk.OMInjector
        // field-ref: com.vungle.warren.VungleApiClient->client:okhttp3.OkHttpClient
        // field-ref: com.vungle.warren.VungleApiClient->client:okhttp3.OkHttpClient
        // field-ref: com.vungle.warren.VungleApiClient->BASE_URL:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->api:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->BASE_URL:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->gzipApi:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->timeoutProvider:com.vungle.warren.utility.TimeoutProvider
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.vungle.warren.VungleApiClient$1.<init>(com.vungle.warren.VungleApiClient):void
        // invoke: okhttp3.OkHttpClient$Builder.<init>():void
        // invoke: okhttp3.OkHttpClient$Builder.addInterceptor(okhttp3.Interceptor):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.build():okhttp3.OkHttpClient
        // invoke: com.vungle.warren.VungleApiClient$GzipRequestInterceptor.<init>():void
        // invoke: okhttp3.OkHttpClient$Builder.addInterceptor(okhttp3.Interceptor):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.build():okhttp3.OkHttpClient
        // invoke: com.vungle.warren.network.APIFactory.<init>(okhttp3.Call$Factory, java.lang.String):void
        // invoke: com.vungle.warren.network.APIFactory.createAPI():com.vungle.warren.network.VungleApi
        // invoke: com.vungle.warren.network.APIFactory.<init>(okhttp3.Call$Factory, java.lang.String):void
        // invoke: com.vungle.warren.network.APIFactory.createAPI():com.vungle.warren.network.VungleApi
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
    }
    static access$000(com.vungle.warren.VungleApiClient):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->retryAfterDataMap:java.util.Map
    }
    static access$100():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
    }
    static access$200(com.vungle.warren.VungleApiClient):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->uaString:java.lang.String
    }
    static access$202(com.vungle.warren.VungleApiClient, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->uaString:java.lang.String
    }
    static access$300(com.vungle.warren.VungleApiClient):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
    }
    static access$400(com.vungle.warren.VungleApiClient):com.google.gson.JsonObject {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
    }
    static access$500(com.vungle.warren.VungleApiClient, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.VungleApiClient.addUserAgentInCookie(java.lang.String):void
    }
    private addUserAgentInCookie(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "userAgent"
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.VungleApiClient->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
    }
    private getConnectionTypeDetail(int):java.lang.String {
        // registers=2, insnsUnits=72, instructions=26, tries=0
        // const-string: "unknown"
        // const-string: "hrpd"
        // const-string: "LTE"
        // const-string: "cdma_evdo_b"
        // const-string: "hsupa"
        // const-string: "hsdpa"
        // const-string: "cdma_1xrtt"
        // const-string: "cdma_evdo_a"
        // const-string: "cdma_evdo_0"
        // const-string: "wcdma"
        // const-string: "edge"
        // const-string: "gprs"
    }
    private getDeviceBody():com.google.gson.JsonObject {
        // registers=16, insnsUnits=908, instructions=478, tries=9
        // const-string: "ifa"
        // const-string: "Amazon"
        // const-string: "advertising_id"
        // const-string: "limit_ad_tracking"
        // const-string: "Error getting Amazon advertising info"
        // const-string: "Play services Not available: "
        // const-string: "Cannot load Advertising ID"
        // const-string: ""
        // const-string: "amazon_advertising_id"
        // const-string: "gaid"
        // const-string: "android_id"
        // const-string: "lmt"
        // const-string: "is_google_play_services_available"
        // const-string: "android.intent.action.BATTERY_CHANGED"
        // const-string: "UNKNOWN"
        // const-string: "level"
        // const-string: "scale"
        // const-string: "battery_level"
        // const-string: "status"
        // const-string: "NOT_CHARGING"
        // const-string: "plugged"
        // const-string: "BATTERY_PLUGGED_OTHERS"
        // const-string: "BATTERY_PLUGGED_WIRELESS"
        // const-string: "BATTERY_PLUGGED_USB"
        // const-string: "BATTERY_PLUGGED_AC"
        // const-string: "battery_state"
        // const-string: "power"
        // const-string: "battery_saver_enabled"
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "connectivity"
        // const-string: "unknown"
        // const-string: "ETHERNET"
        // const-string: "BLUETOOTH"
        // const-string: "WIFI"
        // const-string: "MOBILE"
        // const-string: "NONE"
        // const-string: "connection_type"
        // const-string: "connection_type_detail"
        // const-string: "network_metered"
        // const-string: "data_saver_status"
        // const-string: "ENABLED"
        // const-string: "WHITELISTED"
        // const-string: "DISABLED"
        // const-string: "NOT_APPLICABLE"
        // const-string: "locale"
        // const-string: "language"
        // const-string: "time_zone"
        // const-string: "audio"
        // const-string: "volume_level"
        // const-string: "sound_enabled"
        // const-string: "storage_bytes_available"
        // const-string: "amazon.hardware.fire_tv"
        // const-string: "uimode"
        // const-string: "com.google.android.tv"
        // const-string: "android.hardware.touchscreen"
        // const-string: "is_tv"
        // const-string: "os_api_level"
        // const-string: "app_target_sdk_version"
        // const-string: "app_min_sdk_version"
        // const-string: "android.permission.REQUEST_INSTALL_PACKAGES"
        // const-string: "install_non_market_apps"
        // const-string: "isInstallNonMarketAppsEnabled Settings not found"
        // const-string: "is_sideload_enabled"
        // const-string: "mounted"
        // const-string: "sd_card_available"
        // const-string: "os_name"
        // const-string: "vduid"
        // const-string: "ext"
        // const-string: "vungle"
        // const-string: "amazon"
        // const-string: "android"
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.IntentFilter
        // type-ref: android.os.PowerManager
        // type-ref: android.net.ConnectivityManager
        // type-ref: android.media.AudioManager
        // type-ref: android.app.UiModeManager
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->defaultIdFallbackDisabled:boolean
        // field-ref: com.vungle.warren.VungleApiClient->defaultIdFallbackDisabled:boolean
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: com.vungle.warren.VungleApiClient->cacheManager:com.vungle.warren.persistence.CacheManager
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->minSdkVersion:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // field-ref: android.os.Build->FINGERPRINT:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getInt(android.content.ContentResolver, java.lang.String):int
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.NoClassDefFoundError.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.vungle.warren.VungleApiClient.isGooglePlayServicesAvailable():java.lang.Boolean
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.isPowerSaveMode():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: androidx.core.content.PermissionChecker.checkCallingOrSelfPermission(android.content.Context, java.lang.String):int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getSubtype():int
        // invoke: com.vungle.warren.VungleApiClient.getConnectionTypeDetail(int):java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: android.net.ConnectivityManager.isActiveNetworkMetered():boolean
        // invoke: android.net.ConnectivityManager.getRestrictBackgroundStatus():int
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.toString():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.util.TimeZone.getDefault():java.util.TimeZone
        // invoke: java.util.TimeZone.getID():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.vungle.warren.persistence.CacheManager.getBytesAvailable():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.UiModeManager.getCurrentModeType():int
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.hasSystemFeature(java.lang.String):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.canRequestPackageInstalls():boolean
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getInt(android.content.ContentResolver, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
    }
    public static getHeaderUa():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->headerUa:java.lang.String
    }
    private getUserAgentFromCookie():java.lang.String {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // const-string: "userAgent"
        // const-string: "http.agent"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.VungleApiClient->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
    }
    private getUserBody():com.google.gson.JsonObject {
        // registers=12, insnsUnits=148, instructions=72, tries=0
        // const-string: "consentIsImportantToVungle"
        // const-string: "consent_message_version"
        // const-string: "consent_source"
        // const-string: "consent_status"
        // const-string: ""
        // const-string: "timestamp"
        // const-string: "unknown"
        // const-string: "no_interaction"
        // const-string: "consent_timestamp"
        // const-string: "gdpr"
        // const-string: "ccpaIsImportantToVungle"
        // const-string: "ccpa_status"
        // const-string: "opted_in"
        // const-string: "status"
        // const-string: "ccpa"
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.VungleApiClient->timeoutProvider:com.vungle.warren.utility.TimeoutProvider
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.VungleApiClient->repository:com.vungle.warren.persistence.Repository
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.getLong(java.lang.String):java.lang.Long
        // invoke: java.lang.Long.longValue():long
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getString(java.lang.String):java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
    }
    private initUserAgentLazy():void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // const-string: "vng_iual"
        // type-ref: java.lang.Thread
        // type-ref: com.vungle.warren.VungleApiClient$2
        // invoke: com.vungle.warren.VungleApiClient$2.<init>(com.vungle.warren.VungleApiClient):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: java.lang.Thread.start():void
    }
    private setAppId(java.lang.String, com.google.gson.JsonObject):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: "id"
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
    }
    public static setHeaderUa(java.lang.String):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->headerUa:java.lang.String
    }
    addPlaySvcAvailabilityInCookie(boolean):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // const-string: "isPlaySvcAvailable"
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.VungleApiClient->repository:com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.vungle.warren.model.Cookie.putValue(java.lang.String, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
    }
    public bustAnalytics(java.util.Collection):com.vungle.warren.network.Call {
        // registers=10, insnsUnits=154, instructions=74, tries=0
        // const-string: "device"
        // const-string: "app"
        // const-string: "campaign"
        // const-string: "creative"
        // const-string: "target"
        // const-string: "id"
        // const-string: "event_id"
        // const-string: "cache_bust"
        // const-string: "sessionReport"
        // const-string: "request"
        // const-string: "API Client not configured yet! Must call /config first."
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.VungleApiClient->bustAnalyticsEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->gzipApi:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->bustAnalyticsEndpoint:java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getDeviceBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.util.Collection.size():int
        // invoke: com.google.gson.JsonArray.<init>(int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.CacheBust.getEventIds():java.lang.String[]
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.model.CacheBust.getIdType():int
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.CacheBust.getId():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.model.CacheBust.getEventIds():java.lang.String[]
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonArray.add(com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.bustAnalytics(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public cacheBust(long):com.vungle.warren.network.Call {
        // registers=6, insnsUnits=74, instructions=34, tries=0
        // const-string: "device"
        // const-string: "app"
        // const-string: "user"
        // const-string: "last_cache_bust"
        // const-string: "request"
        // const-string: "API Client not configured yet! Must call /config first."
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.VungleApiClient->cacheBustEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->gzipApi:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->cacheBustEndpoint:java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getDeviceBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getUserBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.cacheBust(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    canCallWillPlayAd():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->willPlayAdEnabled:boolean
        // field-ref: com.vungle.warren.VungleApiClient->willPlayAdEndpoint:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public config():com.vungle.warren.network.Response {
        // registers=16, insnsUnits=433, instructions=211, tries=0
        // const-string: "device"
        // const-string: "app"
        // const-string: "user"
        // const-string: "Config Response: "
        // const-string: "sleep"
        // const-string: "Error Initializing Vungle. Please try again. "
        // const-string: "info"
        // const-string: ""
        // const-string: "endpoints"
        // const-string: "new"
        // const-string: "ads"
        // const-string: "will_play_ad"
        // const-string: "report_ad"
        // const-string: "ri"
        // const-string: "log"
        // const-string: "cache_bust"
        // const-string: "sdk_bi"
        // const-string: "request_timeout"
        // const-string: "enabled"
        // const-string: "viewability"
        // const-string: "om"
        // const-string: "willPlayAd is enabled, generating a timeout client."
        // const-string: "https://api.vungle.com/"
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.network.APIFactory
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->api:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->newEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->requestAdEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->willPlayAdEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->reportAdEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->riEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->logEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->cacheBustEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->bustAnalyticsEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->willPlayAdTimeout:int
        // field-ref: com.vungle.warren.VungleApiClient->willPlayAdEnabled:boolean
        // field-ref: com.vungle.warren.VungleApiClient->enableOm:boolean
        // field-ref: com.vungle.warren.VungleApiClient->willPlayAdEnabled:boolean
        // field-ref: com.vungle.warren.VungleApiClient->client:okhttp3.OkHttpClient
        // field-ref: com.vungle.warren.VungleApiClient->willPlayAdTimeout:int
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.vungle.warren.VungleApiClient->timeoutApi:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->omInjector:com.vungle.warren.omsdk.OMInjector
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getDeviceBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getUserBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.config(java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.network.Call.execute():com.vungle.warren.network.Response
        // invoke: com.vungle.warren.network.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.network.Response.body():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.getAsBoolean(com.google.gson.JsonElement, java.lang.String, boolean):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: okhttp3.OkHttpClient.newBuilder():okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.readTimeout(long, java.util.concurrent.TimeUnit):okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.build():okhttp3.OkHttpClient
        // invoke: com.vungle.warren.network.APIFactory.<init>(okhttp3.Call$Factory, java.lang.String):void
        // invoke: com.vungle.warren.network.APIFactory.createAPI():com.vungle.warren.network.VungleApi
        // invoke: com.vungle.warren.VungleApiClient.getOmEnabled():boolean
        // invoke: com.vungle.warren.omsdk.OMInjector.init():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
    }
    public getOmEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->enableOm:boolean
    }
    getPlayServicesAvailabilityFromAPI():java.lang.Boolean {
        // registers=5, insnsUnits=66, instructions=35, tries=2
        // const-string: "Unexpected exception from Play services lib."
        // const-string: "Play services Not available"
        // const-string: "Failure to write GPS availability to DB"
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.vungle.warren.VungleApiClient.addPlaySvcAvailabilityInCookie(boolean):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.vungle.warren.VungleApiClient.addPlaySvcAvailabilityInCookie(boolean):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    getPlayServicesAvailabilityFromCookie():java.lang.Boolean {
        // registers=6, insnsUnits=33, instructions=18, tries=0
        // const-string: "isPlaySvcAvailable"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.VungleApiClient->repository:com.vungle.warren.persistence.Repository
        // field-ref: com.vungle.warren.VungleApiClient->timeoutProvider:com.vungle.warren.utility.TimeoutProvider
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.vungle.warren.model.Cookie.getBoolean(java.lang.String):java.lang.Boolean
    }
    public getRetryAfterHeaderValue(com.vungle.warren.network.Response):long {
        // registers=6, insnsUnits=22, instructions=12, tries=1
        // const-string: "Retry-After"
        // invoke: com.vungle.warren.network.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public init():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->context:android.content.Context
        // invoke: com.vungle.warren.VungleApiClient.init(android.content.Context):void
    }
    init(android.content.Context):void {
        // registers=7, insnsUnits=225, instructions=107, tries=5
        // const-string: "bundle"
        // const-string: "ver"
        // const-string: "1.0"
        // const-string: "make"
        // const-string: "model"
        // const-string: "osv"
        // const-string: "carrier"
        // const-string: "phone"
        // const-string: "os"
        // const-string: "Amazon"
        // const-string: "amazon"
        // const-string: "android"
        // const-string: "window"
        // const-string: "w"
        // const-string: "h"
        // const-string: "vungle"
        // const-string: "ext"
        // const-string: "Cannot Get UserAgent. Setting Default Device UserAgent."
        // const-string: "ua"
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: android.telephony.TelephonyManager
        // type-ref: android.util.DisplayMetrics
        // type-ref: android.view.WindowManager
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->versionName:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: com.vungle.warren.VungleApiClient->uaString:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->uaString:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->isGooglePlayServicesAvailable:java.lang.Boolean
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.telephony.TelephonyManager.getNetworkOperatorName():java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: android.util.DisplayMetrics.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.view.Display.getMetrics(android.util.DisplayMetrics):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Number):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getUserAgentFromCookie():java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.initUserAgentLazy():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.VungleApiClient.getPlayServicesAvailabilityFromAPI():java.lang.Boolean
    }
    public isGooglePlayServicesAvailable():java.lang.Boolean {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->isGooglePlayServicesAvailable:java.lang.Boolean
        // field-ref: com.vungle.warren.VungleApiClient->isGooglePlayServicesAvailable:java.lang.Boolean
        // field-ref: com.vungle.warren.VungleApiClient->isGooglePlayServicesAvailable:java.lang.Boolean
        // field-ref: com.vungle.warren.VungleApiClient->isGooglePlayServicesAvailable:java.lang.Boolean
        // field-ref: com.vungle.warren.VungleApiClient->isGooglePlayServicesAvailable:java.lang.Boolean
        // invoke: com.vungle.warren.VungleApiClient.getPlayServicesAvailabilityFromCookie():java.lang.Boolean
        // invoke: com.vungle.warren.VungleApiClient.getPlayServicesAvailabilityFromAPI():java.lang.Boolean
    }
    overrideApi(com.vungle.warren.network.VungleApi):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->api:com.vungle.warren.network.VungleApi
    }
    public pingTPAT(java.lang.String):boolean {
        // registers=6, insnsUnits=135, instructions=67, tries=2
        // const-string: "Invalid URL : "
        // const-string: "Clear Text Traffic is blocked"
        // const-string: "Error on pinging TPAT"
        // type-ref: java.net.URL
        // type-ref: com.vungle.warren.VungleApiClient$ClearTextTrafficException
        // type-ref: java.net.MalformedURLException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.MalformedURLException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.VungleApiClient->api:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->uaString:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->TAG:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: okhttp3.HttpUrl.parse(java.lang.String):okhttp3.HttpUrl
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.getHost():java.lang.String
        // invoke: android.security.NetworkSecurityPolicy.getInstance():android.security.NetworkSecurityPolicy
        // invoke: android.security.NetworkSecurityPolicy.isCleartextTrafficPermitted(java.lang.String):boolean
        // invoke: android.security.NetworkSecurityPolicy.getInstance():android.security.NetworkSecurityPolicy
        // invoke: android.security.NetworkSecurityPolicy.isCleartextTrafficPermitted():boolean
        // invoke: android.webkit.URLUtil.isHttpUrl(java.lang.String):boolean
        // invoke: com.vungle.warren.VungleApiClient$ClearTextTrafficException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.network.VungleApi.pingTPAT(java.lang.String, java.lang.String):com.vungle.warren.network.Call
        // invoke: com.vungle.warren.network.Call.execute():com.vungle.warren.network.Response
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.MalformedURLException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.MalformedURLException.<init>(java.lang.String):void
    }
    public reportAd(com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=5, insnsUnits=60, instructions=28, tries=0
        // const-string: "device"
        // const-string: "app"
        // const-string: "request"
        // const-string: "user"
        // const-string: "API Client not configured yet! Must call /config first."
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.VungleApiClient->reportAdEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->gzipApi:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->reportAdEndpoint:java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getDeviceBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getUserBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.reportAd(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public reportNew():com.vungle.warren.network.Call {
        // registers=7, insnsUnits=71, instructions=36, tries=0
        // const-string: "id"
        // const-string: "ifa"
        // const-string: ""
        // const-string: "app_id"
        // const-string: "API Client not configured yet! Must call /config first."
        // type-ref: java.util.HashMap
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.VungleApiClient->newEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->deviceBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->api:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->newEndpoint:java.lang.String
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.reportNew(java.lang.String, java.lang.String, java.util.Map):com.vungle.warren.network.Call
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public requestAd(java.lang.String, java.lang.String, boolean, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=8, insnsUnits=105, instructions=47, tries=0
        // const-string: "device"
        // const-string: "app"
        // const-string: "vision"
        // const-string: "user"
        // const-string: "placements"
        // const-string: "header_bidding"
        // const-string: "ad_size"
        // const-string: "request"
        // const-string: "API Client not configured yet! Must call /config first."
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonArray
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.VungleApiClient->requestAdEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->gzipApi:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->requestAdEndpoint:java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getDeviceBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getUserBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonArray.<init>():void
        // invoke: com.google.gson.JsonArray.add(java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.ads(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public ri(com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=5, insnsUnits=51, instructions=24, tries=0
        // const-string: "device"
        // const-string: "app"
        // const-string: "request"
        // const-string: "API Client not configured yet! Must call /config first."
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.VungleApiClient->riEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->api:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->riEndpoint:java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getDeviceBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.ri(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public sendLog(com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // const-string: "API Client not configured yet! Must call /config first."
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.vungle.warren.VungleApiClient->logEndpoint:java.lang.String
        // field-ref: com.vungle.warren.VungleApiClient->gzipApi:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->logEndpoint:java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.sendLog(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    setAppId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // invoke: com.vungle.warren.VungleApiClient.setAppId(java.lang.String, com.google.gson.JsonObject):void
    }
    public setDefaultIdFallbackDisabled(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleApiClient->defaultIdFallbackDisabled:boolean
    }
    willPlayAd(java.lang.String, boolean, java.lang.String):com.vungle.warren.network.Call {
        // registers=8, insnsUnits=82, instructions=36, tries=0
        // const-string: "device"
        // const-string: "app"
        // const-string: "user"
        // const-string: "reference_id"
        // const-string: "is_auto_cached"
        // const-string: "placement"
        // const-string: "ad_token"
        // const-string: "request"
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->appBody:com.google.gson.JsonObject
        // field-ref: com.vungle.warren.VungleApiClient->timeoutApi:com.vungle.warren.network.VungleApi
        // field-ref: com.vungle.warren.VungleApiClient->willPlayAdEndpoint:java.lang.String
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.vungle.warren.VungleApiClient.getDeviceBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getUserBody():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.Boolean):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.network.VungleApi.willPlayAd(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
}
