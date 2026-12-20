package androidx.work.impl;
// SourceFile: WorkerWrapper.java from classes.dex
class WorkerWrapper$1 implements java.lang.Runnable {
    final androidx.work.impl.WorkerWrapper this$0;
    final androidx.work.impl.utils.futures.SettableFuture val$future;
    final com.google.common.util.concurrent.ListenableFuture val$runExpedited;

    <init>(androidx.work.impl.WorkerWrapper, com.google.common.util.concurrent.ListenableFuture, androidx.work.impl.utils.futures.SettableFuture):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.WorkerWrapper$1->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper$1->val$runExpedited:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.WorkerWrapper$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=61, instructions=31, tries=1
        // const-string: "Starting work for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.WorkerWrapper$1->val$runExpedited:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$1->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$1->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper->mWorker:androidx.work.ListenableWorker
        // field-ref: androidx.work.impl.WorkerWrapper->mInnerFuture:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.WorkerWrapper$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.WorkerWrapper$1->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper->mInnerFuture:com.google.common.util.concurrent.ListenableFuture
        // field-ref: androidx.work.impl.WorkerWrapper$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // invoke: com.google.common.util.concurrent.ListenableFuture.get():java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.ListenableWorker.startWork():com.google.common.util.concurrent.ListenableFuture
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setFuture(com.google.common.util.concurrent.ListenableFuture):boolean
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
    }
}
