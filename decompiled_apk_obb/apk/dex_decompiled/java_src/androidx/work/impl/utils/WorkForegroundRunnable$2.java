package androidx.work.impl.utils;
// SourceFile: WorkForegroundRunnable.java from classes.dex
class WorkForegroundRunnable$2 implements java.lang.Runnable {
    final androidx.work.impl.utils.WorkForegroundRunnable this$0;
    final androidx.work.impl.utils.futures.SettableFuture val$foregroundFuture;

    <init>(androidx.work.impl.utils.WorkForegroundRunnable, androidx.work.impl.utils.futures.SettableFuture):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->val$foregroundFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=9, insnsUnits=105, instructions=53, tries=1
        // const-string: "Updating notification for %s"
        // const-string: "Worker was marked important (%s) but did not provide ForegroundInfo"
        // type-ref: androidx.work.ForegroundInfo
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->val$foregroundFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mForegroundUpdater:androidx.work.ForegroundUpdater
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mContext:android.content.Context
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$2->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.utils.futures.SettableFuture.get():java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.ListenableWorker.setRunInForeground(boolean):void
        // invoke: androidx.work.ListenableWorker.getId():java.util.UUID
        // invoke: androidx.work.ForegroundUpdater.setForegroundAsync(android.content.Context, java.util.UUID, androidx.work.ForegroundInfo):com.google.common.util.concurrent.ListenableFuture
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setFuture(com.google.common.util.concurrent.ListenableFuture):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
    }
}
