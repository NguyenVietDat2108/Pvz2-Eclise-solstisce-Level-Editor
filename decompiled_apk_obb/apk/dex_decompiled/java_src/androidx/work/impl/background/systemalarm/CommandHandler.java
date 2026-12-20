package androidx.work.impl.background.systemalarm;
// SourceFile: CommandHandler.java from classes.dex
public class CommandHandler implements androidx.work.impl.ExecutionListener {
    static final java.lang.String ACTION_CONSTRAINTS_CHANGED;
    static final java.lang.String ACTION_DELAY_MET;
    static final java.lang.String ACTION_EXECUTION_COMPLETED;
    static final java.lang.String ACTION_RESCHEDULE;
    static final java.lang.String ACTION_SCHEDULE_WORK;
    static final java.lang.String ACTION_STOP_WORK;
    private static final java.lang.String KEY_NEEDS_RESCHEDULE;
    private static final java.lang.String KEY_WORKSPEC_ID;
    private static final java.lang.String TAG;
    static final long WORK_PROCESSING_TIME_IN_MS;
    private final android.content.Context mContext;
    private final java.lang.Object mLock;
    private final java.util.Map mPendingDelayMet;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "CommandHandler"
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>(android.content.Context):void {
        // registers=2, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mPendingDelayMet:java.util.Map
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    static createConstraintsChangedIntent(android.content.Context):android.content.Intent {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "ACTION_CONSTRAINTS_CHANGED"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
    }
    static createDelayMetIntent(android.content.Context, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "ACTION_DELAY_MET"
        // const-string: "KEY_WORKSPEC_ID"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    static createExecutionCompletedIntent(android.content.Context, java.lang.String, boolean):android.content.Intent {
        // registers=5, insnsUnits=23, instructions=10, tries=0
        // const-string: "ACTION_EXECUTION_COMPLETED"
        // const-string: "KEY_WORKSPEC_ID"
        // const-string: "KEY_NEEDS_RESCHEDULE"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
    }
    static createRescheduleIntent(android.content.Context):android.content.Intent {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "ACTION_RESCHEDULE"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
    }
    static createScheduleWorkIntent(android.content.Context, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "ACTION_SCHEDULE_WORK"
        // const-string: "KEY_WORKSPEC_ID"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    static createStopWorkIntent(android.content.Context, java.lang.String):android.content.Intent {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "ACTION_STOP_WORK"
        // const-string: "KEY_WORKSPEC_ID"
        // type-ref: android.content.Intent
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmService
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    private handleConstraintsChanged(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=8, insnsUnits=34, instructions=17, tries=0
        // const-string: "Handling constraints changed %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mContext:android.content.Context
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler.<init>(android.content.Context, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler.handleConstraintsChanged():void
    }
    private handleDelayMet(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=11, insnsUnits=84, instructions=44, tries=1
        // const-string: "KEY_WORKSPEC_ID"
        // const-string: "Handing delay met for %s"
        // const-string: "WorkSpec %s is already being handled for ACTION_DELAY_MET"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mLock:java.lang.Object
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mPendingDelayMet:java.util.Map
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mPendingDelayMet:java.util.Map
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.DelayMetCommandHandler.<init>(android.content.Context, int, java.lang.String, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.background.systemalarm.DelayMetCommandHandler.handleProcessWork():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    private handleExecutionCompleted(android.content.Intent, int):void {
        // registers=9, insnsUnits=50, instructions=26, tries=0
        // const-string: "KEY_WORKSPEC_ID"
        // const-string: "KEY_NEEDS_RESCHEDULE"
        // const-string: "Handling onExecutionCompleted %s, %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.onExecuted(java.lang.String, boolean):void
    }
    private handleReschedule(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=8, insnsUnits=38, instructions=20, tries=0
        // const-string: "Handling reschedule %s, %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkManager():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.rescheduleEligibleWork():void
    }
    private handleScheduleWorkIntent(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=14, insnsUnits=236, instructions=111, tries=4
        // const-string: "KEY_WORKSPEC_ID"
        // const-string: "Handling schedule work for %s"
        // const-string: "Skipping scheduling "
        // const-string: " because it's no longer in the DB"
        // const-string: "because it is finished."
        // const-string: "Setting up Alarms for %s at %s"
        // const-string: "Opportunistically setting an alarm for %s at %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mContext:android.content.Context
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkManager():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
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
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.WorkInfo$State.isFinished():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.model.WorkSpec.calculateNextRunTime():long
        // invoke: androidx.work.impl.model.WorkSpec.hasConstraints():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkManager():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.background.systemalarm.Alarms.setAlarm(android.content.Context, androidx.work.impl.WorkManagerImpl, java.lang.String, long):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkManager():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.background.systemalarm.Alarms.setAlarm(android.content.Context, androidx.work.impl.WorkManagerImpl, java.lang.String, long):void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createConstraintsChangedIntent(android.content.Context):android.content.Intent
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher, android.content.Intent, int):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
    private handleStopWork(android.content.Intent, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=8, insnsUnits=53, instructions=26, tries=0
        // const-string: "KEY_WORKSPEC_ID"
        // const-string: "Handing stopWork work for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mContext:android.content.Context
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkManager():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.stopWork(java.lang.String):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkManager():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.background.systemalarm.Alarms.cancelAlarm(android.content.Context, androidx.work.impl.WorkManagerImpl, java.lang.String):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.onExecuted(java.lang.String, boolean):void
    }
    private static hasKeys(android.os.Bundle, java.lang.String[]):boolean {
        // registers=6, insnsUnits=29, instructions=19, tries=0
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
    }
    hasPendingCommands():boolean {
        // registers=3, insnsUnits=19, instructions=14, tries=1
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mLock:java.lang.Object
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mPendingDelayMet:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public onExecuted(java.lang.String, boolean):void {
        // registers=5, insnsUnits=21, instructions=13, tries=1
        // type-ref: androidx.work.impl.ExecutionListener
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mLock:java.lang.Object
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->mPendingDelayMet:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.ExecutionListener.onExecuted(java.lang.String, boolean):void
    }
    onHandleIntent(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=9, insnsUnits=143, instructions=72, tries=0
        // const-string: "ACTION_CONSTRAINTS_CHANGED"
        // const-string: "ACTION_RESCHEDULE"
        // const-string: "KEY_WORKSPEC_ID"
        // const-string: "Invalid request for %s, requires %s."
        // const-string: "ACTION_SCHEDULE_WORK"
        // const-string: "ACTION_DELAY_MET"
        // const-string: "ACTION_STOP_WORK"
        // const-string: "ACTION_EXECUTION_COMPLETED"
        // const-string: "Ignoring intent %s"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.CommandHandler->TAG:java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.handleConstraintsChanged(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.handleReschedule(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.hasKeys(android.os.Bundle, java.lang.String[]):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.handleScheduleWorkIntent(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.handleDelayMet(android.content.Intent, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.handleStopWork(android.content.Intent, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.handleExecutionCompleted(android.content.Intent, int):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
}
