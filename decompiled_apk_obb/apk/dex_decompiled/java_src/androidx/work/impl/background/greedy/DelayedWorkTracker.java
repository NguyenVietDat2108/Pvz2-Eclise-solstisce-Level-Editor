package androidx.work.impl.background.greedy;
// SourceFile: DelayedWorkTracker.java from classes.dex
public class DelayedWorkTracker {
    static final java.lang.String TAG;
    final androidx.work.impl.background.greedy.GreedyScheduler mGreedyScheduler;
    private final androidx.work.RunnableScheduler mRunnableScheduler;
    private final java.util.Map mRunnables;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "DelayedWorkTracker"
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(androidx.work.impl.background.greedy.GreedyScheduler, androidx.work.RunnableScheduler):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mGreedyScheduler:androidx.work.impl.background.greedy.GreedyScheduler
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mRunnableScheduler:androidx.work.RunnableScheduler
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mRunnables:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public schedule(androidx.work.impl.model.WorkSpec):void {
        // registers=7, insnsUnits=44, instructions=21, tries=0
        // type-ref: java.lang.Runnable
        // type-ref: androidx.work.impl.background.greedy.DelayedWorkTracker$1
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mRunnables:java.util.Map
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mRunnableScheduler:androidx.work.RunnableScheduler
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mRunnables:java.util.Map
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mRunnableScheduler:androidx.work.RunnableScheduler
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.RunnableScheduler.cancel(java.lang.Runnable):void
        // invoke: androidx.work.impl.background.greedy.DelayedWorkTracker$1.<init>(androidx.work.impl.background.greedy.DelayedWorkTracker, androidx.work.impl.model.WorkSpec):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.work.impl.model.WorkSpec.calculateNextRunTime():long
        // invoke: androidx.work.RunnableScheduler.scheduleWithDelay(long, java.lang.Runnable):void
    }
    public unschedule(java.lang.String):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.Runnable
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mRunnables:java.util.Map
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mRunnableScheduler:androidx.work.RunnableScheduler
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.RunnableScheduler.cancel(java.lang.Runnable):void
    }
}
