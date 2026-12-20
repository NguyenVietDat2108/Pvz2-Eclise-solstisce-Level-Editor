package androidx.work.impl.utils.taskexecutor;
// SourceFile: TaskExecutor.java from classes.dex
public  abstract interface TaskExecutor {
    public abstract executeOnBackgroundThread(java.lang.Runnable):void {
    }
    public abstract getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor {
    }
    public abstract getMainThreadExecutor():java.util.concurrent.Executor {
    }
    public abstract postToMainThread(java.lang.Runnable):void {
    }
}
