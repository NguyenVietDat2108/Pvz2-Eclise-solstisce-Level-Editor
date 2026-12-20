package com.ea.eadp.pushnotification.services;
// SourceFile: AndroidPushService.java from classes.dex
public final class AndroidPushService implements com.ea.eadp.pushnotification.services.IPushService {
    private static final java.lang.String API_KEY_KEY;
    private static final java.lang.String API_SECRET_KEY;
    public static final java.lang.String AUTHORIZATION;
    private static final java.lang.String DEVICE_ID_KEY;
    private static final java.lang.String EVENT_LIST_KEY;
    private static final java.lang.String GAME_ID_KEY;
    private static final java.lang.String LOG_TAG;
    private static final java.lang.String PUSH_SERVER_URL_KEY;
    private static final java.lang.String SHARED_PREFS_FILENAME;
    private static final java.lang.String TRACKING_PREFS_FILENAME;
    private static final java.lang.String TRACKING_STATE_KEY;
    private java.lang.String apiKey;
    private java.lang.String apiSecret;
    private java.lang.String appId;
    private android.content.Context context;
    private com.ea.eadp.pushnotification.models.PushNotificationConfig currentConfig;
    private com.ea.eadp.deviceid.DeviceIdService deviceIdService;
    private java.lang.String gameId;
    private com.ea.eadp.http.services.HttpService httpService;
    private long inAppNotificationInterval;
    private java.util.Timer inAppTimer;
    private com.ea.eadp.pushnotification.listeners.IPushListener pushListener;
    private java.lang.String pushNotificationServerUrl;
    private java.lang.String startClientToken;
    private com.ea.eadp.pushnotification.models.PushNotificationConfig startConfig;

    public <init>(android.content.Context, com.ea.eadp.http.services.HttpService):void {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // const-string: "pushNotificationServerUrl"
        // const-string: "gameId"
        // const-string: "apiKey"
        // const-string: "apiSecret"
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->context:android.content.Context
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->httpService:com.ea.eadp.http.services.HttpService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushNotificationServerUrl:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->gameId:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiKey:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiSecret:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.loadConfigData(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.loadConfigData(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.loadConfigData(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.loadConfigData(java.lang.String):java.lang.String
    }
    public <init>(com.ea.eadp.http.services.HttpService, com.ea.eadp.deviceid.DeviceIdService, android.content.Context, com.ea.eadp.pushnotification.listeners.IPushListener, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, int):void {
        // registers=14, insnsUnits=39, instructions=20, tries=0
        // const-string: "PushManager"
        // const-string: "Instantiating new push mgr"
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->httpService:com.ea.eadp.http.services.HttpService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->deviceIdService:com.ea.eadp.deviceid.DeviceIdService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->context:android.content.Context
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushNotificationServerUrl:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->gameId:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->appId:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiKey:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiSecret:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppNotificationInterval:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    static access$000(com.ea.eadp.pushnotification.services.AndroidPushService):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.checkPlayServices():boolean
    }
    static access$100(com.ea.eadp.pushnotification.services.AndroidPushService):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->context:android.content.Context
    }
    static access$300(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.listeners.IPushListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
    }
    static access$400(com.ea.eadp.pushnotification.services.AndroidPushService):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushNotificationServerUrl:java.lang.String
    }
    static access$500(com.ea.eadp.pushnotification.services.AndroidPushService):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->gameId:java.lang.String
    }
    static access$600(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.http.services.HttpService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->httpService:com.ea.eadp.http.services.HttpService
    }
    static access$700(com.ea.eadp.pushnotification.services.AndroidPushService):com.ea.eadp.pushnotification.models.PushNotificationConfig {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->startConfig:com.ea.eadp.pushnotification.models.PushNotificationConfig
    }
    static access$800(com.ea.eadp.pushnotification.services.AndroidPushService):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->startClientToken:java.lang.String
    }
    private checkPlayServices():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->context:android.content.Context
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context):int
    }
    private createAuthorizationHeader():java.lang.String {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // const-string: "UTF-8"
        // const-string: "Basic %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiKey:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiSecret:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    private loadConfigData(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=19, instructions=11, tries=0
        // const-string: "PushManagerConfigurationData"
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->context:android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    private saveConfigData(com.ea.eadp.pushnotification.models.PushNotificationConfig):void {
        // registers=5, insnsUnits=116, instructions=56, tries=0
        // const-string: "PushManagerConfigurationData"
        // const-string: ""
        // const-string: "deviceId"
        // const-string: "pushNotificationServerUrl"
        // const-string: "gameId"
        // const-string: "apiKey"
        // const-string: "apiSecret"
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->context:android.content.Context
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushNotificationServerUrl:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushNotificationServerUrl:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->gameId:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->gameId:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiKey:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiKey:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiSecret:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->apiSecret:java.lang.String
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getDeviceIdentifier():java.lang.String
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getDeviceIdentifier():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getDeviceIdentifier():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public getInAppNotifications(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "UserAlias is null"
        // const-string: "getInAppNotifications thread"
        // type-ref: java.lang.Thread
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService$5
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$5.<init>(com.ea.eadp.pushnotification.services.AndroidPushService, java.lang.String, java.lang.String):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: java.lang.Thread.start():void
    }
    public getPushListener():com.ea.eadp.pushnotification.listeners.IPushListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
    }
    public onRestart():void {
        // registers=12, insnsUnits=31, instructions=15, tries=0
        // type-ref: java.util.Timer
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService$6
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppTimer:java.util.Timer
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppNotificationInterval:long
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppTimer:java.util.Timer
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppNotificationInterval:long
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$6.<init>(com.ea.eadp.pushnotification.services.AndroidPushService):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long, long):void
    }
    public onStop():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppTimer:java.util.Timer
        // invoke: java.util.Timer.cancel():void
    }
    public persistTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=94, instructions=44, tries=0
        // const-string: "PushManagerTrackingData"
        // const-string: "eventListKey"
        // const-string: "pushId"
        // const-string: "pnType"
        // const-string: "state"
        // const-string: "Unexpected Event List.  Skipping Tracking event persistence."
        // type-ref: com.google.gson.Gson
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: com.google.gson.Gson
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->context:android.content.Context
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public registerDevice(com.ea.eadp.pushnotification.models.PushNotificationConfig):void {
        // registers=10, insnsUnits=157, instructions=76, tries=2
        // const-string: "PushManager"
        // const-string: "Error: Config data is null."
        // const-string: "Config data is null"
        // const-string: "Attempt to register device with EADP push notification service"
        // const-string: "%s/games/%s/devices"
        // const-string: "Authorization"
        // const-string: "Failed to register device with Exception: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.google.gson.GsonBuilder
        // type-ref: java.util.TimeZone
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService$TimeZoneSerializer
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService$3
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->currentConfig:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->deviceIdService:com.ea.eadp.deviceid.DeviceIdService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushNotificationServerUrl:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->gameId:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->httpService:com.ea.eadp.http.services.HttpService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->appId:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getDeviceIdentifier():java.lang.String
        // invoke: com.ea.eadp.deviceid.DeviceIdService.getDeviceId():java.lang.String
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDeviceIdentifier(java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.eadp.http.services.HttpService.getResource(java.lang.String):com.ea.eadp.http.models.HttpRequest
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.createAuthorizationHeader():java.lang.String
        // invoke: com.ea.eadp.http.models.HttpRequest.setHeader(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setAppId(java.lang.String):void
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$TimeZoneSerializer.<init>(com.ea.eadp.pushnotification.services.AndroidPushService$1):void
        // invoke: com.google.gson.GsonBuilder.registerTypeAdapter(java.lang.reflect.Type, java.lang.Object):com.google.gson.GsonBuilder
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.google.gson.Gson.toJson(java.lang.Object):java.lang.String
        // invoke: com.ea.eadp.http.models.HttpRequest.setJsonBody(java.lang.String):com.ea.eadp.http.models.HttpRequest
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$3.<init>(com.ea.eadp.pushnotification.services.AndroidPushService, com.ea.eadp.pushnotification.models.PushNotificationConfig):void
        // invoke: com.ea.eadp.http.models.HttpRequest.postAsync(com.ea.eadp.http.models.HttpRequestListener):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.saveConfigData(com.ea.eadp.pushnotification.models.PushNotificationConfig):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.saveConfigData(com.ea.eadp.pushnotification.models.PushNotificationConfig):void
    }
    public sendPendingTrackingRequests():void {
        // registers=7, insnsUnits=104, instructions=52, tries=0
        // const-string: "PushManagerTrackingData"
        // const-string: "eventListKey"
        // const-string: "Event List from Json is null!"
        // const-string: "pushId"
        // const-string: "pnType"
        // const-string: "state"
        // type-ref: com.google.gson.Gson
        // type-ref: java.util.List
        // type-ref: java.util.List
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->context:android.content.Context
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.sendTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public sendTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=96, instructions=47, tries=1
        // const-string: "%s/games/%s/events"
        // const-string: "deviceId"
        // const-string: "Authorization"
        // const-string: "Tracking request failed with Exception: %s"
        // const-string: "PushManager"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.eadp.pushnotification.services.TrackingEvent
        // type-ref: com.google.gson.Gson
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService$4
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushNotificationServerUrl:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->gameId:java.lang.String
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->httpService:com.ea.eadp.http.services.HttpService
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.eadp.http.services.HttpService.getResource(java.lang.String):com.ea.eadp.http.models.HttpRequest
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.loadConfigData(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.TrackingEvent.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.createAuthorizationHeader():java.lang.String
        // invoke: com.ea.eadp.http.models.HttpRequest.setHeader(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object):java.lang.String
        // invoke: com.ea.eadp.http.models.HttpRequest.setJsonBody(java.lang.String):com.ea.eadp.http.models.HttpRequest
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$4.<init>(com.ea.eadp.pushnotification.services.AndroidPushService):void
        // invoke: com.ea.eadp.http.models.HttpRequest.postAsync(com.ea.eadp.http.models.HttpRequestListener):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
    }
    public setPushListener(com.ea.eadp.pushnotification.listeners.IPushListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
    }
    public startWithConfig(com.ea.eadp.pushnotification.models.PushNotificationConfig, java.lang.String):void {
        // registers=14, insnsUnits=77, instructions=36, tries=0
        // const-string: "PushManager"
        // const-string: "Error: Config data is null."
        // const-string: "Config data is null"
        // const-string: "startWithConfig thread"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Timer
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService$1
        // type-ref: java.lang.Thread
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService$2
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->pushListener:com.ea.eadp.pushnotification.listeners.IPushListener
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppNotificationInterval:long
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppTimer:java.util.Timer
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->inAppNotificationInterval:long
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$1.<init>(com.ea.eadp.pushnotification.services.AndroidPushService, com.ea.eadp.pushnotification.models.PushNotificationConfig, java.lang.String):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long, long):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.isDisabled():boolean
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.registerDevice(com.ea.eadp.pushnotification.models.PushNotificationConfig):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService$2.<init>(com.ea.eadp.pushnotification.services.AndroidPushService, com.ea.eadp.pushnotification.models.PushNotificationConfig):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: java.lang.Thread.start():void
    }
    public updateToken(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->currentConfig:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // field-ref: com.ea.eadp.pushnotification.services.AndroidPushService->currentConfig:com.ea.eadp.pushnotification.models.PushNotificationConfig
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setRegistrationIdentifier(java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.registerDevice(com.ea.eadp.pushnotification.models.PushNotificationConfig):void
    }
}
