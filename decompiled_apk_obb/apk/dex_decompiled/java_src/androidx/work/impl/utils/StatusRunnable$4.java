package androidx.work.impl.utils;
// SourceFile: StatusRunnable.java from classes.dex
class StatusRunnable$4 extends androidx.work.impl.utils.StatusRunnable {
    final java.lang.String val$name;
    final androidx.work.impl.WorkManagerImpl val$workManager;

    <init>(androidx.work.impl.WorkManagerImpl, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.StatusRunnable$4->val$workManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StatusRunnable$4->val$name:java.lang.String
        // invoke: androidx.work.impl.utils.StatusRunnable.<init>():void
    }
    runInternal():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.utils.StatusRunnable$4.runInternal():java.util.List
    }
    runInternal():java.util.List {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: java.util.List
        // field-ref: androidx.work.impl.utils.StatusRunnable$4->val$workManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StatusRunnable$4->val$name:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->WORK_INFO_MAPPER:androidx.arch.core.util.Function
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkStatusPojoForName(java.lang.String):java.util.List
        // invoke: androidx.arch.core.util.Function.apply(java.lang.Object):java.lang.Object
    }
}
