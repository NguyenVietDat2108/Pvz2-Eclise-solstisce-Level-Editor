package androidx.work.impl.utils;
// SourceFile: CancelWorkRunnable.java from classes.dex
class CancelWorkRunnable$3 extends androidx.work.impl.utils.CancelWorkRunnable {
    final boolean val$allowReschedule;
    final java.lang.String val$name;
    final androidx.work.impl.WorkManagerImpl val$workManagerImpl;

    <init>(androidx.work.impl.WorkManagerImpl, java.lang.String, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$3->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$3->val$name:java.lang.String
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$3->val$allowReschedule:boolean
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.<init>():void
    }
    runInternal():void {
        // registers=5, insnsUnits=64, instructions=32, tries=1
        // type-ref: java.lang.String
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$3->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$3->val$name:java.lang.String
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$3->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$3->val$allowReschedule:boolean
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$3->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getUnfinishedWorkWithName(java.lang.String):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$3.cancel(androidx.work.impl.WorkManagerImpl, java.lang.String):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$3.reschedulePendingWorkers(androidx.work.impl.WorkManagerImpl):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
}
