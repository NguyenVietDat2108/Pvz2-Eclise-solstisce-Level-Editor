package androidx.work;
// SourceFile: Worker.java from classes.dex
class Worker$1 implements java.lang.Runnable {
    final androidx.work.Worker this$0;

    <init>(androidx.work.Worker):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.Worker$1->this$0:androidx.work.Worker
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=23, instructions=12, tries=1
        // field-ref: androidx.work.Worker$1->this$0:androidx.work.Worker
        // field-ref: androidx.work.Worker$1->this$0:androidx.work.Worker
        // field-ref: androidx.work.Worker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.Worker$1->this$0:androidx.work.Worker
        // field-ref: androidx.work.Worker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.Worker.doWork():androidx.work.ListenableWorker$Result
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
    }
}
