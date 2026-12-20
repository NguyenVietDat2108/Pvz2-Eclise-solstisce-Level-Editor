package androidx.work.impl.utils;
// SourceFile: StatusRunnable.java from classes.dex
class StatusRunnable$2 extends androidx.work.impl.utils.StatusRunnable {
    final java.util.UUID val$id;
    final androidx.work.impl.WorkManagerImpl val$workManager;

    <init>(androidx.work.impl.WorkManagerImpl, java.util.UUID):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.StatusRunnable$2->val$workManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StatusRunnable$2->val$id:java.util.UUID
        // invoke: androidx.work.impl.utils.StatusRunnable.<init>():void
    }
    runInternal():androidx.work.WorkInfo {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // field-ref: androidx.work.impl.utils.StatusRunnable$2->val$workManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StatusRunnable$2->val$id:java.util.UUID
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkStatusPojoForId(java.lang.String):androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // invoke: androidx.work.impl.model.WorkSpec$WorkInfoPojo.toWorkInfo():androidx.work.WorkInfo
    }
    runInternal():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.utils.StatusRunnable$2.runInternal():androidx.work.WorkInfo
    }
}
