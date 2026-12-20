package androidx.work;
// SourceFile: RunnableScheduler.java from classes.dex
public  abstract interface RunnableScheduler {
    public abstract cancel(java.lang.Runnable):void {
    }
    public abstract scheduleWithDelay(long, java.lang.Runnable):void {
    }
}
