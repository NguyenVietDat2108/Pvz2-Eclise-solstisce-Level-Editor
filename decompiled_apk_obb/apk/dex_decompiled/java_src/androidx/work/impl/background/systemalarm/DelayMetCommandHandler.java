package androidx.work.impl.background.systemalarm;
// SourceFile: DelayMetCommandHandler.java from classes.dex
public class DelayMetCommandHandler implements androidx.work.impl.constraints.WorkConstraintsCallback, androidx.work.impl.ExecutionListener, androidx.work.impl.utils.WorkTimer$TimeLimitExceededListener {
    private static final int STATE_INITIAL;
    private static final int STATE_START_REQUESTED;
    private static final int STATE_STOP_REQUESTED;
    private static final java.lang.String TAG;
    private final android.content.Context mContext;
    private int mCurrentState;
    private final androidx.work.impl.background.systemalarm.SystemAlarmDispatcher mDispatcher;
    private boolean mHasConstraints;
    private final java.lang.Object mLock;
    private final int mStartId;
    private android.os.PowerManager$WakeLock mWakeLock;
    private final androidx.work.impl.constraints.WorkConstraintsTracker mWorkConstraintsTracker;
    private final java.lang.String mWorkSpecId;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "DelayMetCommandHandler"
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>(android.content.Context, int, java.lang.String, androidx.work.impl.background.systemalarm.SystemAlarmDispatcher):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // type-ref: androidx.work.impl.constraints.WorkConstraintsTracker
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mStartId:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mHasConstraints:boolean
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mCurrentState:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.constraints.WorkConstraintsCallback):void
        // invoke: java.lang.Object.<init>():void
    }
    private cleanUp():void {
        // registers=9, insnsUnits=69, instructions=37, tries=1
        // const-string: "Releasing wakelock %s for WorkSpec %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mLock:java.lang.Object
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWakeLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWakeLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWakeLock:android.os.PowerManager$WakeLock
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.reset():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkTimer():androidx.work.impl.utils.WorkTimer
        // invoke: androidx.work.impl.utils.WorkTimer.stopTimer(java.lang.String):void
        // invoke: android.os.PowerManager$WakeLock.isHeld():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.os.PowerManager$WakeLock.release():void
    }
    private stopWork():void {
        // registers=9, insnsUnits=161, instructions=82, tries=1
        // const-string: "Stopping work for WorkSpec %s"
        // const-string: "WorkSpec %s needs to be rescheduled"
        // const-string: "Processor does not have WorkSpec %s. No need to reschedule "
        // const-string: "Already stopped work for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mLock:java.lang.Object
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mCurrentState:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mCurrentState:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mStartId:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mStartId:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createStopWorkIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher, android.content.Intent, int):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.isEnqueued(java.lang.String):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createScheduleWorkIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher, android.content.Intent, int):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    handleProcessWork():void {
        // registers=7, insnsUnits=138, instructions=69, tries=0
        // const-string: "%s (%s)"
        // const-string: "Acquiring wakelock %s for WorkSpec %s"
        // const-string: "No constraints for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mStartId:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWakeLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWakeLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWakeLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mHasConstraints:boolean
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.impl.utils.WakeLocks.newWakeLock(android.content.Context, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkManager():androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.impl.background.systemalarm.DelayMetCommandHandler.stopWork():void
        // invoke: androidx.work.impl.model.WorkSpec.hasConstraints():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.impl.background.systemalarm.DelayMetCommandHandler.onAllConstraintsMet(java.util.List):void
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.replace(java.lang.Iterable):void
    }
    public onAllConstraintsMet(java.util.List):void {
        // registers=8, insnsUnits=104, instructions=55, tries=1
        // const-string: "onAllConstraintsMet for %s"
        // const-string: "Already started work for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mLock:java.lang.Object
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mCurrentState:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mCurrentState:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.startWork(java.lang.String):boolean
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.getWorkTimer():androidx.work.impl.utils.WorkTimer
        // invoke: androidx.work.impl.utils.WorkTimer.startTimer(java.lang.String, long, androidx.work.impl.utils.WorkTimer$TimeLimitExceededListener):void
        // invoke: androidx.work.impl.background.systemalarm.DelayMetCommandHandler.cleanUp():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    public onAllConstraintsNotMet(java.util.List):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.background.systemalarm.DelayMetCommandHandler.stopWork():void
    }
    public onExecuted(java.lang.String, boolean):void {
        // registers=8, insnsUnits=78, instructions=38, tries=0
        // const-string: "onExecuted %s, %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mStartId:int
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mHasConstraints:boolean
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->mStartId:int
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.DelayMetCommandHandler.cleanUp():void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createScheduleWorkIntent(android.content.Context, java.lang.String):android.content.Intent
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher, android.content.Intent, int):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
        // invoke: androidx.work.impl.background.systemalarm.CommandHandler.createConstraintsChangedIntent(android.content.Context):android.content.Intent
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable.<init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher, android.content.Intent, int):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.postOnMainThread(java.lang.Runnable):void
    }
    public onTimeLimitExceeded(java.lang.String):void {
        // registers=6, insnsUnits=27, instructions=14, tries=0
        // const-string: "Exceeded time limits on execution for %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.DelayMetCommandHandler->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.DelayMetCommandHandler.stopWork():void
    }
}
