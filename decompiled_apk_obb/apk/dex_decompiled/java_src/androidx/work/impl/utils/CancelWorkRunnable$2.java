package androidx.work.impl.utils;
// SourceFile: CancelWorkRunnable.java from classes.dex
class CancelWorkRunnable$2 extends androidx.work.impl.utils.CancelWorkRunnable {
    final java.lang.String val$tag;
    final androidx.work.impl.WorkManagerImpl val$workManagerImpl;

    <init>(androidx.work.impl.WorkManagerImpl, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$2->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$2->val$tag:java.lang.String
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.<init>():void
    }
    runInternal():void {
        // registers=5, insnsUnits=60, instructions=30, tries=1
        // type-ref: java.lang.String
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$2->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$2->val$tag:java.lang.String
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$2->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$2->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getUnfinishedWorkWithTag(java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$2.cancel(androidx.work.impl.WorkManagerImpl, java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$2.reschedulePendingWorkers(androidx.work.impl.WorkManagerImpl):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
}
