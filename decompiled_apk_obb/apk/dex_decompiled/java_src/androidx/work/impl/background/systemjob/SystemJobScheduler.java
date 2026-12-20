package androidx.work.impl.background.systemjob;
// SourceFile: SystemJobScheduler.java from classes.dex
public class SystemJobScheduler implements androidx.work.impl.Scheduler {
    private static final java.lang.String TAG;
    private final android.content.Context mContext;
    private final android.app.job.JobScheduler mJobScheduler;
    private final androidx.work.impl.background.systemjob.SystemJobInfoConverter mSystemJobInfoConverter;
    private final androidx.work.impl.WorkManagerImpl mWorkManager;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "SystemJobScheduler"
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.impl.WorkManagerImpl):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // const-string: "jobscheduler"
        // type-ref: android.app.job.JobScheduler
        // type-ref: androidx.work.impl.background.systemjob.SystemJobInfoConverter
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.work.impl.background.systemjob.SystemJobInfoConverter.<init>(android.content.Context):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.<init>(android.content.Context, androidx.work.impl.WorkManagerImpl, android.app.job.JobScheduler, androidx.work.impl.background.systemjob.SystemJobInfoConverter):void
    }
    public <init>(android.content.Context, androidx.work.impl.WorkManagerImpl, android.app.job.JobScheduler, androidx.work.impl.background.systemjob.SystemJobInfoConverter):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mJobScheduler:android.app.job.JobScheduler
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mSystemJobInfoConverter:androidx.work.impl.background.systemjob.SystemJobInfoConverter
        // invoke: java.lang.Object.<init>():void
    }
    public static cancelAll(android.content.Context):void {
        // registers=3, insnsUnits=47, instructions=24, tries=0
        // const-string: "jobscheduler"
        // type-ref: android.app.job.JobScheduler
        // type-ref: android.app.job.JobInfo
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.getPendingJobs(android.content.Context, android.app.job.JobScheduler):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.job.JobInfo.getId():int
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.cancelJobById(android.app.job.JobScheduler, int):void
    }
    private static cancelJobById(android.app.job.JobScheduler, int):void {
        // registers=8, insnsUnits=39, instructions=21, tries=1
        // const-string: "Exception while trying to cancel job (%d)"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // invoke: android.app.job.JobScheduler.cancel(int):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    private static getPendingJobIds(android.content.Context, android.app.job.JobScheduler, java.lang.String):java.util.List {
        // registers=5, insnsUnits=53, instructions=28, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.app.job.JobInfo
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.getPendingJobs(android.content.Context, android.app.job.JobScheduler):java.util.List
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.getWorkSpecIdFromJobInfo(android.app.job.JobInfo):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.app.job.JobInfo.getId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static getPendingJobs(android.content.Context, android.app.job.JobScheduler):java.util.List {
        // registers=7, insnsUnits=75, instructions=40, tries=1
        // const-string: "getAllPendingJobs() is not reliable on this device."
        // type-ref: java.lang.Throwable[]
        // type-ref: java.util.ArrayList
        // type-ref: android.content.ComponentName
        // type-ref: androidx.work.impl.background.systemjob.SystemJobService
        // type-ref: android.app.job.JobInfo
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // invoke: android.app.job.JobScheduler.getAllPendingJobs():java.util.List
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.job.JobInfo.getService():android.content.ComponentName
        // invoke: android.content.ComponentName.equals(java.lang.Object):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private static getWorkSpecIdFromJobInfo(android.app.job.JobInfo):java.lang.String {
        // registers=3, insnsUnits=21, instructions=12, tries=1
        // const-string: "EXTRA_WORK_SPEC_ID"
        // invoke: android.app.job.JobInfo.getExtras():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.containsKey(java.lang.String):boolean
        // invoke: android.os.PersistableBundle.getString(java.lang.String):java.lang.String
    }
    public static reconcileJobs(android.content.Context, androidx.work.impl.WorkManagerImpl):boolean {
        // registers=9, insnsUnits=168, instructions=85, tries=1
        // const-string: "jobscheduler"
        // const-string: "Reconciling jobs"
        // type-ref: android.app.job.JobScheduler
        // type-ref: java.util.HashSet
        // type-ref: android.app.job.JobInfo
        // type-ref: java.lang.String
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.getPendingJobs(android.content.Context, android.app.job.JobScheduler):java.util.List
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao
        // invoke: androidx.work.impl.model.SystemIdInfoDao.getWorkSpecIds():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.getWorkSpecIdFromJobInfo(android.app.job.JobInfo):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: android.app.job.JobInfo.getId():int
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.cancelJobById(android.app.job.JobScheduler, int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao.markWorkSpecScheduled(java.lang.String, long):int
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    public cancel(java.lang.String):void {
        // registers=5, insnsUnits=56, instructions=28, tries=0
        // type-ref: java.lang.Integer
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mJobScheduler:android.app.job.JobScheduler
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mJobScheduler:android.app.job.JobScheduler
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.getPendingJobIds(android.content.Context, android.app.job.JobScheduler, java.lang.String):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.cancelJobById(android.app.job.JobScheduler, int):void
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao
        // invoke: androidx.work.impl.model.SystemIdInfoDao.removeSystemIdInfo(java.lang.String):void
    }
    public hasLimitedSchedulingSlots():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public schedule(androidx.work.impl.model.WorkSpec[]):void {
        // registers=12, insnsUnits=272, instructions=129, tries=2
        // const-string: "Skipping scheduling "
        // const-string: " because it's no longer in the DB"
        // const-string: " because it is no longer enqueued"
        // type-ref: androidx.work.impl.utils.IdGenerator
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.model.SystemIdInfo
        // type-ref: java.lang.Integer
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.SystemIdInfo->systemId:int
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mJobScheduler:android.app.job.JobScheduler
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.utils.IdGenerator.<init>(androidx.work.impl.WorkDatabase):void
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao
        // invoke: androidx.work.impl.model.SystemIdInfoDao.getSystemIdInfo(java.lang.String):androidx.work.impl.model.SystemIdInfo
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.Configuration.getMinJobSchedulerId():int
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.Configuration.getMaxJobSchedulerId():int
        // invoke: androidx.work.impl.utils.IdGenerator.nextJobSchedulerIdWithRange(int, int):int
        // invoke: androidx.work.impl.model.SystemIdInfo.<init>(java.lang.String, int):void
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.systemIdInfoDao():androidx.work.impl.model.SystemIdInfoDao
        // invoke: androidx.work.impl.model.SystemIdInfoDao.insertSystemIdInfo(androidx.work.impl.model.SystemIdInfo):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.scheduleInternal(androidx.work.impl.model.WorkSpec, int):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.getPendingJobIds(android.content.Context, android.app.job.JobScheduler, java.lang.String):java.util.List
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.indexOf(java.lang.Object):int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.Configuration.getMinJobSchedulerId():int
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.Configuration.getMaxJobSchedulerId():int
        // invoke: androidx.work.impl.utils.IdGenerator.nextJobSchedulerIdWithRange(int, int):int
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.scheduleInternal(androidx.work.impl.model.WorkSpec, int):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    public scheduleInternal(androidx.work.impl.model.WorkSpec, int):void {
        // registers=11, insnsUnits=222, instructions=113, tries=1
        // const-string: "Scheduling work ID %s Job ID %s"
        // const-string: "Unable to schedule work ID %s"
        // const-string: "Scheduling a non-expedited job (work ID %s)"
        // const-string: "Unable to schedule %s"
        // const-string: "JobScheduler 100 job limit exceeded.  We count %d WorkManager jobs in JobScheduler; we have %d tracked jobs in our DB; our Configuration limit is %d."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mSystemJobInfoConverter:androidx.work.impl.background.systemjob.SystemJobInfoConverter
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mJobScheduler:android.app.job.JobScheduler
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->outOfQuotaPolicy:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.OutOfQuotaPolicy->RUN_AS_NON_EXPEDITED_WORK_REQUEST:androidx.work.OutOfQuotaPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mJobScheduler:android.app.job.JobScheduler
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->mWorkManager:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobScheduler->TAG:java.lang.String
        // invoke: androidx.work.impl.background.systemjob.SystemJobInfoConverter.convert(androidx.work.impl.model.WorkSpec, int):android.app.job.JobInfo
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.app.job.JobScheduler.schedule(android.app.job.JobInfo):int
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.scheduleInternal(androidx.work.impl.model.WorkSpec, int):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.getPendingJobs(android.content.Context, android.app.job.JobScheduler):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.Locale.getDefault():java.util.Locale
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getScheduledWork():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.Configuration.getMaxSchedulerLimit():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
