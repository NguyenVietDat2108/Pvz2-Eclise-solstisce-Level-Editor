package androidx.work.impl.background.systemalarm;
// SourceFile: ConstraintsCommandHandler.java from classes.dex
class ConstraintsCommandHandler {
    private static final java.lang.String TAG;
    private final android.content.Context mContext;
    private final androidx.work.impl.background.systemalarm.SystemAlarmDispatcher mDispatcher;
    private final int mStartId;
    private final androidx.work.impl.constraints.WorkConstraintsTracker mWorkConstraintsTracker;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "ConstraintsCmdHandler"
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>(android.content.Context, int, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mStartId:int
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.constraints.WorkConstraintsCallback):void
    }
    handleConstraintsChanged():void {
        // registers=10, insnsUnits=151, instructions=74, tries=0
        // const-string: "Creating a delay_met command for workSpec with id (%s)"
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec
        // type-ref: androidx.work.impl.model.WorkSpec
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mStartId:int
        // field-ref: androidx.work.impl.background.systemalarm.ConstraintsCommandHandler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkManager():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getScheduledWork():java.util.List
        // invoke: androidx.work.impl.background.systemalarm.ConstraintProxy.updateAll(android.content.Context, java.util.List):void
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.replace(java.lang.Iterable):void
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpec.calculateNextRunTime():long
        // invoke: androidx.work.impl.model.WorkSpec.hasConstraints():boolean
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.areAllConstraintsMet(java.lang.String):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createDelayMetIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher, android.content.Intent, int):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.reset():void
    }
}
