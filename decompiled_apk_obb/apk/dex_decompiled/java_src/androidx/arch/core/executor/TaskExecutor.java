package androidx.arch.core.executor;
// SourceFile: TaskExecutor.java from classes.dex
public abstract class TaskExecutor {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public abstract executeOnDiskIO(java.lang.Runnable):void {
    }
    public executeOnMainThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: androidx.arch.core.executor.TaskExecutor.isMainThread():boolean
        // invoke: java.lang.Runnable.run():void
        // invoke: androidx.arch.core.executor.TaskExecutor.postToMainThread(java.lang.Runnable):void
    }
    public abstract isMainThread():boolean {
    }
    public abstract postToMainThread(java.lang.Runnable):void {
    }
}
