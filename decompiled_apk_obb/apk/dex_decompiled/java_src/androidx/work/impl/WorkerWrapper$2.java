package androidx.work.impl;
// SourceFile: WorkerWrapper.java from classes.dex
class WorkerWrapper$2 implements java.lang.Runnable {
    final androidx.work.impl.WorkerWrapper this$0;
    final androidx.work.impl.utils.futures.SettableFuture val$future;
    final java.lang.String val$workDescription;

    <init>(androidx.work.impl.WorkerWrapper, androidx.work.impl.utils.futures.SettableFuture, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.WorkerWrapper$2->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper$2->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.WorkerWrapper$2->val$workDescription:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=9, insnsUnits=144, instructions=76, tries=2
        // const-string: "%s returned a null result. Treating it as a failure."
        // const-string: "%s returned a %s result."
        // const-string: "%s failed because it threw an exception/error"
        // const-string: "%s was cancelled"
        // type-ref: androidx.work.ListenableWorker$Result
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.WorkerWrapper$2->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$2->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$2->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$2->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper->mResult:androidx.work.ListenableWorker$Result
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$2->val$workDescription:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper->TAG:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$2->val$workDescription:java.lang.String
        // field-ref: androidx.work.impl.WorkerWrapper$2->this$0:androidx.work.impl.WorkerWrapper
        // field-ref: androidx.work.impl.WorkerWrapper$2->this$0:androidx.work.impl.WorkerWrapper
        // invoke: androidx.work.impl.utils.futures.SettableFuture.get():java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkerWrapper.onWorkFinished():void
        // invoke: androidx.work.impl.WorkerWrapper.onWorkFinished():void
    }
}
