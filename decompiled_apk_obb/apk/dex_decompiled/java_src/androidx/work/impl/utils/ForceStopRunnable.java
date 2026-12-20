package androidx.work.impl.utils;
// SourceFile: ForceStopRunnable.java from classes.dex
public class ForceStopRunnable implements java.lang.Runnable {
    static final java.lang.String ACTION_FORCE_STOP_RESCHEDULE;
    private static final int ALARM_ID;
    private static final long BACKOFF_DURATION_MS;
    static final int MAX_ATTEMPTS;
    private static final java.lang.String TAG;
    private static final long TEN_YEARS;
    private final android.content.Context mContext;
    private int mRetryCount;
    private final androidx.work.impl.WorkManagerImpl mWorkManager;

    static <clinit>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "ForceStopRunnable"
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TEN_YEARS:long
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    public <init>(android.content.Context, androidx.work.impl.WorkManagerImpl):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mContext:android.content.Context
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mRetryCount:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    static getIntent(android.content.Context):android.content.Intent {
        // registers=4, insnsUnits=21, instructions=9, tries=0
        // const-string: "ACTION_FORCE_STOP_RESCHEDULE"
        // type-ref: android.content.Intent
        // type-ref: android.content.ComponentName
        // type-ref: androidx.work.impl.utils.ForceStopRunnable$BroadcastReceiver
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
    }
    private static getPendingIntent(android.content.Context, int):android.app.PendingIntent {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // invoke: androidx.work.impl.utils.ForceStopRunnable.getIntent(android.content.Context):android.content.Intent
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    static setAlarm(android.content.Context):void {
        // registers=7, insnsUnits=47, instructions=25, tries=0
        // const-string: "alarm"
        // type-ref: android.app.AlarmManager
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TEN_YEARS:long
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.core.os.BuildCompat.isAtLeastS():boolean
        // invoke: androidx.work.impl.utils.ForceStopRunnable.getPendingIntent(android.content.Context, int):android.app.PendingIntent
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.app.AlarmManager.setExact(int, long, android.app.PendingIntent):void
        // invoke: android.app.AlarmManager.set(int, long, android.app.PendingIntent):void
    }
    public cleanUp():boolean {
        // registers=13, insnsUnits=109, instructions=58, tries=1
        // type-ref: androidx.work.impl.model.WorkSpec
        // type-ref: java.lang.String[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mContext:android.content.Context
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.reconcileJobs(android.content.Context, androidx.work.impl.WorkManagerImpl):boolean
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.WorkDatabase.workProgressDao():androidx.work.impl.model.WorkProgressDao
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.model.WorkSpecDao.getRunningWork():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.impl.model.WorkSpecDao.markWorkSpecScheduled(java.lang.String, long):int
        // invoke: androidx.work.impl.model.WorkProgressDao.deleteAll():void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    public forceStopRunnable():void {
        // registers=6, insnsUnits=101, instructions=49, tries=0
        // const-string: "Rescheduling Workers."
        // const-string: "Application was force-stopped, rescheduling."
        // const-string: "Found unfinished work, scheduling it."
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.utils.ForceStopRunnable.cleanUp():boolean
        // invoke: androidx.work.impl.utils.ForceStopRunnable.shouldRescheduleWorkers():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.rescheduleEligibleWork():void
        // invoke: androidx.work.impl.WorkManagerImpl.getPreferenceUtils():androidx.work.impl.utils.PreferenceUtils
        // invoke: androidx.work.impl.utils.PreferenceUtils.setNeedsReschedule(boolean):void
        // invoke: androidx.work.impl.utils.ForceStopRunnable.isForceStopped():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.rescheduleEligibleWork():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkManagerImpl.getSchedulers():java.util.List
        // invoke: androidx.work.impl.Schedulers.schedule(androidx.work.Configuration, androidx.work.impl.WorkDatabase, java.util.List):void
    }
    public isForceStopped():boolean {
        // registers=7, insnsUnits=105, instructions=57, tries=1
        // const-string: "activity"
        // const-string: "Ignoring exception"
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ApplicationExitInfo
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mContext:android.content.Context
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mContext:android.content.Context
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mContext:android.content.Context
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // invoke: androidx.core.os.BuildCompat.isAtLeastS():boolean
        // invoke: androidx.work.impl.utils.ForceStopRunnable.getPendingIntent(android.content.Context, int):android.app.PendingIntent
        // invoke: android.app.PendingIntent.cancel():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getHistoricalProcessExitReasons(java.lang.String, int, int):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.app.ApplicationExitInfo.getReason():int
        // invoke: androidx.work.impl.utils.ForceStopRunnable.setAlarm(android.content.Context):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public multiProcessChecks():boolean {
        // registers=7, insnsUnits=64, instructions=33, tries=0
        // const-string: "The default process name was not specified."
        // const-string: "Is default app process = %s"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mContext:android.content.Context
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.Configuration.getDefaultProcessName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.ProcessUtils.isDefaultProcess(android.content.Context, androidx.work.Configuration):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public run():void {
        // registers=12, insnsUnits=161, instructions=87, tries=5
        // const-string: "Performing cleanup operations."
        // const-string: "The file system on the device is in a bad state. WorkManager cannot access the app's internal data store."
        // const-string: "Routing exception to the specified exception handler"
        // const-string: "Retrying after %s"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mContext:android.content.Context
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mRetryCount:int
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mRetryCount:int
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mRetryCount:int
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.utils.ForceStopRunnable.multiProcessChecks():boolean
        // invoke: androidx.work.impl.WorkManagerImpl.onForceStopRunnableCompleted():void
        // invoke: androidx.work.impl.WorkDatabasePathHelper.migrateDatabase(android.content.Context):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.ForceStopRunnable.forceStopRunnable():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.Configuration.getExceptionHandler():androidx.work.InitializationExceptionHandler
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.InitializationExceptionHandler.handleException(java.lang.Throwable):void
        // invoke: androidx.work.impl.WorkManagerImpl.onForceStopRunnableCompleted():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.ForceStopRunnable.sleep(long):void
        // invoke: androidx.work.impl.WorkManagerImpl.onForceStopRunnableCompleted():void
    }
    shouldRescheduleWorkers():boolean {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.work.impl.utils.ForceStopRunnable->mWorkManager:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getPreferenceUtils():androidx.work.impl.utils.PreferenceUtils
        // invoke: androidx.work.impl.utils.PreferenceUtils.getNeedsReschedule():boolean
    }
    public sleep(long):void {
        // registers=3, insnsUnits=4, instructions=2, tries=1
        // invoke: java.lang.Thread.sleep(long):void
    }
}
