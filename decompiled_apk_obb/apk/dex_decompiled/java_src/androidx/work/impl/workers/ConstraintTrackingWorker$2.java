package androidx.work.impl.workers;
// SourceFile: ConstraintTrackingWorker.java from classes.dex
class ConstraintTrackingWorker$2 implements java.lang.Runnable {
    final androidx.work.impl.workers.ConstraintTrackingWorker this$0;
    final com.google.common.util.concurrent.ListenableFuture val$innerFuture;

    <init>(androidx.work.impl.workers.ConstraintTrackingWorker, com.google.common.util.concurrent.ListenableFuture):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker$2->this$0:androidx.work.impl.workers.ConstraintTrackingWorker
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker$2->val$innerFuture:com.google.common.util.concurrent.ListenableFuture
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=31, instructions=18, tries=1
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker$2->this$0:androidx.work.impl.workers.ConstraintTrackingWorker
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker$2->this$0:androidx.work.impl.workers.ConstraintTrackingWorker
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mAreConstraintsUnmet:boolean
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker$2->this$0:androidx.work.impl.workers.ConstraintTrackingWorker
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker$2->this$0:androidx.work.impl.workers.ConstraintTrackingWorker
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.workers.ConstraintTrackingWorker$2->val$innerFuture:com.google.common.util.concurrent.ListenableFuture
        // invoke: androidx.work.impl.workers.ConstraintTrackingWorker.setFutureRetry():void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setFuture(com.google.common.util.concurrent.ListenableFuture):boolean
    }
}
