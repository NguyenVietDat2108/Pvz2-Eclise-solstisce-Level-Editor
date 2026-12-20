package androidx.work.impl.constraints.trackers;
// SourceFile: ConstraintTracker.java from classes.dex
public abstract class ConstraintTracker {
    private static final java.lang.String TAG;
    protected final android.content.Context mAppContext;
    java.lang.Object mCurrentState;
    private final java.util.Set mListeners;
    private final java.lang.Object mLock;
    protected final androidx.work.impl.utils.taskexecutor.TaskExecutor mTaskExecutor;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "ConstraintTracker"
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>(android.content.Context, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.LinkedHashSet
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mListeners:java.util.Set
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public addListener(androidx.work.impl.constraints.ConstraintListener):void {
        // registers=10, insnsUnits=74, instructions=40, tries=1
        // const-string: "%s: initial state = %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mListeners:java.util.Set
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mListeners:java.util.Set
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mCurrentState:java.lang.Object
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mCurrentState:java.lang.Object
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mCurrentState:java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.size():int
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker.getInitialState():java.lang.Object
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker.startTracking():void
        // invoke: androidx.work.impl.constraints.ConstraintListener.onConstraintChanged(java.lang.Object):void
    }
    public abstract getInitialState():java.lang.Object {
    }
    public removeListener(androidx.work.impl.constraints.ConstraintListener):void {
        // registers=4, insnsUnits=27, instructions=16, tries=1
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mListeners:java.util.Set
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mListeners:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker.stopTracking():void
    }
    public setState(java.lang.Object):void {
        // registers=5, insnsUnits=46, instructions=26, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.constraints.trackers.ConstraintTracker$1
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mLock:java.lang.Object
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mCurrentState:java.lang.Object
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mCurrentState:java.lang.Object
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mListeners:java.util.Set
        // field-ref: androidx.work.impl.constraints.trackers.ConstraintTracker->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.getMainThreadExecutor():java.util.concurrent.Executor
        // invoke: androidx.work.impl.constraints.trackers.ConstraintTracker$1.<init>(androidx.work.impl.constraints.trackers.ConstraintTracker, java.util.List):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public abstract startTracking():void {
    }
    public abstract stopTracking():void {
    }
}
