package com.google.firebase.crashlytics;
// SourceFile: FirebaseCrashlytics.java from classes2.dex
public class FirebaseCrashlytics {
    static final int APP_EXCEPTION_CALLBACK_TIMEOUT_MS;
    static final java.lang.String FIREBASE_CRASHLYTICS_ANALYTICS_ORIGIN;
    static final java.lang.String LEGACY_CRASH_ANALYTICS_ORIGIN;
    final com.google.firebase.crashlytics.internal.common.CrashlyticsCore core;

    private <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // const-string: "FirebaseCrashlytics component is not present."
        // type-ref: com.google.firebase.crashlytics.FirebaseCrashlytics
        // type-ref: com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.FirebaseApp.getInstance():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.get(java.lang.Class):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    static init(com.google.firebase.FirebaseApp, com.google.firebase.installations.FirebaseInstallationsApi, com.google.firebase.inject.Deferred, com.google.firebase.inject.Deferred):com.google.firebase.crashlytics.FirebaseCrashlytics {
        // registers=20, insnsUnits=237, instructions=110, tries=1
        // const-string: "Initializing Firebase Crashlytics "
        // const-string: " for "
        // const-string: "Crashlytics Exception Handler"
        // const-string: "Mapping file ID is: "
        // const-string: "Installer package name is: "
        // const-string: "com.google.firebase.crashlytics.startup"
        // const-string: "Error retrieving app package info."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.persistence.FileStore
        // type-ref: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // type-ref: com.google.firebase.crashlytics.internal.common.IdManager
        // type-ref: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy
        // type-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.network.HttpRequestFactory
        // type-ref: com.google.firebase.crashlytics.FirebaseCrashlytics$1
        // type-ref: com.google.firebase.crashlytics.FirebaseCrashlytics$2
        // type-ref: com.google.firebase.crashlytics.FirebaseCrashlytics
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->installerPackageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionName:java.lang.String
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.getVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.i(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.<init>(android.content.Context):void
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.<init>(com.google.firebase.FirebaseApp):void
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.<init>(android.content.Context, java.lang.String, com.google.firebase.installations.FirebaseInstallationsApi, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter):void
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponentDeferredProxy.<init>(com.google.firebase.inject.Deferred):void
        // invoke: com.google.firebase.crashlytics.AnalyticsDeferredProxy.<init>(com.google.firebase.inject.Deferred):void
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.buildSingleThreadExecutorService(java.lang.String):java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.crashlytics.AnalyticsDeferredProxy.getDeferredBreadcrumbSource():com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource
        // invoke: com.google.firebase.crashlytics.AnalyticsDeferredProxy.getAnalyticsEventLogger():com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.<init>(com.google.firebase.FirebaseApp, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter, com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource, com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger, com.google.firebase.crashlytics.internal.persistence.FileStore, java.util.concurrent.ExecutorService):void
        // invoke: com.google.firebase.FirebaseApp.getOptions():com.google.firebase.FirebaseOptions
        // invoke: com.google.firebase.FirebaseOptions.getApplicationId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getMappingFileId(android.content.Context):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider.<init>(android.content.Context):void
        // invoke: com.google.firebase.crashlytics.internal.common.AppData.create(android.content.Context, com.google.firebase.crashlytics.internal.common.IdManager, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.DevelopmentPlatformProvider):com.google.firebase.crashlytics.internal.common.AppData
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.buildSingleThreadExecutorService(java.lang.String):java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.crashlytics.internal.network.HttpRequestFactory.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.create(android.content.Context, java.lang.String, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.network.HttpRequestFactory, java.lang.String, java.lang.String, com.google.firebase.crashlytics.internal.persistence.FileStore, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter):com.google.firebase.crashlytics.internal.settings.SettingsController
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsController.loadSettingsData(java.util.concurrent.Executor):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics$1.<init>():void
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.onPreExecute(com.google.firebase.crashlytics.internal.common.AppData, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):boolean
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics$2.<init>(boolean, com.google.firebase.crashlytics.internal.common.CrashlyticsCore, com.google.firebase.crashlytics.internal.settings.SettingsController):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    public checkForUnsentReports():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.checkForUnsentReports():com.google.android.gms.tasks.Task
    }
    public deleteUnsentReports():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.deleteUnsentReports():com.google.android.gms.tasks.Task
    }
    public didCrashOnPreviousExecution():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.didCrashOnPreviousExecution():boolean
    }
    public log(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.log(java.lang.String):void
    }
    public recordException(java.lang.Throwable):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "A null value was passed to recordException. Ignoring."
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.logException(java.lang.Throwable):void
    }
    public sendUnsentReports():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.sendUnsentReports():com.google.android.gms.tasks.Task
    }
    public setCrashlyticsCollectionEnabled(java.lang.Boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCrashlyticsCollectionEnabled(java.lang.Boolean):void
    }
    public setCrashlyticsCollectionEnabled(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCrashlyticsCollectionEnabled(java.lang.Boolean):void
    }
    public setCustomKey(java.lang.String, double):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: java.lang.Double.toString(double):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCustomKey(java.lang.String, java.lang.String):void
    }
    public setCustomKey(java.lang.String, float):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: java.lang.Float.toString(float):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCustomKey(java.lang.String, java.lang.String):void
    }
    public setCustomKey(java.lang.String, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCustomKey(java.lang.String, java.lang.String):void
    }
    public setCustomKey(java.lang.String, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCustomKey(java.lang.String, java.lang.String):void
    }
    public setCustomKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCustomKey(java.lang.String, java.lang.String):void
    }
    public setCustomKey(java.lang.String, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCustomKey(java.lang.String, java.lang.String):void
    }
    public setCustomKeys(com.google.firebase.crashlytics.CustomKeysAndValues):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // field-ref: com.google.firebase.crashlytics.CustomKeysAndValues->keysAndValues:java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setCustomKeys(java.util.Map):void
    }
    public setUserId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.FirebaseCrashlytics->core:com.google.firebase.crashlytics.internal.common.CrashlyticsCore
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.setUserId(java.lang.String):void
    }
}
