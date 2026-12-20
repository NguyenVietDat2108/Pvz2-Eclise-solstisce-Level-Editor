package androidx.work.impl.workers;
// SourceFile: ConstraintTrackingWorker.java from classes.dex
public class ConstraintTrackingWorker extends androidx.work.ListenableWorker implements androidx.work.impl.constraints.WorkConstraintsCallback {
    public static final java.lang.String ARGUMENT_CLASS_NAME;
    private static final java.lang.String TAG;
    boolean mAreConstraintsUnmet;
    private androidx.work.ListenableWorker mDelegate;
    androidx.work.impl.utils.futures.SettableFuture mFuture;
    final java.lang.Object mLock;
    private androidx.work.WorkerParameters mWorkerParameters;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "ConstraintTrkngWrkr"
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.WorkerParameters):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mWorkerParameters:androidx.work.WorkerParameters
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mAreConstraintsUnmet:boolean
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.ListenableWorker.<init>(android.content.Context, androidx.work.WorkerParameters):void
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
    }
    public getDelegate():androidx.work.ListenableWorker {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mDelegate:androidx.work.ListenableWorker
    }
    public getTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
    }
    public getWorkDatabase():androidx.work.impl.WorkDatabase {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
    }
    public isRunInForeground():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mDelegate:androidx.work.ListenableWorker
        // invoke: androidx.work.ListenableWorker.isRunInForeground():boolean
    }
    public onAllConstraintsMet(java.util.List):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAllConstraintsNotMet(java.util.List):void {
        // registers=8, insnsUnits=33, instructions=20, tries=1
        // const-string: "Constraints changed for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->TAG:java.lang.String
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mAreConstraintsUnmet:boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public onStopped():void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mDelegate:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mDelegate:androidx.work.ListenableWorker
        // invoke: androidx.work.ListenableWorker.onStopped():void
        // invoke: androidx.work.ListenableWorker.isStopped():boolean
        // invoke: androidx.work.ListenableWorker.stop():void
    }
    setFutureFailed():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.ListenableWorker$Result.failure():androidx.work.ListenableWorker$Result
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
    }
    setFutureRetry():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.ListenableWorker$Result.retry():androidx.work.ListenableWorker$Result
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
    }
    setupAndRunConstraintTrackingWork():void {
        // registers=9, insnsUnits=249, instructions=124, tries=2
        // const-string: "androidx.work.impl.workers.ConstraintTrackingWorker.ARGUMENT_CLASS_NAME"
        // const-string: "No worker to delegate to."
        // const-string: "No worker to delegate to."
        // const-string: "Constraints met for delegate %s"
        // const-string: "Delegated worker %s threw exception in startWork."
        // const-string: "Constraints were unmet, Retrying."
        // const-string: "Constraints not met for delegate %s. Requesting retry."
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.constraints.WorkConstraintsTracker
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.workers.ConstraintTrackingWorker$2
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->TAG:java.lang.String
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mWorkerParameters:androidx.work.WorkerParameters
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mDelegate:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->TAG:java.lang.String
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->TAG:java.lang.String
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mDelegate:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->TAG:java.lang.String
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mAreConstraintsUnmet:boolean
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->TAG:java.lang.String
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getInputData():androidx.work.Data
        // invoke: androidx.work.Data.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.setFutureFailed():void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getWorkerFactory():androidx.work.WorkerFactory
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getApplicationContext():android.content.Context
        // invoke: androidx.work.WorkerFactory.createWorkerWithDefaultFallback(android.content.Context, java.lang.String, androidx.work.WorkerParameters):androidx.work.ListenableWorker
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.setFutureFailed():void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getId():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.setFutureFailed():void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.constraints.WorkConstraintsCallback):void
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.replace(java.lang.Iterable):void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getId():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.areAllConstraintsMet(java.lang.String):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.ListenableWorker.startWork():com.google.common.util.concurrent.ListenableFuture
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker$2.<init>(androidx.work.impl.workers.ConstraintTrackingWorker, com.google.common.util.concurrent.ListenableFuture):void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getBackgroundExecutor():java.util.concurrent.Executor
        // invoke: com.google.common.util.concurrent.ListenableFuture.addListener(java.lang.Runnable, java.util.concurrent.Executor):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.setFutureRetry():void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.setFutureFailed():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.setFutureRetry():void
    }
    public startWork():com.google.common.util.concurrent.ListenableFuture {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.work.impl.workers.ConstraintTrackingWorker$1
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.getBackgroundExecutor():java.util.concurrent.Executor
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker$1.<init>(androidx.work.impl.workers.ConstraintTrackingWorker):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
