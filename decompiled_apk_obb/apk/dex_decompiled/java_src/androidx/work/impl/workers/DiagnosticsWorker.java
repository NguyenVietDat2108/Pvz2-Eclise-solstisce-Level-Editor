package androidx.work.impl.workers;
// SourceFile: DiagnosticsWorker.java from classes.dex
public class DiagnosticsWorker extends androidx.work.Worker {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "DiagnosticsWrkr"
        // field-ref: androidx.work.impl.workers.DiagnosticsWorker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.WorkerParameters):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.Worker.<init>(android.content.Context, androidx.work.WorkerParameters):void
    }
    private static workSpecRow(androidx.work.impl.model.WorkSpec, java.lang.String, java.lang.Integer, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=38, instructions=23, tries=0
        // const-string: "\n%s\t %s\t %s\t %s\t %s\t %s\t"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->workerClassName:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // invoke: androidx.work.WorkInfo$State.name():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
    }
    private static workSpecRows(androidx.work.impl.model.WorkNameDao, androidx.work.impl.model.WorkTagDao, androidx.work.impl.model.SystemIdInfoDao, java.util.List):java.lang.String {
        // registers=10, insnsUnits=97, instructions=50, tries=0
        // const-string: "Job Id"
        // const-string: "Alarm Id"
        // const-string: "\n Id \t Class Name\t %s\t State\t Unique Name\t Tags\t"
        // const-string: ","
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: androidx.work.impl.model.WorkSpec
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.SystemIdInfo->systemId:int
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.SystemIdInfoDao.getSystemIdInfo(java.lang.String):androidx.work.impl.model.SystemIdInfo
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.work.impl.model.WorkNameDao.getNamesForWorkSpecId(java.lang.String):java.util.List
        // invoke: androidx.work.impl.model.WorkTagDao.getTagsForWorkSpecId(java.lang.String):java.util.List
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: androidx.work.impl.workers.DiagnosticsWorker.workSpecRow(androidx.work.impl.model.WorkSpec, java.lang.String, java.lang.Integer, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public doWork():androidx.work.ListenableWorker$Result {
        // registers=12, insnsUnits=163, instructions=80, tries=0
        // const-string: "Recently completed work:\n\n"
        // const-string: "Running work:\n\n"
        // const-string: "Enqueued work:\n\n"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // field-ref: java.util.concurrent.TimeUnit->DAYS:java.util.concurrent.TimeUnit
        // field-ref: androidx.work.impl.workers.DiagnosticsWorker->TAG:java.lang.String
        // field-ref: androidx.work.impl.workers.DiagnosticsWorker->TAG:java.lang.String
        // field-ref: androidx.work.impl.workers.DiagnosticsWorker->TAG:java.lang.String
        // invoke: androidx.work.impl.workers.DiagnosticsWorker.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.WorkDatabase.workNameDao():androidx.work.impl.model.WorkNameDao
        // invoke: androidx.work.impl.WorkDatabase.workTagDao():androidx.work.impl.model.WorkTagDao
        // invoke: androidx.work.impl.WorkDatabase.systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: androidx.work.impl.model.WorkSpecDao.getRecentlyCompletedWork(long):java.util.List
        // invoke: androidx.work.impl.model.WorkSpecDao.getRunningWork():java.util.List
        // invoke: androidx.work.impl.model.WorkSpecDao.getAllEligibleWorkSpecsForScheduling(int):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.impl.workers.DiagnosticsWorker.workSpecRows(androidx.work.impl.model.WorkNameDao, androidx.work.impl.model.WorkTagDao, androidx.work.impl.model.SystemIdInfoDao, java.util.List):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.impl.workers.DiagnosticsWorker.workSpecRows(androidx.work.impl.model.WorkNameDao, androidx.work.impl.model.WorkTagDao, androidx.work.impl.model.SystemIdInfoDao, java.util.List):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.impl.workers.DiagnosticsWorker.workSpecRows(androidx.work.impl.model.WorkNameDao, androidx.work.impl.model.WorkTagDao, androidx.work.impl.model.SystemIdInfoDao, java.util.List):java.lang.String
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.ListenableWorker$Result.success():androidx.work.ListenableWorker$Result
    }
}
