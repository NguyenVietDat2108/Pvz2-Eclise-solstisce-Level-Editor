package androidx.work.impl.utils;
// SourceFile: WorkForegroundRunnable.java from classes.dex
class WorkForegroundRunnable$1 implements java.lang.Runnable {
    final androidx.work.impl.utils.WorkForegroundRunnable this$0;
    final androidx.work.impl.utils.futures.SettableFuture val$foregroundFuture;

    <init>(androidx.work.impl.utils.WorkForegroundRunnable, androidx.work.impl.utils.futures.SettableFuture):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$1->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$1->val$foregroundFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$1->val$foregroundFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable$1->this$0:androidx.work.impl.utils.WorkForegroundRunnable
        // field-ref: androidx.work.impl.utils.WorkForegroundRunnable->mWorker:androidx.work.ListenableWorker
        // invoke: androidx.work.ListenableWorker.getForegroundInfoAsync():com.google.common.util.concurrent.ListenableFuture
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setFuture(com.google.common.util.concurrent.ListenableFuture):boolean
    }
}
