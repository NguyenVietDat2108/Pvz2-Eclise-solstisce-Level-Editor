package androidx.work.impl.background.systemalarm;
// SourceFile: SystemAlarmScheduler.java from classes.dex
public class SystemAlarmScheduler implements androidx.work.impl.Scheduler {
    private static final java.lang.String TAG;
    private final android.content.Context mContext;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "SystemAlarmScheduler"
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmScheduler->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmScheduler->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    private scheduleWorkSpec(androidx.work.impl.model.WorkSpec):void {
        // registers=7, insnsUnits=39, instructions=20, tries=0
        // const-string: "Scheduling work with workSpecId %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmScheduler->mContext:android.content.Context
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createScheduleWorkIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
    }
    public cancel(java.lang.String):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmScheduler->mContext:android.content.Context
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createStopWorkIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
    }
    public hasLimitedSchedulingSlots():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public schedule(androidx.work.impl.model.WorkSpec[]):void {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmScheduler.scheduleWorkSpec(androidx.work.impl.model.WorkSpec):void
    }
}
