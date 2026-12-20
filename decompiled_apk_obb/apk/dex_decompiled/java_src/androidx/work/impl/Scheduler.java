package androidx.work.impl;
// SourceFile: Scheduler.java from classes.dex
public  abstract interface Scheduler {
    public static final int MAX_GREEDY_SCHEDULER_LIMIT;
    public static final int MAX_SCHEDULER_LIMIT;

    public abstract cancel(java.lang.String):void {
    }
    public abstract hasLimitedSchedulingSlots():boolean {
    }
    public abstract schedule(androidx.work.impl.model.WorkSpec[]):void {
    }
}
