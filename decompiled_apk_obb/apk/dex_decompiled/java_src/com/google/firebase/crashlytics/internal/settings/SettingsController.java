package com.google.firebase.crashlytics.internal.settings;
// SourceFile: SettingsController.java from classes2.dex
public class SettingsController implements com.google.firebase.crashlytics.internal.settings.SettingsDataProvider {
    private static final java.lang.String PREFS_BUILD_INSTANCE_IDENTIFIER;
    private static final java.lang.String SETTINGS_URL_FORMAT;
    private final java.util.concurrent.atomic.AtomicReference appSettingsData;
    private final com.google.firebase.crashlytics.internal.settings.CachedSettingsIo cachedSettingsIo;
    private final android.content.Context context;
    private final com.google.firebase.crashlytics.internal.common.CurrentTimeProvider currentTimeProvider;
    private final com.google.firebase.crashlytics.internal.common.DataCollectionArbiter dataCollectionArbiter;
    private final java.util.concurrent.atomic.AtomicReference settings;
    private final com.google.firebase.crashlytics.internal.settings.SettingsJsonParser settingsJsonParser;
    private final com.google.firebase.crashlytics.internal.settings.model.SettingsRequest settingsRequest;
    private final com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall settingsSpiCall;

    <init>(android.content.Context, com.google.firebase.crashlytics.internal.settings.model.SettingsRequest, com.google.firebase.crashlytics.internal.common.CurrentTimeProvider, com.google.firebase.crashlytics.internal.settings.SettingsJsonParser, com.google.firebase.crashlytics.internal.settings.CachedSettingsIo, com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter):void {
        // registers=11, insnsUnits=44, instructions=20, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->appSettingsData:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settingsRequest:com.google.firebase.crashlytics.internal.settings.model.SettingsRequest
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->currentTimeProvider:com.google.firebase.crashlytics.internal.common.CurrentTimeProvider
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settingsJsonParser:com.google.firebase.crashlytics.internal.settings.SettingsJsonParser
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->cachedSettingsIo:com.google.firebase.crashlytics.internal.settings.CachedSettingsIo
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settingsSpiCall:com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>(java.lang.Object):void
        // invoke: com.google.firebase.crashlytics.internal.settings.DefaultSettingsJsonTransform.defaultSettings(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider):com.google.firebase.crashlytics.internal.settings.model.Settings
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    static access$000(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.model.SettingsRequest {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settingsRequest:com.google.firebase.crashlytics.internal.settings.model.SettingsRequest
    }
    static access$100(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settingsSpiCall:com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall
    }
    static access$200(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.SettingsJsonParser {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settingsJsonParser:com.google.firebase.crashlytics.internal.settings.SettingsJsonParser
    }
    static access$300(com.google.firebase.crashlytics.internal.settings.SettingsController):com.google.firebase.crashlytics.internal.settings.CachedSettingsIo {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->cachedSettingsIo:com.google.firebase.crashlytics.internal.settings.CachedSettingsIo
    }
    static access$400(com.google.firebase.crashlytics.internal.settings.SettingsController, org.json.JSONObject, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.logSettings(org.json.JSONObject, java.lang.String):void
    }
    static access$500(com.google.firebase.crashlytics.internal.settings.SettingsController, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.setStoredBuildInstanceIdentifier(java.lang.String):boolean
    }
    static access$600(com.google.firebase.crashlytics.internal.settings.SettingsController):java.util.concurrent.atomic.AtomicReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settings:java.util.concurrent.atomic.AtomicReference
    }
    static access$700(com.google.firebase.crashlytics.internal.settings.SettingsController):java.util.concurrent.atomic.AtomicReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->appSettingsData:java.util.concurrent.atomic.AtomicReference
    }
    public static create(android.content.Context, java.lang.String, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.network.HttpRequestFactory, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.persistence.FileStore, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter):com.google.firebase.crashlytics.internal.settings.SettingsController {
        // registers=23, insnsUnits=116, instructions=64, tries=0
        // const-string: "https://firebase-settings.crashlytics.com/spi/v2/platforms/android/gmp/%s/settings"
        // type-ref: com.google.firebase.crashlytics.internal.common.SystemCurrentTimeProvider
        // type-ref: com.google.firebase.crashlytics.internal.settings.SettingsJsonParser
        // type-ref: com.google.firebase.crashlytics.internal.settings.CachedSettingsIo
        // type-ref: java.lang.Object[]
        // type-ref: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall
        // type-ref: java.lang.String[]
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest
        // type-ref: com.google.firebase.crashlytics.internal.settings.SettingsController
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getInstallerPackageName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.SystemCurrentTimeProvider.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsJsonParser.<init>(com.google.firebase.crashlytics.internal.common.CurrentTimeProvider):void
        // invoke: com.google.firebase.crashlytics.internal.settings.CachedSettingsIo.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.settings.network.DefaultSettingsSpiCall.<init>(java.lang.String, com.google.firebase.crashlytics.internal.network.HttpRequestFactory):void
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getModelName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getOsBuildVersionString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getOsDisplayVersionString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getMappingFileId(android.content.Context):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.createInstanceIdFrom(java.lang.String[]):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism.determineFrom(java.lang.String):com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism.getId():int
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.common.InstallIdProvider, java.lang.String, java.lang.String, java.lang.String, int):void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.<init>(android.content.Context, com.google.firebase.crashlytics.internal.settings.model.SettingsRequest, com.google.firebase.crashlytics.internal.common.CurrentTimeProvider, com.google.firebase.crashlytics.internal.settings.SettingsJsonParser, com.google.firebase.crashlytics.internal.settings.CachedSettingsIo, com.google.firebase.crashlytics.internal.settings.network.SettingsSpiCall, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter):void
    }
    private getCachedSettingsData(com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior):com.google.firebase.crashlytics.internal.settings.model.SettingsData {
        // registers=7, insnsUnits=106, instructions=56, tries=3
        // const-string: "Loaded cached settings: "
        // const-string: "Cached settings have expired."
        // const-string: "Returning cached settings."
        // const-string: "Failed to parse cached settings data."
        // const-string: "No cached settings data found."
        // const-string: "Failed to get cached settings"
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior->SKIP_CACHE_LOOKUP:com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->cachedSettingsIo:com.google.firebase.crashlytics.internal.settings.CachedSettingsIo
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settingsJsonParser:com.google.firebase.crashlytics.internal.settings.SettingsJsonParser
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->currentTimeProvider:com.google.firebase.crashlytics.internal.common.CurrentTimeProvider
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior->IGNORE_CACHE_EXPIRATION:com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.settings.CachedSettingsIo.readCachedSettings():org.json.JSONObject
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsJsonParser.parseSettingsJson(org.json.JSONObject):com.google.firebase.crashlytics.internal.settings.model.SettingsData
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.logSettings(org.json.JSONObject, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CurrentTimeProvider.getCurrentTimeMillis():long
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsData.isExpired(long):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    private getStoredBuildInstanceIdentifier():java.lang.String {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "existing_instance_identifier"
        // const-string: ""
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->context:android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getSharedPrefs(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    private logSettings(org.json.JSONObject, java.lang.String):void {
        // registers=5, insnsUnits=27, instructions=12, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
    }
    private setStoredBuildInstanceIdentifier(java.lang.String):boolean {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "existing_instance_identifier"
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->context:android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getSharedPrefs(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    buildInstanceIdentifierChanged():boolean {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settingsRequest:com.google.firebase.crashlytics.internal.settings.model.SettingsRequest
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.SettingsRequest->instanceId:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.getStoredBuildInstanceIdentifier():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getAppSettings():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->appSettingsData:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    public getSettings():com.google.firebase.crashlytics.internal.settings.model.Settings {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.Settings
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settings:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public loadSettingsData(com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior, java.util.concurrent.Executor):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=82, instructions=40, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.crashlytics.internal.settings.SettingsController$1
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->appSettingsData:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior->IGNORE_CACHE_EXPIRATION:com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->appSettingsData:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsController->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.buildInstanceIdentifierChanged():boolean
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.getCachedSettingsData(com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior):com.google.firebase.crashlytics.internal.settings.model.SettingsData
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsData.getAppSettingsData():com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.getCachedSettingsData(com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior):com.google.firebase.crashlytics.internal.settings.model.SettingsData
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.settings.model.SettingsData.getAppSettingsData():com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.waitForDataCollectionPermission(java.util.concurrent.Executor):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController$1.<init>(com.google.firebase.crashlytics.internal.settings.SettingsController):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    public loadSettingsData(java.util.concurrent.Executor):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior->USE_CACHE:com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.loadSettingsData(com.google.firebase.crashlytics.internal.settings.SettingsCacheBehavior, java.util.concurrent.Executor):com.google.android.gms.tasks.Task
    }
}
