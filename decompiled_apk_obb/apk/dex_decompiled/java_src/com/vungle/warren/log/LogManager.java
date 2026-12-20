package com.vungle.warren.log;
// SourceFile: LogManager.java from classes2.dex
public class LogManager {
    public static final boolean DEFAULT_CRASH_COLLECT_ENABLED;
    public static final int DEFAULT_CRASH_SEND_BATCH_MAX;
    public static final boolean DEFAULT_LOGGING_ENABLED;
    static final java.lang.String LOGGER_PREFS_FILENAME;
    static final java.lang.String PREFS_CRASH_BATCH_MAX_KEY;
    static final java.lang.String PREFS_CRASH_COLLECT_FILTER_KEY;
    static final java.lang.String PREFS_CRASH_REPORT_ENABLED_KEY;
    static final java.lang.String PREFS_LOGGING_ENABLED_KEY;
    private static final java.lang.String TAG;
    public static java.lang.String sDefaultCollectFilter;
    private final java.lang.String bundleID;
    private java.util.concurrent.atomic.AtomicInteger crashBatchMax;
    private java.lang.String crashCollectFilter;
    private final java.util.concurrent.atomic.AtomicBoolean crashReportEnabled;
    private final java.util.Map customDataMap;
    private com.google.gson.Gson gson;
    private final java.util.concurrent.Executor ioExecutor;
    private boolean isCrashReportInit;
    private com.vungle.warren.log.JVMCrashCollector jvmCrashCollector;
    private final com.vungle.warren.log.LogPersister logPersister;
    private final com.vungle.warren.log.LogSender logSender;
    private final java.util.concurrent.atomic.AtomicBoolean loggingEnabled;
    private final com.vungle.warren.persistence.FilePreferences prefs;
    private com.vungle.warren.log.LogManager$SdkLoggingEventListener sdkLoggingEventListener;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(android.content.Context, com.vungle.warren.log.LogPersister, com.vungle.warren.log.LogSender, java.util.concurrent.Executor, com.vungle.warren.persistence.FilePreferences):void {
        // registers=11, insnsUnits=129, instructions=60, tries=0
        // const-string: "logging_enabled"
        // const-string: "crash_report_enabled"
        // const-string: "crash_collect_filter"
        // const-string: "crash_batch_max"
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.google.gson.Gson
        // type-ref: com.vungle.warren.log.LogManager$2
        // type-ref: com.vungle.warren.Vungle
        // field-ref: com.vungle.warren.log.LogManager->loggingEnabled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.log.LogManager->crashReportEnabled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.log.LogManager->sDefaultCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->crashCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->crashBatchMax:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.log.LogManager->isCrashReportInit:boolean
        // field-ref: com.vungle.warren.log.LogManager->customDataMap:java.util.Map
        // field-ref: com.vungle.warren.log.LogManager->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.log.LogManager->sdkLoggingEventListener:com.vungle.warren.log.LogManager$SdkLoggingEventListener
        // field-ref: com.vungle.warren.log.LogManager->bundleID:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->logSender:com.vungle.warren.log.LogSender
        // field-ref: com.vungle.warren.log.LogManager->logPersister:com.vungle.warren.log.LogPersister
        // field-ref: com.vungle.warren.log.LogManager->ioExecutor:java.util.concurrent.Executor
        // field-ref: com.vungle.warren.log.LogManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogManager->sdkLoggingEventListener:com.vungle.warren.log.LogManager$SdkLoggingEventListener
        // field-ref: com.vungle.warren.log.LogManager->sDefaultCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->sDefaultCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->crashCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->crashBatchMax:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.vungle.warren.log.LogManager$2.<init>(com.vungle.warren.log.LogManager):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.setSdkLoggingEventListener(com.vungle.warren.log.LogManager$SdkLoggingEventListener):void
        // invoke: java.lang.Class.getPackage():java.lang.Package
        // invoke: java.lang.Package.getName():java.lang.String
        // invoke: com.vungle.warren.persistence.FilePreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.persistence.FilePreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.persistence.FilePreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.vungle.warren.persistence.FilePreferences.getInt(java.lang.String, int):int
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
        // invoke: com.vungle.warren.log.LogManager.initJvmCollector():void
    }
    public <init>(android.content.Context, com.vungle.warren.persistence.CacheManager, com.vungle.warren.VungleApiClient, java.util.concurrent.Executor, com.vungle.warren.persistence.FilePreferences):void {
        // registers=12, insnsUnits=22, instructions=12, tries=0
        // type-ref: com.vungle.warren.log.LogPersister
        // type-ref: com.vungle.warren.log.LogSender
        // invoke: com.vungle.warren.persistence.CacheManager.getCache():java.io.File
        // invoke: com.vungle.warren.log.LogPersister.<init>(java.io.File):void
        // invoke: com.vungle.warren.log.LogSender.<init>(com.vungle.warren.VungleApiClient, com.vungle.warren.persistence.FilePreferences):void
        // invoke: com.vungle.warren.log.LogManager.<init>(android.content.Context, com.vungle.warren.log.LogPersister, com.vungle.warren.log.LogSender, java.util.concurrent.Executor, com.vungle.warren.persistence.FilePreferences):void
    }
    static access$000(com.vungle.warren.log.LogManager):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.log.LogManager->bundleID:java.lang.String
    }
    static access$100(com.vungle.warren.log.LogManager):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.log.LogManager.getCustomData():java.lang.String
    }
    static access$200(com.vungle.warren.log.LogManager):com.vungle.warren.log.LogPersister {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.log.LogManager->logPersister:com.vungle.warren.log.LogPersister
    }
    static access$300(com.vungle.warren.log.LogManager):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.log.LogManager.sendPendingLogs():void
    }
    private getCustomData():java.lang.String {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.vungle.warren.log.LogManager->customDataMap:java.util.Map
        // field-ref: com.vungle.warren.log.LogManager->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.log.LogManager->customDataMap:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.gson.Gson.toJson(java.lang.Object):java.lang.String
    }
    private sendCrashLogs():void {
        // registers=3, insnsUnits=46, instructions=24, tries=0
        // const-string: "Crash report disabled, no need to send crash log files."
        // const-string: "No need to send empty crash log files."
        // field-ref: com.vungle.warren.log.LogManager->TAG:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->logPersister:com.vungle.warren.log.LogPersister
        // field-ref: com.vungle.warren.log.LogManager->crashBatchMax:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.log.LogManager->logSender:com.vungle.warren.log.LogSender
        // field-ref: com.vungle.warren.log.LogManager->TAG:java.lang.String
        // invoke: com.vungle.warren.log.LogManager.isCrashReportEnabled():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.vungle.warren.log.LogPersister.getCrashReportFiles(int):java.io.File[]
        // invoke: com.vungle.warren.log.LogSender.sendLogs(java.io.File[]):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private sendPendingLogs():void {
        // registers=3, insnsUnits=40, instructions=21, tries=0
        // const-string: "Logging disabled, no need to send log files."
        // const-string: "No need to send empty files."
        // field-ref: com.vungle.warren.log.LogManager->TAG:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->logPersister:com.vungle.warren.log.LogPersister
        // field-ref: com.vungle.warren.log.LogManager->logSender:com.vungle.warren.log.LogSender
        // field-ref: com.vungle.warren.log.LogManager->TAG:java.lang.String
        // invoke: com.vungle.warren.log.LogManager.isLoggingEnabled():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.LogPersister.getPendingFiles():java.io.File[]
        // invoke: com.vungle.warren.log.LogSender.sendLogs(java.io.File[]):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public addCustomData(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.log.LogManager->customDataMap:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    initJvmCollector():void {
        // registers=3, insnsUnits=48, instructions=27, tries=2
        // const-string: "crash report is disabled."
        // type-ref: com.vungle.warren.log.JVMCrashCollector
        // field-ref: com.vungle.warren.log.LogManager->isCrashReportInit:boolean
        // field-ref: com.vungle.warren.log.LogManager->TAG:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->jvmCrashCollector:com.vungle.warren.log.JVMCrashCollector
        // field-ref: com.vungle.warren.log.LogManager->sdkLoggingEventListener:com.vungle.warren.log.LogManager$SdkLoggingEventListener
        // field-ref: com.vungle.warren.log.LogManager->jvmCrashCollector:com.vungle.warren.log.JVMCrashCollector
        // field-ref: com.vungle.warren.log.LogManager->jvmCrashCollector:com.vungle.warren.log.JVMCrashCollector
        // field-ref: com.vungle.warren.log.LogManager->crashCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->isCrashReportInit:boolean
        // invoke: com.vungle.warren.log.LogManager.isCrashReportEnabled():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.log.JVMCrashCollector.<init>(com.vungle.warren.log.LogManager$SdkLoggingEventListener):void
        // invoke: com.vungle.warren.log.JVMCrashCollector.updateConfig(java.lang.String):void
    }
    public isCrashReportEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.log.LogManager->crashReportEnabled:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public isLoggingEnabled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.log.LogManager->loggingEnabled:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public removeCustomData(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.log.LogManager->customDataMap:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public saveLog(com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=16, insnsUnits=59, instructions=37, tries=1
        // const-string: ""
        // type-ref: com.vungle.warren.log.LogManager$1
        // field-ref: com.vungle.warren.VungleLogger$LoggerLevel->CRASH:com.vungle.warren.VungleLogger$LoggerLevel
        // field-ref: com.vungle.warren.log.LogManager->logPersister:com.vungle.warren.log.LogPersister
        // field-ref: com.vungle.warren.log.LogManager->bundleID:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->ioExecutor:java.util.concurrent.Executor
        // invoke: com.vungle.warren.VungleApiClient.getHeaderUa():java.lang.String
        // invoke: com.vungle.warren.log.LogManager.isCrashReportEnabled():boolean
        // invoke: com.vungle.warren.VungleLogger$LoggerLevel.toString():java.lang.String
        // invoke: com.vungle.warren.log.LogManager.getCustomData():java.lang.String
        // invoke: com.vungle.warren.log.LogPersister.saveCrashLogData(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.log.LogManager$1.<init>(com.vungle.warren.log.LogManager, java.lang.String, com.vungle.warren.VungleLogger$LoggerLevel, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public sendSdkLogs():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.vungle.warren.log.LogManager.sendCrashLogs():void
        // invoke: com.vungle.warren.log.LogManager.sendPendingLogs():void
    }
    public setLoggingEnabled(boolean):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "logging_enabled"
        // field-ref: com.vungle.warren.log.LogManager->loggingEnabled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.log.LogManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogManager->prefs:com.vungle.warren.persistence.FilePreferences
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, boolean):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
    }
    public setMaxEntries(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.log.LogManager->logPersister:com.vungle.warren.log.LogPersister
        // invoke: com.vungle.warren.log.LogPersister.setMaximumEntries(int):void
    }
    public updateCrashReportConfig(boolean, java.lang.String, int):void {
        // registers=9, insnsUnits=129, instructions=69, tries=1
        // const-string: "crash_report_enabled"
        // const-string: "*"
        // const-string: ""
        // const-string: "crash_collect_filter"
        // const-string: "crash_batch_max"
        // field-ref: com.vungle.warren.log.LogManager->crashReportEnabled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.log.LogManager->crashCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->crashBatchMax:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.log.LogManager->crashReportEnabled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.log.LogManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogManager->crashCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->crashCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogManager->crashCollectFilter:java.lang.String
        // field-ref: com.vungle.warren.log.LogManager->crashBatchMax:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.vungle.warren.log.LogManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogManager->prefs:com.vungle.warren.persistence.FilePreferences
        // field-ref: com.vungle.warren.log.LogManager->jvmCrashCollector:com.vungle.warren.log.JVMCrashCollector
        // field-ref: com.vungle.warren.log.LogManager->crashCollectFilter:java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, boolean):com.vungle.warren.persistence.FilePreferences
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, java.lang.String):com.vungle.warren.persistence.FilePreferences
        // invoke: java.util.concurrent.atomic.AtomicInteger.set(int):void
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, int):com.vungle.warren.persistence.FilePreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
        // invoke: com.vungle.warren.log.JVMCrashCollector.updateConfig(java.lang.String):void
        // invoke: com.vungle.warren.log.LogManager.initJvmCollector():void
    }
}
