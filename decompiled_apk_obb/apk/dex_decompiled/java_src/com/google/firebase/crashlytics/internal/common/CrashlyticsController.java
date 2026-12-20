package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController {
    static final java.io.FilenameFilter APP_EXCEPTION_MARKER_FILTER;
    static final java.lang.String APP_EXCEPTION_MARKER_PREFIX;
    static final java.lang.String FIREBASE_APPLICATION_EXCEPTION;
    static final java.lang.String FIREBASE_CRASH_TYPE;
    static final int FIREBASE_CRASH_TYPE_FATAL;
    static final java.lang.String FIREBASE_TIMESTAMP;
    private static final java.lang.String GENERATOR_FORMAT;
    static final java.lang.String NATIVE_SESSION_DIR;
    private final com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger analyticsEventLogger;
    private final com.google.firebase.crashlytics.internal.common.AppData appData;
    private final com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker backgroundWorker;
    final java.util.concurrent.atomic.AtomicBoolean checkForUnsentReportsCalled;
    private final android.content.Context context;
    private com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler crashHandler;
    private final com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker crashMarker;
    private final com.google.firebase.crashlytics.internal.common.DataCollectionArbiter dataCollectionArbiter;
    private final com.google.firebase.crashlytics.internal.persistence.FileStore fileStore;
    private final com.google.firebase.crashlytics.internal.common.IdManager idManager;
    private final com.google.firebase.crashlytics.internal.log.LogFileManager logFileManager;
    private final com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent nativeComponent;
    final com.google.android.gms.tasks.TaskCompletionSource reportActionProvided;
    private final com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator reportingCoordinator;
    final com.google.android.gms.tasks.TaskCompletionSource unsentReportsAvailable;
    final com.google.android.gms.tasks.TaskCompletionSource unsentReportsHandled;
    private final com.google.firebase.crashlytics.internal.common.UserMetadata userMetadata;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.-$$Lambda$CrashlyticsController$KdOR_Yifvg9Sk8KSAhQ8lZy6az4->INSTANCE:com.google.firebase.crashlytics.internal.common.-$$Lambda$CrashlyticsController$KdOR_Yifvg9Sk8KSAhQ8lZy6az4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->APP_EXCEPTION_MARKER_FILTER:java.io.FilenameFilter
    }
    <init>(android.content.Context, com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker, com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.common.DataCollectionArbiter, com.google.firebase.crashlytics.internal.persistence.FileStore, com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker, com.google.firebase.crashlytics.internal.common.AppData, com.google.firebase.crashlytics.internal.common.UserMetadata, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator, com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent, com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger):void {
        // registers=15, insnsUnits=57, instructions=27, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsAvailable:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportActionProvided:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsHandled:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->checkForUnsentReportsCalled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->crashMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->logFileManager:com.google.firebase.crashlytics.internal.log.LogFileManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->analyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    static access$000(long):long {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getTimestampSeconds(long):long
    }
    static access$100(com.google.firebase.crashlytics.internal.common.CrashlyticsController):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getCurrentSessionId():java.lang.String
    }
    static access$1000(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.log.LogFileManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->logFileManager:com.google.firebase.crashlytics.internal.log.LogFileManager
    }
    static access$1100(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.persistence.FileStore {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
    }
    static access$1200(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->analyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
    }
    static access$200(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->crashMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
    }
    static access$300(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
    }
    static access$400(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.doWriteAppExceptionMarker(long):void
    }
    static access$500(com.google.firebase.crashlytics.internal.common.CrashlyticsController):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.doOpenSession():void
    }
    static access$600(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.DataCollectionArbiter {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
    }
    static access$700(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
    }
    static access$800(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.android.gms.tasks.Task {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.logAnalyticsAppExceptionEvents():com.google.android.gms.tasks.Task
    }
    static access$900(java.util.List):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.deleteFiles(java.util.List):void
    }
    private cacheKeyData(java.util.Map, boolean):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$8.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, java.util.Map, boolean):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submit(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    private cacheUserData(com.google.firebase.crashlytics.internal.common.UserMetadata):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$7.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, com.google.firebase.crashlytics.internal.common.UserMetadata):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submit(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    private static createAppData(com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.common.AppData):com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData {
        // registers=9, insnsUnits=31, instructions=16, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionCode:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->versionName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->installerPackageName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->developmentPlatform:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.AppData->developmentPlatformVersion:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getAppIdentifier():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.IdManager.getCrashlyticsInstallId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism.determineFrom(java.lang.String):com.google.firebase.crashlytics.internal.common.DeliveryMechanism
        // invoke: com.google.firebase.crashlytics.internal.common.DeliveryMechanism.getId():int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData.create(java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
    }
    private static createDeviceData(android.content.Context):com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData {
        // registers=17, insnsUnits=60, instructions=31, tries=0
        // type-ref: android.os.StatFs
        // field-ref: android.os.Build->MODEL:java.lang.String
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: android.os.Build->PRODUCT:java.lang.String
        // invoke: android.os.Environment.getDataDirectory():java.io.File
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getBlockCount():int
        // invoke: android.os.StatFs.getBlockSize():int
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getCpuArchitectureInt():int
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: java.lang.Runtime.availableProcessors():int
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getTotalRamInBytes():long
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isEmulator(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.getDeviceState(android.content.Context):int
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData.create(int, java.lang.String, int, long, long, boolean, int, java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
    }
    private static createOsData(android.content.Context):com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->RELEASE:java.lang.String
        // field-ref: android.os.Build$VERSION->CODENAME:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isRooted(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData.create(java.lang.String, java.lang.String, boolean):com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
    }
    private static deleteFiles(java.util.List):void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.io.File
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.delete():boolean
    }
    private doCloseSessions(boolean, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void {
        // registers=6, insnsUnits=90, instructions=45, tries=0
        // const-string: "No open sessions to be closed."
        // const-string: "ANR feature disabled."
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // field-ref: com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData->collectAnrs:boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.listSortedOpenSessionIds():java.util.SortedSet
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.size():int
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsDataProvider.getSettings():com.google.firebase.crashlytics.internal.settings.model.Settings
        // invoke: com.google.firebase.crashlytics.internal.settings.model.Settings.getFeaturesData():com.google.firebase.crashlytics.internal.settings.model.FeaturesSettingsData
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.writeApplicationExitInfoEventIfRelevant(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.hasCrashDataForSession(java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.finalizePreviousNativeSession(java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getCurrentTimestampSeconds():long
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.finalizeSessions(long, java.lang.String):void
    }
    private doOpenSession():void {
        // registers=10, insnsUnits=104, instructions=51, tries=0
        // const-string: "Opening a new session with ID "
        // const-string: "Crashlytics Android SDK/%s"
        // type-ref: com.google.firebase.crashlytics.internal.common.CLSUUID
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->idManager:com.google.firebase.crashlytics.internal.common.IdManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->appData:com.google.firebase.crashlytics.internal.common.AppData
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->logFileManager:com.google.firebase.crashlytics.internal.log.LogFileManager
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getCurrentTimestampSeconds():long
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.<init>(com.google.firebase.crashlytics.internal.common.IdManager):void
        // invoke: com.google.firebase.crashlytics.internal.common.CLSUUID.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsCore.getVersion():java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.createAppData(com.google.firebase.crashlytics.internal.common.IdManager, com.google.firebase.crashlytics.internal.common.AppData):com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getContext():android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.createOsData(android.content.Context):com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getContext():android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.createDeviceData(android.content.Context):com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData
        // invoke: com.google.firebase.crashlytics.internal.model.StaticSessionData.create(com.google.firebase.crashlytics.internal.model.StaticSessionData$AppData, com.google.firebase.crashlytics.internal.model.StaticSessionData$OsData, com.google.firebase.crashlytics.internal.model.StaticSessionData$DeviceData):com.google.firebase.crashlytics.internal.model.StaticSessionData
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.prepareNativeSession(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):void
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.setCurrentSession(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.onBeginSession(java.lang.String, long):void
    }
    private doWriteAppExceptionMarker(long):void {
        // registers=6, insnsUnits=49, instructions=24, tries=1
        // const-string: ".ae"
        // const-string: "Create new file failed."
        // const-string: "Could not create app exception marker file."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getCommonFile(java.lang.String):java.io.File
        // invoke: java.io.File.createNewFile():boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
    }
    private finalizePreviousNativeSession(java.lang.String):void {
        // registers=8, insnsUnits=135, instructions=62, tries=0
        // const-string: "Finalizing native report for session "
        // const-string: "Couldn't create directory to store native session files, aborting."
        // const-string: "CrashlyticsController#finalizePreviousNativeSession"
        // const-string: "No minidump data found for session "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.log.LogFileManager
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.getSessionFileProvider(java.lang.String):com.google.firebase.crashlytics.internal.NativeSessionFileProvider
        // invoke: com.google.firebase.crashlytics.internal.NativeSessionFileProvider.getMinidumpFile():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.lastModified():long
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getNativeSessionDir(java.lang.String):java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.doWriteAppExceptionMarker(long):void
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.getBytesForLog():byte[]
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getNativeSessionFiles(com.google.firebase.crashlytics.internal.NativeSessionFileProvider, java.lang.String, com.google.firebase.crashlytics.internal.persistence.FileStore, byte[]):java.util.List
        // invoke: com.google.firebase.crashlytics.internal.common.NativeSessionFileGzipper.processNativeSessions(java.io.File, java.util.List):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.finalizeSessionWithNativeEvent(java.lang.String, java.util.List):void
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.clearLog():void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
    }
    private static firebaseCrashExists():boolean {
        // registers=1, insnsUnits=9, instructions=6, tries=1
        // const-string: "com.google.firebase.crash.FirebaseCrash"
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    private getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->context:android.content.Context
    }
    private getCurrentSessionId():java.lang.String {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.listSortedOpenSessionIds():java.util.SortedSet
        // invoke: java.util.SortedSet.isEmpty():boolean
        // invoke: java.util.SortedSet.first():java.lang.Object
    }
    private static getCurrentTimestampSeconds():long {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getTimestampSeconds(long):long
    }
    static getNativeSessionFiles(com.google.firebase.crashlytics.internal.NativeSessionFileProvider, java.lang.String, com.google.firebase.crashlytics.internal.persistence.FileStore, byte[]):java.util.List {
        // registers=8, insnsUnits=151, instructions=66, tries=0
        // const-string: "logs_file"
        // const-string: "logs"
        // const-string: "crash_meta_file"
        // const-string: "metadata"
        // const-string: "session_meta_file"
        // const-string: "session"
        // const-string: "app_meta_file"
        // const-string: "app"
        // const-string: "device_meta_file"
        // const-string: "device"
        // const-string: "os_meta_file"
        // const-string: "os"
        // const-string: "minidump_file"
        // const-string: "minidump"
        // const-string: "user_meta_file"
        // const-string: "user"
        // const-string: "keys_file"
        // const-string: "keys"
        // type-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore
        // type-ref: java.util.ArrayList
        // type-ref: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile
        // type-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile
        // type-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile
        // type-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile
        // type-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile
        // type-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile
        // type-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile
        // type-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile
        // type-ref: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.getUserDataFileForSession(java.lang.String):java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.getKeysFileForSession(java.lang.String):java.io.File
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.BytesBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, byte[]):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.NativeSessionFileProvider.getMetadataFile():java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, java.io.File):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.NativeSessionFileProvider.getSessionFile():java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, java.io.File):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.NativeSessionFileProvider.getAppFile():java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, java.io.File):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.NativeSessionFileProvider.getDeviceFile():java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, java.io.File):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.NativeSessionFileProvider.getOsFile():java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, java.io.File):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.NativeSessionFileProvider.getMinidumpFile():java.io.File
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, java.io.File):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, java.io.File):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.FileBackedNativeSessionFile.<init>(java.lang.String, java.lang.String, java.io.File):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static getTimestampSeconds(long):long {
        // registers=4, insnsUnits=4, instructions=3, tries=0
    }
    static lambda$static$0(java.io.File, java.lang.String):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: ".ae"
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    private logAnalyticsAppExceptionEvent(long):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // const-string: "Skipping logging Crashlytics event to Firebase, FirebaseCrash exists"
        // const-string: "Logging app exception event to Firebase Analytics"
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$10
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.firebaseCrashExists():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$10.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    private logAnalyticsAppExceptionEvents():com.google.android.gms.tasks.Task {
        // registers=7, insnsUnits=83, instructions=40, tries=1
        // const-string: "Could not parse app exception timestamp from file "
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.listAppExceptionMarkerFiles():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.logAnalyticsAppExceptionEvent(long):com.google.android.gms.tasks.Task
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: com.google.android.gms.tasks.Tasks.whenAll(java.util.Collection):com.google.android.gms.tasks.Task
    }
    private waitForReportAction():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=95, instructions=46, tries=0
        // const-string: "Automatic data collection is enabled. Allowing upload."
        // const-string: "Automatic data collection is disabled."
        // const-string: "Notifying that unsent reports are available."
        // const-string: "Waiting for send/deleteUnsentReports to be called."
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$3
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsAvailable:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsAvailable:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->dataCollectionArbiter:com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportActionProvided:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.isAutomaticDataCollectionEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.waitForAutomaticDataCollectionEnabled():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$3.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.Utils.race(com.google.android.gms.tasks.Task, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
    private writeApplicationExitInfoEventIfRelevant(java.lang.String):void {
        // registers=7, insnsUnits=112, instructions=52, tries=0
        // const-string: "activity"
        // const-string: "No ApplicationExitInfo available. Session: "
        // const-string: "ANR feature enabled, but device is API "
        // type-ref: android.app.ActivityManager
        // type-ref: com.google.firebase.crashlytics.internal.log.LogFileManager
        // type-ref: com.google.firebase.crashlytics.internal.common.UserMetadata
        // type-ref: com.google.firebase.crashlytics.internal.common.MetaDataStore
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->context:android.content.Context
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getHistoricalProcessExitReasons(java.lang.String, int, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.<init>(com.google.firebase.crashlytics.internal.persistence.FileStore):void
        // invoke: com.google.firebase.crashlytics.internal.common.MetaDataStore.readKeyData(java.lang.String):java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.setCustomKeys(java.util.Map):void
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.persistRelevantAppExitInfoEvent(java.lang.String, java.util.List, com.google.firebase.crashlytics.internal.log.LogFileManager, com.google.firebase.crashlytics.internal.common.UserMetadata):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
    }
    checkForUnsentReports():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=35, instructions=19, tries=0
        // const-string: "checkForUnsentReports should only be called once per execution."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->checkForUnsentReportsCalled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsAvailable:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    deleteUnsentReports():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportActionProvided:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsHandled:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    didCrashOnPreviousExecution():boolean {
        // registers=4, insnsUnits=43, instructions=23, tries=0
        // const-string: "Found previous crash marker."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->crashMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->crashMarker:com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.isPresent():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.getCurrentSessionId():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent.hasCrashDataForSession(java.lang.String):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.remove():boolean
    }
    doCloseSessions(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.doCloseSessions(boolean, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
    }
    enableExceptionHandling(java.lang.Thread$UncaughtExceptionHandler, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void {
        // registers=6, insnsUnits=21, instructions=9, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$1
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->nativeComponent:com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->crashHandler:com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.openSession():void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$1.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler$CrashListener, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider, java.lang.Thread$UncaughtExceptionHandler, com.google.firebase.crashlytics.internal.CrashlyticsNativeComponent):void
        // invoke: java.lang.Thread.setDefaultUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
    }
    finalizeSessions(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):boolean {
        // registers=5, insnsUnits=58, instructions=29, tries=1
        // const-string: "Skipping session finalization because a crash has already occurred."
        // const-string: "Finalizing previously open sessions."
        // const-string: "Closed all previously open sessions."
        // const-string: "Unable to finalize previously open sessions."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.checkRunningOnThread():void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.isHandlingException():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.doCloseSessions(boolean, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    getFileStore():com.google.firebase.crashlytics.internal.persistence.FileStore {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
    }
    getUserMetadata():com.google.firebase.crashlytics.internal.common.UserMetadata {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
    }
    handleUncaughtException(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider, java.lang.Thread, java.lang.Throwable):void {
        // registers=13, insnsUnits=76, instructions=40, tries=3
        // const-string: "Handling uncaught exception \""
        // const-string: "\" from thread "
        // const-string: "Error handling uncaught exception"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long, java.lang.Throwable, java.lang.Thread, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submitTask(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.Utils.awaitEvenIfOnMainThread(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    isHandlingException():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->crashHandler:com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsUncaughtExceptionHandler.isHandlingException():boolean
    }
    listAppExceptionMarkerFiles():java.util.List {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->fileStore:com.google.firebase.crashlytics.internal.persistence.FileStore
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->APP_EXCEPTION_MARKER_FILTER:java.io.FilenameFilter
        // invoke: com.google.firebase.crashlytics.internal.persistence.FileStore.getCommonFiles(java.io.FilenameFilter):java.util.List
    }
    openSession():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$9
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$9.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submit(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    sendUnsentReports():com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportActionProvided:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsHandled:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    setCustomKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=39, instructions=21, tries=1
        // const-string: "Attempting to set custom attribute with null key, ignoring."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->context:android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.setCustomKey(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.getCustomKeys():java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.cacheKeyData(java.util.Map, boolean):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isAppDebuggable(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String):void
    }
    setCustomKeys(java.util.Map):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.setCustomKeys(java.util.Map):void
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.getCustomKeys():java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.cacheKeyData(java.util.Map, boolean):void
    }
    setInternalKey(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=39, instructions=21, tries=1
        // const-string: "Attempting to set custom attribute with null key, ignoring."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->context:android.content.Context
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.setInternalKey(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.getInternalKeys():java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.cacheKeyData(java.util.Map, boolean):void
        // invoke: com.google.firebase.crashlytics.internal.common.CommonUtils.isAppDebuggable(android.content.Context):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String):void
    }
    setUserId(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->userMetadata:com.google.firebase.crashlytics.internal.common.UserMetadata
        // invoke: com.google.firebase.crashlytics.internal.common.UserMetadata.setUserId(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.cacheUserData(com.google.firebase.crashlytics.internal.common.UserMetadata):void
    }
    submitAllReports(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=56, instructions=28, tries=0
        // const-string: "No crash reports are available to be sent."
        // const-string: "Crash reports are available to be sent."
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->reportingCoordinator:com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsAvailable:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.hasReportsToSend():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.waitForReportAction():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, com.google.android.gms.tasks.Task):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    writeNonFatalException(java.lang.Thread, java.lang.Throwable):void {
        // registers=11, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long, java.lang.Throwable, java.lang.Thread):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submit(java.lang.Runnable):com.google.android.gms.tasks.Task
    }
    writeToLog(long, java.lang.String):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->backgroundWorker:com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long, java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submit(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
}
