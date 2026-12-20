package androidx.work.impl.background.greedy;
// SourceFile: DelayedWorkTracker.java from classes.dex
class DelayedWorkTracker$1 implements java.lang.Runnable {
    final androidx.work.impl.background.greedy.DelayedWorkTracker this$0;
    final androidx.work.impl.model.WorkSpec val$workSpec;

    <init>(androidx.work.impl.background.greedy.DelayedWorkTracker, androidx.work.impl.model.WorkSpec):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker$1->this$0:androidx.work.impl.background.greedy.DelayedWorkTracker
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker$1->val$workSpec:androidx.work.impl.model.WorkSpec
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=41, instructions=21, tries=0
        // const-string: "Scheduling work %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.model.WorkSpec[]
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker$1->val$workSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker$1->this$0:androidx.work.impl.background.greedy.DelayedWorkTracker
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker->mGreedyScheduler:androidx.work.impl.background.greedy.GreedyScheduler
        // field-ref: androidx.work.impl.background.greedy.DelayedWorkTracker$1->val$workSpec:androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.greedy.GreedyScheduler.schedule(androidx.work.impl.model.WorkSpec[]):void
    }
}
