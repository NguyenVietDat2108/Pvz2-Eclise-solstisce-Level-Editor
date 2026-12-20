package androidx.work.impl.utils;
// SourceFile: CancelWorkRunnable.java from classes.dex
class CancelWorkRunnable$1 extends androidx.work.impl.utils.CancelWorkRunnable {
    final java.util.UUID val$id;
    final androidx.work.impl.WorkManagerImpl val$workManagerImpl;

    <init>(androidx.work.impl.WorkManagerImpl, java.util.UUID):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$1->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$1->val$id:java.util.UUID
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.<init>():void
    }
    runInternal():void {
        // registers=4, insnsUnits=37, instructions=17, tries=1
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$1->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$1->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$1->val$id:java.util.UUID
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$1->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$1.cancel(androidx.work.impl.WorkManagerImpl, java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$1.reschedulePendingWorkers(androidx.work.impl.WorkManagerImpl):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
}
