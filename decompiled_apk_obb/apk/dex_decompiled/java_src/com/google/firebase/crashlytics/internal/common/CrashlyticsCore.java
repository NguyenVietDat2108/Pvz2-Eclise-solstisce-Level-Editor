package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsCore.java from classes2.dex
public class CrashlyticsCore {
    static final java.lang.String CRASHLYTICS_REQUIRE_BUILD_ID;
    static final boolean CRASHLYTICS_REQUIRE_BUILD_ID_DEFAULT;
    static final java.lang.String CRASH_MARKER_FILE_NAME;
    static final int DEFAULT_MAIN_HANDLER_TIMEOUT_SEC;
    private static final java.lang.String INITIALIZATION_MARKER_FILE_NAME;
    static final int MAX_STACK_SIZE;
    private static final java.lang.String MISSING_BUILD_ID_MSG;
    static final int NUM_STACK_REPETITIONS_ALLOWED;
    private final com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger analyticsEventLogger;
    private final com.google.firebase.FirebaseApp app;
    private final com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker backgroundWorker;
    public final com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource breadcrumbSource;
    private final android.content.Context context;
    private com.google.firebase.crashlytics.internal.common.CrashlyticsController controller;
    private final java.util.concurrent.ExecutorService crashHandlerExecutor;
    private com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker crashMarker;
    private final com.google.firebase.crashlytics.internal.common.DataCollectionArbiter dataCollectionArbiter;
    private boolean didCrashOnPreviousExecution;
    private final com.google.firebase.crashlytics.internal.persistence.FileStore fileStore;
    private final com.google.firebase.crashlytics.internal.common.IdManager idManager;
    private com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker initializationMarker;
    private final com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent nativeComponent;
    private final long startTime;

    public <init>(com.google.firebase.FirebaseApp, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter, com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource, com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger, com.google.firebase.crashlytics.internal.persistence.FileStore, java.util.concurrent.ExecutorService):void {
        // registers=9, insnsUnits=39, instructions=19, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->app:com.google.firebase.FirebaseApp
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->breadcrumbSource:com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->analyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->crashHandlerExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->startTime:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.<init>(java.util.concurrent.Executor):void
        // invoke: java.lang.System.currentTimeMillis():long
    }
    static access$000(com.google.firebase.crashlytics.internal.common.CrashlyticsCore, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.doBackgroundInitialization(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):com.google.android.gms.tasks.Task
    }
    static access$100(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->initializationMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
    }
    static access$200(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):com.google.firebase.crashlytics.internal.common.CrashlyticsController {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
    }
    private checkForPreviousCrash():void {
        // registers=3, insnsUnits=30, instructions=16, tries=1
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$4
        // type-ref: java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->didCrashOnPreviousExecution:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->didCrashOnPreviousExecution:boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$4.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submit(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.Utils.awaitEvenIfOnMainThread(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
    }
    private doBackgroundInitialization(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=102, instructions=49, tries=3
        // const-string: "Collection of crash reports disabled in Crashlytics settings."
        // const-string: "Previous sessions could not be finalized."
        // const-string: "Crashlytics encountered a problem during asynchronous initialization."
        // type-ref: com.google.firebase.crashlytics.internal.common.-$$Lambda$Lb-S13dCXawMn8DwnCyVHlwScOA
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->breadcrumbSource:com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData->collectReports:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.markInitializationStarted():void
        // invoke: com.google.firebase.crashlytics.internal.common.-$$Lambda$Lb-S13dCXawMn8DwnCyVHlwScOA.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):void
        // invoke: com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource.registerBreadcrumbHandler(com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler):void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsDataProvider.getSettings():com.google.firebase.crashlytics.internal.settings.model.Settings
        // invoke: com.google.firebase.crashlytics.internal.settings.model.Settings.getFeaturesData():com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.markInitializationComplete():void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.finalizeSessions(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsDataProvider.getAppSettings():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.submitAllReports(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.markInitializationComplete():void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.markInitializationComplete():void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.markInitializationComplete():void
    }
    private finishInitSynchronously(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void {
        // registers=5, insnsUnits=61, instructions=31, tries=1
        // const-string: "Crashlytics detected incomplete initialization on previous app launch. Will initialize synchronously."
        // const-string: "Crashlytics timed out during initialization."
        // const-string: "Crashlytics encountered a problem during initialization."
        // const-string: "Crashlytics was interrupted during initialization."
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$2
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->crashHandlerExecutor:java.util.concurrent.ExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$2.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsCore, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.util.concurrent.Future.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    public static getVersion():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // const-string: "18.2.5"
    }
    static isBuildIdValid(java.lang.String, boolean):boolean {
        // registers=4, insnsUnits=105, instructions=45, tries=0
        // const-string: "Configured not to require a build ID."
        // const-string: "FirebaseCrashlytics"
        // const-string: "."
        // const-string: ".     |  | "
        // const-string: ".     |  |"
        // const-string: ".   \\ |  | /"
        // const-string: ".    \\    /"
        // const-string: ".     \\  /"
        // const-string: ".      \\/"
        // const-string: "The Crashlytics build ID is missing. This occurs when Crashlytics tooling is absent from your app's build configuration. Please review Crashlytics onboarding instructions and ensure you have a valid Crashlytics account."
        // const-string: ".      /\\"
        // const-string: ".     /  \\"
        // const-string: ".    /    \\"
        // const-string: ".   / |  | \\"
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public checkForUnsentReports():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.checkForUnsentReports():com.google.android.gms.tasks.Task
    }
    public deleteUnsentReports():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.deleteUnsentReports():com.google.android.gms.tasks.Task
    }
    public didCrashOnPreviousExecution():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->didCrashOnPreviousExecution:boolean
    }
    didPreviousInitializationFail():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->initializationMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.isPresent():boolean
    }
    public doBackgroundInitializationAsync(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->crashHandlerExecutor:java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$1.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsCore, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
        // invoke: com.google.firebase.crashlytics.internal.common.Utils.callTask(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    getController():com.google.firebase.crashlytics.internal.common.CrashlyticsController {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
    }
    public log(java.lang.String):void {
        // registers=6, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->startTime:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.writeToLog(long, java.lang.String):void
    }
    public logException(java.lang.Throwable):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.writeNonFatalException(java.lang.Thread, java.lang.Throwable):void
    }
    markInitializationComplete():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$3
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore$3.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsCore):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submit(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    markInitializationStarted():void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // const-string: "Initialization marker file was created."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->initializationMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.checkRunningOnThread():void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.create():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
    }
    public onPreExecute(com.google.firebase.crashlytics.internal.common.AppData, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):boolean {
        // registers=28, insnsUnits=204, instructions=101, tries=1
        // const-string: "com.crashlytics.RequireBuildId"
        // const-string: "crash_marker"
        // const-string: "initialization_marker"
        // const-string: "Crashlytics did not finish previous background initialization. Initializing synchronously."
        // const-string: "Successfully configured exception handler."
        // const-string: "Crashlytics was not started due to an exception during initialization"
        // const-string: "The Crashlytics build ID is missing. This occurs when Crashlytics tooling is absent from your app's build configuration. Please review Crashlytics onboarding instructions and ensure you have a valid Crashlytics account."
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // type-ref: com.google.firebase.crashlytics.internal.common.UserMetadata
        // type-ref: com.google.firebase.crashlytics.internal.log.LogFileManager
        // type-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy
        // type-ref: com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy[]
        // type-ref: com.google.firebase.crashlytics.internal.stacktrace.RemoveRepeatsStrategy
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->buildId:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->crashMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->initializationMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->crashMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->analyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getBooleanResourceValue(android.content.Context, java.lang.String, boolean):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.isBuildIdValid(java.lang.String, boolean):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.<init>(java.lang.String, com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.<init>(java.lang.String, com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.RemoveRepeatsStrategy.<init>(int):void
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy.<init>(int, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy[]):void
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.create(android.content.Context, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.persistence.FileStore, com.google.firebase.crashlytics.internal.common.AppData, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.<init>(android.content.Context, com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter, com.google.firebase.crashlytics.internal.persistence.FileStore, com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker, com.google.firebase.crashlytics.internal.common.AppData, com.google.firebase.crashlytics.internal.common.UserMetadata, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator, com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent, com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.didPreviousInitializationFail():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.checkForPreviousCrash():void
        // invoke: java.lang.Thread.getDefaultUncaughtExceptionHandler():java.lang.Thread$UncaughtExceptionHandler
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.enableExceptionHandling(java.lang.Thread$UncaughtExceptionHandler, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.canTryConnection(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.finishInitSynchronously(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public sendUnsentReports():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.sendUnsentReports():com.google.android.gms.tasks.Task
    }
    public setCrashlyticsCollectionEnabled(java.lang.Boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.setCrashlyticsDataCollectionEnabled(java.lang.Boolean):void
    }
    public setCustomKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.setCustomKey(java.lang.String, java.lang.String):void
    }
    public setCustomKeys(java.util.Map):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.setCustomKeys(java.util.Map):void
    }
    public setInternalKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.setInternalKey(java.lang.String, java.lang.String):void
    }
    public setUserId(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsCore->controller:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.setUserId(java.lang.String):void
    }
}
