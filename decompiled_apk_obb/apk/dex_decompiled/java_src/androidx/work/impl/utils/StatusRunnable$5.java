package androidx.work.impl.utils;
// SourceFile: StatusRunnable.java from classes.dex
class StatusRunnable$5 extends androidx.work.impl.utils.StatusRunnable {
    final androidx.work.WorkQuery val$querySpec;
    final androidx.work.impl.WorkManagerImpl val$workManager;

    <init>(androidx.work.impl.WorkManagerImpl, androidx.work.WorkQuery):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.StatusRunnable$5->val$workManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StatusRunnable$5->val$querySpec:androidx.work.WorkQuery
        // invoke: androidx.work.impl.utils.StatusRunnable.<init>():void
    }
    runInternal():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.utils.StatusRunnable$5.runInternal():java.util.List
    }
    runInternal():java.util.List {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.List
        // field-ref: androidx.work.impl.utils.StatusRunnable$5->val$workManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StatusRunnable$5->val$querySpec:androidx.work.WorkQuery
        // field-ref: androidx.work.impl.model.WorkSpec->WORK_INFO_MAPPER:androidx.arch.core.util.Function
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.rawWorkInfoDao():androidx.work.impl.model.RawWorkInfoDao
        // invoke: androidx.work.impl.utils.RawQueries.workQueryToRawQuery(androidx.work.WorkQuery):androidx.sqlite.db.SupportSQLiteQuery
        // invoke: androidx.work.impl.model.RawWorkInfoDao.getWorkInfoPojos(androidx.sqlite.db.SupportSQLiteQuery):java.util.List
        // invoke: androidx.arch.core.util.Function.apply(java.lang.Object):java.lang.Object
    }
}
