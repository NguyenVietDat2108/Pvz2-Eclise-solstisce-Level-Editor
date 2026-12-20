package androidx.work;
// SourceFile: ListenableWorker.java from classes.dex
public abstract class ListenableWorker {
    private android.content.Context mAppContext;
    private boolean mRunInForeground;
    private boolean mStopped;
    private boolean mUsed;
    private androidx.work.WorkerParameters mWorkerParams;

    public <init>(android.content.Context, androidx.work.WorkerParameters):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // const-string: "WorkerParameters is null"
        // const-string: "Application Context is null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.work.ListenableWorker->mAppContext:android.content.Context
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final getApplicationContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ListenableWorker->mAppContext:android.content.Context
    }
    public getBackgroundExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getBackgroundExecutor():java.util.concurrent.Executor
    }
    public getForegroundInfoAsync():com.google.common.util.concurrent.ListenableFuture {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // const-string: "Expedited WorkRequests require a ListenableWorker to provide an implementation for `getForegroundInfoAsync()`"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
    }
    public final getId():java.util.UUID {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getId():java.util.UUID
    }
    public final getInputData():androidx.work.Data {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getInputData():androidx.work.Data
    }
    public final getNetwork():android.net.Network {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getNetwork():android.net.Network
    }
    public final getRunAttemptCount():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getRunAttemptCount():int
    }
    public final getTags():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getTags():java.util.Set
    }
    public getTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
    }
    public final getTriggeredContentAuthorities():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getTriggeredContentAuthorities():java.util.List
    }
    public final getTriggeredContentUris():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getTriggeredContentUris():java.util.List
    }
    public getWorkerFactory():androidx.work.WorkerFactory {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getWorkerFactory():androidx.work.WorkerFactory
    }
    public isRunInForeground():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ListenableWorker->mRunInForeground:boolean
    }
    public final isStopped():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ListenableWorker->mStopped:boolean
    }
    public final isUsed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ListenableWorker->mUsed:boolean
    }
    public onStopped():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final setForegroundAsync(androidx.work.ForegroundInfo):com.google.common.util.concurrent.ListenableFuture {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.work.ListenableWorker->mRunInForeground:boolean
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getForegroundUpdater():androidx.work.ForegroundUpdater
        // invoke: androidx.work.ListenableWorker.getApplicationContext():android.content.Context
        // invoke: androidx.work.ListenableWorker.getId():java.util.UUID
        // invoke: androidx.work.ForegroundUpdater.setForegroundAsync(android.content.Context, java.util.UUID, androidx.work.ForegroundInfo):com.google.common.util.concurrent.ListenableFuture
    }
    public setProgressAsync(androidx.work.Data):com.google.common.util.concurrent.ListenableFuture {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.work.ListenableWorker->mWorkerParams:androidx.work.WorkerParameters
        // invoke: androidx.work.WorkerParameters.getProgressUpdater():androidx.work.ProgressUpdater
        // invoke: androidx.work.ListenableWorker.getApplicationContext():android.content.Context
        // invoke: androidx.work.ListenableWorker.getId():java.util.UUID
        // invoke: androidx.work.ProgressUpdater.updateProgress(android.content.Context, java.util.UUID, androidx.work.Data):com.google.common.util.concurrent.ListenableFuture
    }
    public setRunInForeground(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.ListenableWorker->mRunInForeground:boolean
    }
    public final setUsed():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.work.ListenableWorker->mUsed:boolean
    }
    public abstract startWork():com.google.common.util.concurrent.ListenableFuture {
    }
    public final stop():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.work.ListenableWorker->mStopped:boolean
        // invoke: androidx.work.ListenableWorker.onStopped():void
    }
}
