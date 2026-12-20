package androidx.work.impl.utils;
// SourceFile: CancelWorkRunnable.java from classes.dex
class CancelWorkRunnable$4 extends androidx.work.impl.utils.CancelWorkRunnable {
    final androidx.work.impl.WorkManagerImpl val$workManagerImpl;

    <init>(androidx.work.impl.WorkManagerImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$4->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.<init>():void
    }
    runInternal():void {
        // registers=5, insnsUnits=71, instructions=35, tries=1
        // type-ref: java.lang.String
        // type-ref: androidx.work.impl.utils.PreferenceUtils
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$4->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$4->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable$4->val$workManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getAllUnfinishedWork():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$4.cancel(androidx.work.impl.WorkManagerImpl, java.lang.String):void
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.utils.PreferenceUtils.<init>(androidx.work.impl.WorkDatabase):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.impl.utils.PreferenceUtils.setLastCancelAllTimeMillis(long):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
}
