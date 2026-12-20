package androidx.work.impl.utils;
// SourceFile: WorkForegroundRunnable.java from classes.dex
public class WorkForegroundRunnable implements java.lang.Runnable {
    static final java.lang.String TAG;
    final android.content.Context mContext;
    final androidx.work.ForegroundUpdater mForegroundUpdater;
    final androidx.work.impl.utils.futures.SettableFuture mFuture;
    final androidx.work.impl.utils.taskexecutor.TaskExecutor mTaskExecutor;
    final androidx.work.impl.model.WorkSpec mWorkSpec;
    final androidx.work.ListenableWorker mWorker;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WorkForegroundRunnable"
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.impl.model.WorkSpec, androidx.work.ListenableWorker, androidx.work.ForegroundUpdater, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=7, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mContext:android.content.Context
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mForegroundUpdater:androidx.work.ForegroundUpdater
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
    }
    public getFuture():com.google.common.util.concurrent.ListenableFuture {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
    }
    public run():void {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // type-ref: androidx.work.impl.utils.WorkForegroundRunnable$1
        // type-ref: androidx.work.impl.utils.WorkForegroundRunnable$2
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.core.os.BuildCompat.isAtLeastS():boolean
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getMainThreadExecutor():java.util.concurrent.Executor
        // invoke: androidx.work.impl.utils.WorkForegroundRunnable$1.<init>(androidx.work.impl.utils.WorkForegroundRunnable, androidx.work.impl.utils.futures.SettableFuture):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: androidx.work.impl.utils.WorkForegroundRunnable$2.<init>(androidx.work.impl.utils.WorkForegroundRunnable, androidx.work.impl.utils.futures.SettableFuture):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getMainThreadExecutor():java.util.concurrent.Executor
        // invoke: androidx.work.impl.utils.futures.SettableFuture.addListener(java.lang.Runnable, java.util.concurrent.Executor):void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
    }
}
