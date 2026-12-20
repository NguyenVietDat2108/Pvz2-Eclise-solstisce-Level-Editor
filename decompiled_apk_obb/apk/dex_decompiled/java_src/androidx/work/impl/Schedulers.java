package androidx.work.impl;
// SourceFile: Schedulers.java from classes.dex
public class Schedulers {
    public static final java.lang.String GCM_SCHEDULER;
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "Schedulers"
        // field-ref: androidx.work.impl.Schedulers->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static createBestAvailableBackgroundScheduler(android.content.Context, androidx.work.impl.WorkManagerImpl):androidx.work.impl.Scheduler {
        // registers=6, insnsUnits=62, instructions=30, tries=0
        // const-string: "Created SystemJobScheduler and enabled SystemJobService"
        // const-string: "Created SystemAlarmScheduler"
        // type-ref: androidx.work.impl.background.systemjob.SystemJobScheduler
        // type-ref: androidx.work.impl.background.systemjob.SystemJobService
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmScheduler
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmService
        // type-ref: java.lang.Throwable[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.Schedulers->TAG:java.lang.String
        // field-ref: androidx.work.impl.Schedulers->TAG:java.lang.String
        // invoke: androidx.work.impl.background.systemjob.SystemJobScheduler.<init>(android.content.Context, androidx.work.impl.WorkManagerImpl):void
        // invoke: androidx.work.impl.utils.PackageManagerHelper.setComponentEnabled(android.content.Context, java.lang.Class, boolean):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.Schedulers.tryCreateGcmBasedScheduler(android.content.Context):androidx.work.impl.Scheduler
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmScheduler.<init>(android.content.Context):void
        // invoke: androidx.work.impl.utils.PackageManagerHelper.setComponentEnabled(android.content.Context, java.lang.Class, boolean):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public static schedule(androidx.work.Configuration, androidx.work.impl.WorkDatabase, java.util.List):void {
        // registers=9, insnsUnits=170, instructions=85, tries=1
        // type-ref: androidx.work.impl.model.WorkSpec
        // type-ref: androidx.work.impl.model.WorkSpec[]
        // type-ref: androidx.work.impl.model.WorkSpec[]
        // type-ref: androidx.work.impl.Scheduler
        // type-ref: androidx.work.impl.model.WorkSpec[]
        // type-ref: androidx.work.impl.model.WorkSpec[]
        // type-ref: androidx.work.impl.Scheduler
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // invoke: java.util.List.size():int
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.Configuration.getMaxSchedulerLimit():int
        // invoke: androidx.work.impl.model.WorkSpecDao.getEligibleWorkForScheduling(int):java.util.List
        // invoke: androidx.work.impl.model.WorkSpecDao.getAllEligibleWorkSpecsForScheduling(int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao.markWorkSpecScheduled(java.lang.String, long):int
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.Scheduler.hasLimitedSchedulingSlots():boolean
        // invoke: androidx.work.impl.Scheduler.schedule(androidx.work.impl.model.WorkSpec[]):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.Scheduler.hasLimitedSchedulingSlots():boolean
        // invoke: androidx.work.impl.Scheduler.schedule(androidx.work.impl.model.WorkSpec[]):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    private static tryCreateGcmBasedScheduler(android.content.Context):androidx.work.impl.Scheduler {
        // registers=8, insnsUnits=68, instructions=36, tries=1
        // const-string: "androidx.work.impl.background.gcm.GcmScheduler"
        // const-string: "Created %s"
        // const-string: "Unable to create GCM Scheduler"
        // type-ref: java.lang.Class[]
        // type-ref: android.content.Context
        // type-ref: java.lang.Object[]
        // type-ref: androidx.work.impl.Scheduler
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.Schedulers->TAG:java.lang.String
        // field-ref: androidx.work.impl.Schedulers->TAG:java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
}
