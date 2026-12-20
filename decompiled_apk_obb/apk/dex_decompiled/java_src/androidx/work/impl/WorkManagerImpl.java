package androidx.work.impl;
// SourceFile: WorkManagerImpl.java from classes.dex
public class WorkManagerImpl extends androidx.work.WorkManager {
    public static final int MAX_PRE_JOB_SCHEDULER_API_LEVEL;
    public static final int MIN_JOB_SCHEDULER_API_LEVEL;
    public static final java.lang.String REMOTE_WORK_MANAGER_CLIENT;
    private static final java.lang.String TAG;
    private static androidx.work.impl.WorkManagerImpl sDefaultInstance;
    private static androidx.work.impl.WorkManagerImpl sDelegatedInstance;
    private static final java.lang.Object sLock;
    private androidx.work.Configuration mConfiguration;
    private android.content.Context mContext;
    private boolean mForceStopRunnableCompleted;
    private androidx.work.impl.utils.PreferenceUtils mPreferenceUtils;
    private androidx.work.impl.Processor mProcessor;
    private androidx.work.multiprocess.RemoteWorkManager mRemoteWorkManager;
    private android.content.BroadcastReceiver$PendingResult mRescheduleReceiverResult;
    private java.util.List mSchedulers;
    private androidx.work.impl.WorkDatabase mWorkDatabase;
    private androidx.work.impl.utils.taskexecutor.TaskExecutor mWorkTaskExecutor;

    static <clinit>():void {
        // registers=1, insnsUnits=21, instructions=11, tries=0
        // const-string: "WorkManagerImpl"
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.WorkManagerImpl->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkManagerImpl->sDelegatedInstance:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl->sDefaultInstance:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl->sLock:java.lang.Object
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.R$bool->workmanager_test_configuration:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getBoolean(int):boolean
        // invoke: androidx.work.impl.WorkManagerImpl.<init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, boolean):void
    }
    public <init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkDatabase):void {
        // registers=15, insnsUnits=39, instructions=21, tries=0
        // type-ref: androidx.work.Logger$LogcatLogger
        // type-ref: androidx.work.impl.Processor
        // invoke: androidx.work.WorkManager.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.Configuration.getMinimumLoggingLevel():int
        // invoke: androidx.work.Logger$LogcatLogger.<init>(int):void
        // invoke: androidx.work.Logger.setLogger(androidx.work.Logger):void
        // invoke: androidx.work.impl.WorkManagerImpl.createSchedulers(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor):java.util.List
        // invoke: androidx.work.impl.Processor.<init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkDatabase, java.util.List):void
        // invoke: androidx.work.impl.WorkManagerImpl.internalInit(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkDatabase, java.util.List, androidx.work.impl.Processor):void
    }
    public <init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkDatabase, java.util.List, androidx.work.impl.Processor):void {
        // registers=7, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.work.WorkManager.<init>():void
        // invoke: androidx.work.impl.WorkManagerImpl.internalInit(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkDatabase, java.util.List, androidx.work.impl.Processor):void
    }
    public <init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, boolean):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.WorkDatabase.create(android.content.Context, java.util.concurrent.Executor, boolean):androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkManagerImpl.<init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkDatabase):void
    }
    public static getInstance():androidx.work.impl.WorkManagerImpl {
        // registers=2, insnsUnits=16, instructions=12, tries=1
        // field-ref: androidx.work.impl.WorkManagerImpl->sLock:java.lang.Object
        // field-ref: androidx.work.impl.WorkManagerImpl->sDelegatedInstance:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl->sDefaultInstance:androidx.work.impl.WorkManagerImpl
    }
    public static getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl {
        // registers=3, insnsUnits=45, instructions=26, tries=1
        // const-string: "WorkManager is not initialized properly.  You have explicitly disabled WorkManagerInitializer in your manifest, have not manually called WorkManager#initialize at this point, and your Application does not implement Configuration.Provider."
        // type-ref: androidx.work.Configuration$Provider
        // type-ref: androidx.work.Configuration$Provider
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.impl.WorkManagerImpl->sLock:java.lang.Object
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance():androidx.work.impl.WorkManagerImpl
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.Configuration$Provider.getWorkManagerConfiguration():androidx.work.Configuration
        // invoke: androidx.work.impl.WorkManagerImpl.initialize(android.content.Context, androidx.work.Configuration):void
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static initialize(android.content.Context, androidx.work.Configuration):void {
        // registers=6, insnsUnits=55, instructions=30, tries=1
        // const-string: "WorkManager is already initialized.  Did you try to initialize it manually without disabling WorkManagerInitializer? See WorkManager#initialize(Context, Configuration) or the class level Javadoc for more information."
        // type-ref: java.lang.IllegalStateException
        // type-ref: androidx.work.impl.WorkManagerImpl
        // type-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor
        // field-ref: androidx.work.impl.WorkManagerImpl->sLock:java.lang.Object
        // field-ref: androidx.work.impl.WorkManagerImpl->sDelegatedInstance:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl->sDefaultInstance:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl->sDefaultInstance:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl->sDefaultInstance:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl->sDefaultInstance:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl->sDelegatedInstance:androidx.work.impl.WorkManagerImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.Configuration.getTaskExecutor():java.util.concurrent.Executor
        // invoke: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor.<init>(java.util.concurrent.Executor):void
        // invoke: androidx.work.impl.WorkManagerImpl.<init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
    }
    private internalInit(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkDatabase, java.util.List, androidx.work.impl.Processor):void {
        // registers=7, insnsUnits=58, instructions=29, tries=0
        // const-string: "Cannot initialize WorkManager in direct boot mode"
        // type-ref: androidx.work.impl.utils.PreferenceUtils
        // type-ref: java.lang.IllegalStateException
        // type-ref: androidx.work.impl.utils.ForceStopRunnable
        // field-ref: androidx.work.impl.WorkManagerImpl->mContext:android.content.Context
        // field-ref: androidx.work.impl.WorkManagerImpl->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkManagerImpl->mSchedulers:java.util.List
        // field-ref: androidx.work.impl.WorkManagerImpl->mProcessor:androidx.work.impl.Processor
        // field-ref: androidx.work.impl.WorkManagerImpl->mPreferenceUtils:androidx.work.impl.utils.PreferenceUtils
        // field-ref: androidx.work.impl.WorkManagerImpl->mForceStopRunnableCompleted:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.utils.PreferenceUtils.<init>(androidx.work.impl.WorkDatabase):void
        // invoke: android.content.Context.isDeviceProtectedStorage():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.work.impl.utils.ForceStopRunnable.<init>(android.content.Context, androidx.work.impl.WorkManagerImpl):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
    public static setDelegate(androidx.work.impl.WorkManagerImpl):void {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // field-ref: androidx.work.impl.WorkManagerImpl->sLock:java.lang.Object
        // field-ref: androidx.work.impl.WorkManagerImpl->sDelegatedInstance:androidx.work.impl.WorkManagerImpl
    }
    private tryInitializeMultiProcessSupport():void {
        // registers=7, insnsUnits=57, instructions=31, tries=1
        // const-string: "androidx.work.multiprocess.RemoteWorkManagerClient"
        // const-string: "Unable to initialize multi-process support"
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: androidx.work.impl.WorkManagerImpl
        // type-ref: java.lang.Object[]
        // type-ref: androidx.work.multiprocess.RemoteWorkManager
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.WorkManagerImpl->mContext:android.content.Context
        // field-ref: androidx.work.impl.WorkManagerImpl->mRemoteWorkManager:androidx.work.multiprocess.RemoteWorkManager
        // field-ref: androidx.work.impl.WorkManagerImpl->TAG:java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public beginUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):androidx.work.WorkContinuation {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // const-string: "beginUniqueWork needs at least one OneTimeWorkRequest."
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public beginWith(java.util.List):androidx.work.WorkContinuation {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "beginWith needs at least one OneTimeWorkRequest."
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.util.List):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public cancelAllWork():androidx.work.Operation {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.forAll(androidx.work.impl.WorkManagerImpl):androidx.work.impl.utils.CancelWorkRunnable
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.getOperation():androidx.work.Operation
    }
    public cancelAllWorkByTag(java.lang.String):androidx.work.Operation {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.forTag(java.lang.String, androidx.work.impl.WorkManagerImpl):androidx.work.impl.utils.CancelWorkRunnable
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.getOperation():androidx.work.Operation
    }
    public cancelUniqueWork(java.lang.String):androidx.work.Operation {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.forName(java.lang.String, androidx.work.impl.WorkManagerImpl, boolean):androidx.work.impl.utils.CancelWorkRunnable
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.getOperation():androidx.work.Operation
    }
    public cancelWorkById(java.util.UUID):androidx.work.Operation {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.forId(java.util.UUID, androidx.work.impl.WorkManagerImpl):androidx.work.impl.utils.CancelWorkRunnable
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.getOperation():androidx.work.Operation
    }
    public createCancelPendingIntent(java.util.UUID):android.app.PendingIntent {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mContext:android.content.Context
        // field-ref: androidx.work.impl.WorkManagerImpl->mContext:android.content.Context
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.createCancelWorkIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: androidx.core.os.BuildCompat.isAtLeastS():boolean
        // invoke: android.app.PendingIntent.getService(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    public createSchedulers(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor):java.util.List {
        // registers=7, insnsUnits=23, instructions=13, tries=0
        // type-ref: androidx.work.impl.Scheduler[]
        // type-ref: androidx.work.impl.background.greedy.GreedyScheduler
        // invoke: androidx.work.impl.Schedulers.createBestAvailableBackgroundScheduler(android.content.Context, androidx.work.impl.WorkManagerImpl):androidx.work.impl.Scheduler
        // invoke: androidx.work.impl.background.greedy.GreedyScheduler.<init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkManagerImpl):void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public createWorkContinuationForUniquePeriodicWork(java.lang.String, androidx.work.ExistingPeriodicWorkPolicy, androidx.work.PeriodicWorkRequest):androidx.work.impl.WorkContinuationImpl {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // field-ref: androidx.work.ExistingPeriodicWorkPolicy->KEEP:androidx.work.ExistingPeriodicWorkPolicy
        // field-ref: androidx.work.ExistingWorkPolicy->KEEP:androidx.work.ExistingWorkPolicy
        // field-ref: androidx.work.ExistingWorkPolicy->REPLACE:androidx.work.ExistingWorkPolicy
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):void
    }
    public enqueue(java.util.List):androidx.work.Operation {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "enqueue needs at least one WorkRequest."
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.util.List):void
        // invoke: androidx.work.impl.WorkContinuationImpl.enqueue():androidx.work.Operation
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public enqueueUniquePeriodicWork(java.lang.String, androidx.work.ExistingPeriodicWorkPolicy, androidx.work.PeriodicWorkRequest):androidx.work.Operation {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.work.impl.WorkManagerImpl.createWorkContinuationForUniquePeriodicWork(java.lang.String, androidx.work.ExistingPeriodicWorkPolicy, androidx.work.PeriodicWorkRequest):androidx.work.impl.WorkContinuationImpl
        // invoke: androidx.work.impl.WorkContinuationImpl.enqueue():androidx.work.Operation
    }
    public enqueueUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):androidx.work.Operation {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.work.impl.WorkContinuationImpl
        // invoke: androidx.work.impl.WorkContinuationImpl.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):void
        // invoke: androidx.work.impl.WorkContinuationImpl.enqueue():androidx.work.Operation
    }
    public getApplicationContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mContext:android.content.Context
    }
    public getConfiguration():androidx.work.Configuration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mConfiguration:androidx.work.Configuration
    }
    public getLastCancelAllTimeMillis():com.google.common.util.concurrent.ListenableFuture {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.work.impl.WorkManagerImpl$1
        // field-ref: androidx.work.impl.WorkManagerImpl->mPreferenceUtils:androidx.work.impl.utils.PreferenceUtils
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.WorkManagerImpl$1.<init>(androidx.work.impl.WorkManagerImpl, androidx.work.impl.utils.futures.SettableFuture, androidx.work.impl.utils.PreferenceUtils):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
    public getLastCancelAllTimeMillisLiveData():androidx.lifecycle.LiveData {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mPreferenceUtils:androidx.work.impl.utils.PreferenceUtils
        // invoke: androidx.work.impl.utils.PreferenceUtils.getLastCancelAllTimeMillisLiveData():androidx.lifecycle.LiveData
    }
    public getPreferenceUtils():androidx.work.impl.utils.PreferenceUtils {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mPreferenceUtils:androidx.work.impl.utils.PreferenceUtils
    }
    public getProcessor():androidx.work.impl.Processor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mProcessor:androidx.work.impl.Processor
    }
    public getRemoteWorkManager():androidx.work.multiprocess.RemoteWorkManager {
        // registers=4, insnsUnits=47, instructions=27, tries=1
        // const-string: "Invalid multiprocess configuration. Define an `implementation` dependency on :work:work-multiprocess library"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.impl.WorkManagerImpl->mRemoteWorkManager:androidx.work.multiprocess.RemoteWorkManager
        // field-ref: androidx.work.impl.WorkManagerImpl->sLock:java.lang.Object
        // field-ref: androidx.work.impl.WorkManagerImpl->mRemoteWorkManager:androidx.work.multiprocess.RemoteWorkManager
        // field-ref: androidx.work.impl.WorkManagerImpl->mRemoteWorkManager:androidx.work.multiprocess.RemoteWorkManager
        // field-ref: androidx.work.impl.WorkManagerImpl->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkManagerImpl->mRemoteWorkManager:androidx.work.multiprocess.RemoteWorkManager
        // invoke: androidx.work.impl.WorkManagerImpl.tryInitializeMultiProcessSupport():void
        // invoke: androidx.work.Configuration.getDefaultProcessName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getSchedulers():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mSchedulers:java.util.List
    }
    public getWorkDatabase():androidx.work.impl.WorkDatabase {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkDatabase:androidx.work.impl.WorkDatabase
    }
    public getWorkInfoById(java.util.UUID):com.google.common.util.concurrent.ListenableFuture {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.StatusRunnable.forUUID(androidx.work.impl.WorkManagerImpl, java.util.UUID):androidx.work.impl.utils.StatusRunnable
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.utils.SerialExecutor.execute(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.StatusRunnable.getFuture():com.google.common.util.concurrent.ListenableFuture
    }
    public getWorkInfoByIdLiveData(java.util.UUID):androidx.lifecycle.LiveData {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.work.impl.WorkManagerImpl$2
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkStatusPojoLiveDataForIds(java.util.List):androidx.lifecycle.LiveData
        // invoke: androidx.work.impl.WorkManagerImpl$2.<init>(androidx.work.impl.WorkManagerImpl):void
        // invoke: androidx.work.impl.utils.LiveDataUtils.dedupedMappedLiveDataFor(androidx.lifecycle.LiveData, androidx.arch.core.util.Function, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.lifecycle.LiveData
    }
    public getWorkInfos(androidx.work.WorkQuery):com.google.common.util.concurrent.ListenableFuture {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.StatusRunnable.forWorkQuerySpec(androidx.work.impl.WorkManagerImpl, androidx.work.WorkQuery):androidx.work.impl.utils.StatusRunnable
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.utils.SerialExecutor.execute(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.StatusRunnable.getFuture():com.google.common.util.concurrent.ListenableFuture
    }
    getWorkInfosById(java.util.List):androidx.lifecycle.LiveData {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->WORK_INFO_MAPPER:androidx.arch.core.util.Function
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkStatusPojoLiveDataForIds(java.util.List):androidx.lifecycle.LiveData
        // invoke: androidx.work.impl.utils.LiveDataUtils.dedupedMappedLiveDataFor(androidx.lifecycle.LiveData, androidx.arch.core.util.Function, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.lifecycle.LiveData
    }
    public getWorkInfosByTag(java.lang.String):com.google.common.util.concurrent.ListenableFuture {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.StatusRunnable.forTag(androidx.work.impl.WorkManagerImpl, java.lang.String):androidx.work.impl.utils.StatusRunnable
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.utils.SerialExecutor.execute(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.StatusRunnable.getFuture():com.google.common.util.concurrent.ListenableFuture
    }
    public getWorkInfosByTagLiveData(java.lang.String):androidx.lifecycle.LiveData {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->WORK_INFO_MAPPER:androidx.arch.core.util.Function
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkStatusPojoLiveDataForTag(java.lang.String):androidx.lifecycle.LiveData
        // invoke: androidx.work.impl.utils.LiveDataUtils.dedupedMappedLiveDataFor(androidx.lifecycle.LiveData, androidx.arch.core.util.Function, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.lifecycle.LiveData
    }
    public getWorkInfosForUniqueWork(java.lang.String):com.google.common.util.concurrent.ListenableFuture {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.StatusRunnable.forUniqueWork(androidx.work.impl.WorkManagerImpl, java.lang.String):androidx.work.impl.utils.StatusRunnable
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.utils.SerialExecutor.execute(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.StatusRunnable.getFuture():com.google.common.util.concurrent.ListenableFuture
    }
    public getWorkInfosForUniqueWorkLiveData(java.lang.String):androidx.lifecycle.LiveData {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->WORK_INFO_MAPPER:androidx.arch.core.util.Function
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkStatusPojoLiveDataForName(java.lang.String):androidx.lifecycle.LiveData
        // invoke: androidx.work.impl.utils.LiveDataUtils.dedupedMappedLiveDataFor(androidx.lifecycle.LiveData, androidx.arch.core.util.Function, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.lifecycle.LiveData
    }
    public getWorkInfosLiveData(androidx.work.WorkQuery):androidx.lifecycle.LiveData {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->WORK_INFO_MAPPER:androidx.arch.core.util.Function
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.WorkDatabase.rawWorkInfoDao():androidx.work.impl.model.RawWorkInfoDao
        // invoke: androidx.work.impl.utils.RawQueries.workQueryToRawQuery(androidx.work.WorkQuery):androidx.sqlite.db.SupportSQLiteQuery
        // invoke: androidx.work.impl.model.RawWorkInfoDao.getWorkInfoPojosLiveData(androidx.sqlite.db.SupportSQLiteQuery):androidx.lifecycle.LiveData
        // invoke: androidx.work.impl.utils.LiveDataUtils.dedupedMappedLiveDataFor(androidx.lifecycle.LiveData, androidx.arch.core.util.Function, androidx.work.impl.utils.taskexecutor.TaskExecutor):androidx.lifecycle.LiveData
    }
    public getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
    }
    public onForceStopRunnableCompleted():void {
        // registers=3, insnsUnits=21, instructions=14, tries=1
        // field-ref: androidx.work.impl.WorkManagerImpl->sLock:java.lang.Object
        // field-ref: androidx.work.impl.WorkManagerImpl->mForceStopRunnableCompleted:boolean
        // field-ref: androidx.work.impl.WorkManagerImpl->mRescheduleReceiverResult:android.content.BroadcastReceiver$PendingResult
        // field-ref: androidx.work.impl.WorkManagerImpl->mRescheduleReceiverResult:android.content.BroadcastReceiver$PendingResult
        // invoke: android.content.BroadcastReceiver$PendingResult.finish():void
    }
    public pruneWork():androidx.work.Operation {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.work.impl.utils.PruneWorkRunnable
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.PruneWorkRunnable.<init>(androidx.work.impl.WorkManagerImpl):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.PruneWorkRunnable.getOperation():androidx.work.Operation
    }
    public rescheduleEligibleWork():void {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.work.impl.WorkManagerImpl.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.cancelAll(android.content.Context):void
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.resetScheduledState():int
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkManagerImpl.getSchedulers():java.util.List
        // invoke: androidx.work.impl.Schedulers.schedule(androidx.work.Configuration, androidx.work.impl.WorkDatabase, java.util.List):void
    }
    public setReschedulePendingResult(android.content.BroadcastReceiver$PendingResult):void {
        // registers=4, insnsUnits=20, instructions=13, tries=1
        // field-ref: androidx.work.impl.WorkManagerImpl->sLock:java.lang.Object
        // field-ref: androidx.work.impl.WorkManagerImpl->mRescheduleReceiverResult:android.content.BroadcastReceiver$PendingResult
        // field-ref: androidx.work.impl.WorkManagerImpl->mForceStopRunnableCompleted:boolean
        // field-ref: androidx.work.impl.WorkManagerImpl->mRescheduleReceiverResult:android.content.BroadcastReceiver$PendingResult
        // invoke: android.content.BroadcastReceiver$PendingResult.finish():void
    }
    public startWork(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.WorkManagerImpl.startWork(java.lang.String, androidx.work.WorkerParameters$RuntimeExtras):void
    }
    public startWork(java.lang.String, androidx.work.WorkerParameters$RuntimeExtras):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.impl.utils.StartWorkRunnable
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.StartWorkRunnable.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.WorkerParameters$RuntimeExtras):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
    public stopForegroundWork(java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.work.impl.utils.StopWorkRunnable
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.StopWorkRunnable.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, boolean):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
    public stopWork(java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.work.impl.utils.StopWorkRunnable
        // field-ref: androidx.work.impl.WorkManagerImpl->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.StopWorkRunnable.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, boolean):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
}
