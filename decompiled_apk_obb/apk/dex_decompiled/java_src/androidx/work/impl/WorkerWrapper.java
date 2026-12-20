package androidx.work.impl;
// SourceFile: WorkerWrapper.java from classes.dex
public class WorkerWrapper implements java.lang.Runnable {
    static final java.lang.String TAG;
    android.content.Context mAppContext;
    private androidx.work.Configuration mConfiguration;
    private androidx.work.impl.model.DependencyDao mDependencyDao;
    private androidx.work.impl.foreground.ForegroundProcessor mForegroundProcessor;
    androidx.work.impl.utils.futures.SettableFuture mFuture;
    com.google.common.util.concurrent.ListenableFuture mInnerFuture;
    private boolean mInterrupted;
    androidx.work.ListenableWorker$Result mResult;
    private androidx.work.WorkerParameters$RuntimeExtras mRuntimeExtras;
    private java.util.List mSchedulers;
    private java.util.List mTags;
    private androidx.work.impl.WorkDatabase mWorkDatabase;
    private java.lang.String mWorkDescription;
    androidx.work.impl.model.WorkSpec mWorkSpec;
    private androidx.work.impl.model.WorkSpecDao mWorkSpecDao;
    private java.lang.String mWorkSpecId;
    private androidx.work.impl.model.WorkTagDao mWorkTagDao;
    androidx.work.impl.utils.taskexecutor.TaskExecutor mWorkTaskExecutor;
    androidx.work.ListenableWorker mWorker;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WorkerWrapper"
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>(androidx.work.impl.WorkerWrapper$Builder):void {
        // registers=3, insnsUnits=77, instructions=39, tries=0
        // field-ref: androidx.work.impl.WorkerWrapper->mResult:androidx.work.ListenableWorker$Result
        // field-ref: androidx.work.impl.WorkerWrapper->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.WorkerWrapper->mInnerFuture:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.WorkerWrapper->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mForegroundProcessor:androidx.work.impl.foreground.ForegroundProcessor
        // field-ref: androidx.work.impl.WorkerWrapper->mForegroundProcessor:androidx.work.impl.foreground.ForegroundProcessor
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mSchedulers:java.util.List
        // field-ref: androidx.work.impl.WorkerWrapper->mSchedulers:java.util.List
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.impl.WorkerWrapper->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkerWrapper->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mDependencyDao:androidx.work.impl.model.DependencyDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTagDao:androidx.work.impl.model.WorkTagDao
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.ListenableWorker$Result.failure():androidx.work.ListenableWorker$Result
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.WorkDatabase.dependencyDao():androidx.work.impl.model.DependencyDao
        // invoke: androidx.work.impl.WorkDatabase.workTagDao():androidx.work.impl.model.WorkTagDao
    }
    private createWorkDescription(java.util.List):java.lang.String {
        // registers=6, insnsUnits=57, instructions=28, tries=0
        // const-string: "Work [ id="
        // const-string: ", tags={ "
        // const-string: ", "
        // const-string: " } ]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private handleResult(androidx.work.ListenableWorker$Result):void {
        // registers=6, insnsUnits=115, instructions=57, tries=0
        // const-string: "Worker result SUCCESS for %s"
        // const-string: "Worker result RETRY for %s"
        // const-string: "Worker result FAILURE for %s"
        // type-ref: androidx.work.ListenableWorker$Result$Success
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.ListenableWorker$Result$Retry
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDescription:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDescription:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDescription:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.model.WorkSpec.isPeriodic():boolean
        // invoke: androidx.work.impl.WorkerWrapper.resetPeriodicAndResolve():void
        // invoke: androidx.work.impl.WorkerWrapper.setSucceededAndResolve():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.rescheduleAndResolve():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.model.WorkSpec.isPeriodic():boolean
        // invoke: androidx.work.impl.WorkerWrapper.resetPeriodicAndResolve():void
        // invoke: androidx.work.impl.WorkerWrapper.setFailedAndResolve():void
    }
    private iterativelyFailWorkAndDependents(java.lang.String):void {
        // registers=7, insnsUnits=54, instructions=27, tries=0
        // type-ref: java.util.LinkedList
        // type-ref: java.lang.String
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->CANCELLED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->FAILED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mDependencyDao:androidx.work.impl.model.DependencyDao
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: java.util.LinkedList.isEmpty():boolean
        // invoke: java.util.LinkedList.remove():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.impl.model.DependencyDao.getDependentWorkIds(java.lang.String):java.util.List
        // invoke: java.util.LinkedList.addAll(java.util.Collection):boolean
    }
    private rescheduleAndResolve():void {
        // registers=7, insnsUnits=64, instructions=30, tries=1
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.impl.model.WorkSpecDao.setPeriodStartTime(java.lang.String, long):void
        // invoke: androidx.work.impl.model.WorkSpecDao.markWorkSpecScheduled(java.lang.String, long):int
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
    }
    private resetPeriodicAndResolve():void {
        // registers=6, insnsUnits=71, instructions=33, tries=1
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.impl.model.WorkSpecDao.setPeriodStartTime(java.lang.String, long):void
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.impl.model.WorkSpecDao.resetWorkSpecRunAttemptCount(java.lang.String):int
        // invoke: androidx.work.impl.model.WorkSpecDao.markWorkSpecScheduled(java.lang.String, long):int
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
    }
    private resolve(boolean):void {
        // registers=7, insnsUnits=98, instructions=47, tries=1
        // type-ref: androidx.work.impl.background.systemalarm.RescheduleReceiver
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->mForegroundProcessor:androidx.work.impl.foreground.ForegroundProcessor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.hasUnfinishedWork():boolean
        // invoke: androidx.work.impl.utils.PackageManagerHelper.setComponentEnabled(android.content.Context, java.lang.Class, boolean):void
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.impl.model.WorkSpecDao.markWorkSpecScheduled(java.lang.String, long):int
        // invoke: androidx.work.ListenableWorker.isRunInForeground():boolean
        // invoke: androidx.work.impl.foreground.ForegroundProcessor.stopForeground(java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    private resolveIncorrectStatus():void {
        // registers=8, insnsUnits=71, instructions=36, tries=0
        // const-string: "Status for %s is RUNNING;not doing any work and rescheduling for later execution"
        // const-string: "Status for %s is %s; not doing any work"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.WorkInfo$State->RUNNING:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
    }
    private runWorker():void {
        // registers=17, insnsUnits=534, instructions=262, tries=4
        // const-string: "Didn't find WorkSpec for id %s"
        // const-string: "%s is not in ENQUEUED state. Nothing more to do."
        // const-string: "Delaying execution for %s because it is being executed before schedule."
        // const-string: "Could not create Input Merger %s"
        // const-string: "Could not create Worker %s"
        // const-string: "Received an already-used Worker %s; WorkerFactory should return new instances"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.WorkerParameters
        // type-ref: androidx.work.impl.utils.WorkProgressUpdater
        // type-ref: androidx.work.impl.utils.WorkForegroundUpdater
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.utils.WorkForegroundRunnable
        // type-ref: androidx.work.impl.WorkerWrapper$1
        // type-ref: androidx.work.impl.WorkerWrapper$2
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->periodStartTime:long
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.WorkerWrapper->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->input:androidx.work.Data
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mTags:java.util.List
        // field-ref: androidx.work.impl.WorkerWrapper->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.WorkerWrapper->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mForegroundProcessor:androidx.work.impl.foreground.ForegroundProcessor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkerWrapper->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDescription:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkerWrapper.tryCheckForInterruptionAndResolve():boolean
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolveIncorrectStatus():void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.model.WorkSpec.isPeriodic():boolean
        // invoke: androidx.work.impl.model.WorkSpec.isBackedOff():boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.impl.model.WorkSpec.calculateNextRunTime():long
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.model.WorkSpec.isPeriodic():boolean
        // invoke: androidx.work.Configuration.getInputMergerFactory():androidx.work.InputMergerFactory
        // invoke: androidx.work.InputMergerFactory.createInputMergerWithDefaultFallback(java.lang.String):androidx.work.InputMerger
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.setFailedAndResolve():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.work.impl.model.WorkSpecDao.getInputsFromPrerequisites(java.lang.String):java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: androidx.work.InputMerger.merge(java.util.List):androidx.work.Data
        // invoke: java.util.UUID.fromString(java.lang.String):java.util.UUID
        // invoke: androidx.work.Configuration.getExecutor():java.util.concurrent.Executor
        // invoke: androidx.work.Configuration.getWorkerFactory():androidx.work.WorkerFactory
        // invoke: androidx.work.impl.utils.WorkProgressUpdater.<init>(androidx.work.impl.WorkDatabase, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.utils.WorkForegroundUpdater.<init>(androidx.work.impl.WorkDatabase, androidx.work.impl.foreground.ForegroundProcessor, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.WorkerParameters.<init>(java.util.UUID, androidx.work.Data, java.util.Collection, androidx.work.WorkerParameters$RuntimeExtras, int, java.util.concurrent.Executor, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.WorkerFactory, androidx.work.ProgressUpdater, androidx.work.ForegroundUpdater):void
        // invoke: androidx.work.Configuration.getWorkerFactory():androidx.work.WorkerFactory
        // invoke: androidx.work.WorkerFactory.createWorkerWithDefaultFallback(android.content.Context, java.lang.String, androidx.work.WorkerParameters):androidx.work.ListenableWorker
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.setFailedAndResolve():void
        // invoke: androidx.work.ListenableWorker.isUsed():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.setFailedAndResolve():void
        // invoke: androidx.work.ListenableWorker.setUsed():void
        // invoke: androidx.work.impl.WorkerWrapper.trySetRunning():boolean
        // invoke: androidx.work.impl.WorkerWrapper.tryCheckForInterruptionAndResolve():boolean
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.WorkerParameters.getForegroundUpdater():androidx.work.ForegroundUpdater
        // invoke: androidx.work.impl.utils.WorkForegroundRunnable.<init>(android.content.Context, androidx.work.impl.model.WorkSpec, androidx.work.ListenableWorker, androidx.work.ForegroundUpdater, androidx.work.impl.utils.taskexecutor.TaskExecutor):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getMainThreadExecutor():java.util.concurrent.Executor
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.WorkForegroundRunnable.getFuture():com.google.common.util.concurrent.ListenableFuture
        // invoke: androidx.work.impl.WorkerWrapper$1.<init>(androidx.work.impl.WorkerWrapper, com.google.common.util.concurrent.ListenableFuture, androidx.work.impl.utils.futures.SettableFuture):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getMainThreadExecutor():java.util.concurrent.Executor
        // invoke: com.google.common.util.concurrent.ListenableFuture.addListener(java.lang.Runnable, java.util.concurrent.Executor):void
        // invoke: androidx.work.impl.WorkerWrapper$2.<init>(androidx.work.impl.WorkerWrapper, androidx.work.impl.utils.futures.SettableFuture, java.lang.String):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.utils.futures.SettableFuture.addListener(java.lang.Runnable, java.util.concurrent.Executor):void
        // invoke: androidx.work.impl.WorkerWrapper.resolveIncorrectStatus():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    private setSucceededAndResolve():void {
        // registers=11, insnsUnits=145, instructions=71, tries=1
        // const-string: "Setting status to enqueued for %s"
        // type-ref: java.lang.String[]
        // type-ref: androidx.work.ListenableWorker$Result$Success
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->SUCCEEDED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mResult:androidx.work.ListenableWorker$Result
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mDependencyDao:androidx.work.impl.model.DependencyDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->BLOCKED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mDependencyDao:androidx.work.impl.model.DependencyDao
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.ListenableWorker$Result$Success.getOutputData():androidx.work.Data
        // invoke: androidx.work.impl.model.WorkSpecDao.setOutput(java.lang.String, androidx.work.Data):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.impl.model.DependencyDao.getDependentWorkIds(java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.impl.model.DependencyDao.hasCompletedAllPrerequisites(java.lang.String):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.impl.model.WorkSpecDao.setPeriodStartTime(java.lang.String, long):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
    }
    private tryCheckForInterruptionAndResolve():boolean {
        // registers=7, insnsUnits=53, instructions=28, tries=0
        // const-string: "Work interrupted for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.WorkerWrapper->mInterrupted:boolean
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDescription:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.WorkInfo$State.isFinished():boolean
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
    }
    private trySetRunning():boolean {
        // registers=7, insnsUnits=59, instructions=30, tries=1
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.WorkInfo$State->RUNNING:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.impl.model.WorkSpecDao.incrementWorkSpecRunAttemptCount(java.lang.String):int
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    public getFuture():com.google.common.util.concurrent.ListenableFuture {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkerWrapper->mFuture:androidx.work.impl.utils.futures.SettableFuture
    }
    public interrupt():void {
        // registers=5, insnsUnits=56, instructions=29, tries=0
        // const-string: "WorkSpec %s is already done. Not interrupting."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.WorkerWrapper->mInterrupted:boolean
        // field-ref: androidx.work.impl.WorkerWrapper->mInnerFuture:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.WorkerWrapper->mInnerFuture:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // invoke: androidx.work.impl.WorkerWrapper.tryCheckForInterruptionAndResolve():boolean
        // invoke: com.google.common.util.concurrent.ListenableFuture.isDone():boolean
        // invoke: com.google.common.util.concurrent.ListenableFuture.cancel(boolean):boolean
        // invoke: androidx.work.ListenableWorker.stop():void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    onWorkFinished():void {
        // registers=4, insnsUnits=110, instructions=54, tries=1
        // type-ref: androidx.work.impl.Scheduler
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.WorkInfo$State->RUNNING:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.WorkerWrapper->mResult:androidx.work.ListenableWorker$Result
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mSchedulers:java.util.List
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mSchedulers:java.util.List
        // invoke: androidx.work.impl.WorkerWrapper.tryCheckForInterruptionAndResolve():boolean
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.impl.WorkDatabase.workProgressDao():androidx.work.impl.model.WorkProgressDao
        // invoke: androidx.work.impl.model.WorkProgressDao.delete(java.lang.String):void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.impl.WorkerWrapper.handleResult(androidx.work.ListenableWorker$Result):void
        // invoke: androidx.work.WorkInfo$State.isFinished():boolean
        // invoke: androidx.work.impl.WorkerWrapper.rescheduleAndResolve():void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.Scheduler.cancel(java.lang.String):void
        // invoke: androidx.work.impl.Schedulers.schedule(androidx.work.Configuration, androidx.work.impl.WorkDatabase, java.util.List):void
    }
    public run():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkTagDao:androidx.work.impl.model.WorkTagDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mTags:java.util.List
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDescription:java.lang.String
        // invoke: androidx.work.impl.model.WorkTagDao.getTagsForWorkSpecId(java.lang.String):java.util.List
        // invoke: androidx.work.impl.WorkerWrapper.createWorkDescription(java.util.List):java.lang.String
        // invoke: androidx.work.impl.WorkerWrapper.runWorker():void
    }
    setFailedAndResolve():void {
        // registers=5, insnsUnits=50, instructions=23, tries=1
        // type-ref: androidx.work.ListenableWorker$Result$Failure
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mResult:androidx.work.ListenableWorker$Result
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.iterativelyFailWorkAndDependents(java.lang.String):void
        // invoke: androidx.work.ListenableWorker$Result$Failure.getOutputData():androidx.work.Data
        // invoke: androidx.work.impl.model.WorkSpecDao.setOutput(java.lang.String, androidx.work.Data):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkerWrapper.resolve(boolean):void
    }
}
