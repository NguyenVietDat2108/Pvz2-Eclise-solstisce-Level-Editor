package androidx.work.impl.background.greedy;
// SourceFile: GreedyScheduler.java from classes.dex
public class GreedyScheduler implements androidx.work.impl.Scheduler, androidx.work.impl.constraints.WorkConstraintsCallback, androidx.work.impl.ExecutionListener {
    private static final java.lang.String TAG;
    private final java.util.Set mConstrainedWorkSpecs;
    private final android.content.Context mContext;
    private androidx.work.impl.background.greedy.DelayedWorkTracker mDelayedWorkTracker;
    java.lang.Boolean mInDefaultProcess;
    private final java.lang.Object mLock;
    private boolean mRegisteredExecutionListener;
    private final androidx.work.impl.constraints.WorkConstraintsTracker mWorkConstraintsTracker;
    private final androidx.work.impl.WorkManagerImpl mWorkManagerImpl;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "GreedyScheduler"
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.WorkManagerImpl):void {
        // registers=6, insnsUnits=40, instructions=18, tries=0
        // type-ref: java.util.HashSet
        // type-ref: androidx.work.impl.constraints.WorkConstraintsTracker
        // type-ref: androidx.work.impl.background.greedy.DelayedWorkTracker
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mConstrainedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mDelayedWorkTracker:androidx.work.impl.background.greedy.DelayedWorkTracker
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.<init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.constraints.WorkConstraintsCallback):void
        // invoke: androidx.work.Configuration.getRunnableScheduler():androidx.work.RunnableScheduler
        // invoke: androidx.work.impl.background.greedy.DelayedWorkTracker.<init>(androidx.work.impl.background.greedy.GreedyScheduler, androidx.work.RunnableScheduler):void
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context, androidx.work.impl.WorkManagerImpl, androidx.work.impl.constraints.WorkConstraintsTracker):void {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mConstrainedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private checkDefaultProcess():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mContext:android.content.Context
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mInDefaultProcess:java.lang.Boolean
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.impl.utils.ProcessUtils.isDefaultProcess(android.content.Context, androidx.work.Configuration):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private registerExecutionListenerIfNeeded():void {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mRegisteredExecutionListener:boolean
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mRegisteredExecutionListener:boolean
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.addExecutionListener(androidx.work.impl.ExecutionListener):void
    }
    private removeConstraintTrackingFor(java.lang.String):void {
        // registers=9, insnsUnits=71, instructions=39, tries=1
        // const-string: "Stopping tracking for %s"
        // type-ref: androidx.work.impl.model.WorkSpec
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mLock:java.lang.Object
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mConstrainedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mConstrainedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mConstrainedWorkSpecs:java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.replace(java.lang.Iterable):void
    }
    public cancel(java.lang.String):void {
        // registers=7, insnsUnits=68, instructions=33, tries=0
        // const-string: "Ignoring schedule request in non-main process"
        // const-string: "Cancelling work ID %s"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mInDefaultProcess:java.lang.Boolean
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mInDefaultProcess:java.lang.Boolean
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mDelayedWorkTracker:androidx.work.impl.background.greedy.DelayedWorkTracker
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.background.greedy.GreedyScheduler.checkDefaultProcess():void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.greedy.GreedyScheduler.registerExecutionListenerIfNeeded():void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.greedy.DelayedWorkTracker.unschedule(java.lang.String):void
        // invoke: androidx.work.impl.WorkManagerImpl.stopWork(java.lang.String):void
    }
    public hasLimitedSchedulingSlots():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onAllConstraintsMet(java.util.List):void {
        // registers=8, insnsUnits=46, instructions=24, tries=0
        // const-string: "Constraints met: Scheduling work ID %s"
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.startWork(java.lang.String):void
    }
    public onAllConstraintsNotMet(java.util.List):void {
        // registers=8, insnsUnits=46, instructions=24, tries=0
        // const-string: "Constraints not met: Cancelling work ID %s"
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.stopWork(java.lang.String):void
    }
    public onExecuted(java.lang.String, boolean):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.background.greedy.GreedyScheduler.removeConstraintTrackingFor(java.lang.String):void
    }
    public schedule(androidx.work.impl.model.WorkSpec[]):void {
        // registers=15, insnsUnits=253, instructions=127, tries=1
        // const-string: "Ignoring schedule request in a secondary process"
        // const-string: "Ignoring WorkSpec %s, Requires device idle."
        // const-string: "Ignoring WorkSpec %s, Requires ContentUri triggers."
        // const-string: "Starting work for %s"
        // const-string: "Starting tracking for [%s]"
        // const-string: ","
        // type-ref: java.lang.Throwable[]
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mInDefaultProcess:java.lang.Boolean
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mInDefaultProcess:java.lang.Boolean
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mDelayedWorkTracker:androidx.work.impl.background.greedy.DelayedWorkTracker
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mLock:java.lang.Object
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mConstrainedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mWorkConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mConstrainedWorkSpecs:java.util.Set
        // invoke: androidx.work.impl.background.greedy.GreedyScheduler.checkDefaultProcess():void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.greedy.GreedyScheduler.registerExecutionListenerIfNeeded():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: androidx.work.impl.model.WorkSpec.calculateNextRunTime():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.impl.background.greedy.DelayedWorkTracker.schedule(androidx.work.impl.model.WorkSpec):void
        // invoke: androidx.work.impl.model.WorkSpec.hasConstraints():boolean
        // invoke: androidx.work.Constraints.requiresDeviceIdle():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Constraints.hasContentUriTriggers():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkManagerImpl.startWork(java.lang.String):void
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: android.text.TextUtils.join(java.lang.CharSequence, java.lang.Iterable):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.replace(java.lang.Iterable):void
    }
    public setDelayedWorkTracker(androidx.work.impl.background.greedy.DelayedWorkTracker):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.background.greedy.GreedyScheduler->mDelayedWorkTracker:androidx.work.impl.background.greedy.DelayedWorkTracker
    }
}
