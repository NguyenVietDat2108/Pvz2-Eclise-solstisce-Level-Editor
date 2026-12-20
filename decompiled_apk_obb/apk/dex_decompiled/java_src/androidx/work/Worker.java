package androidx.work;
// SourceFile: Worker.java from classes.dex
public abstract class Worker extends androidx.work.ListenableWorker {
    androidx.work.impl.utils.futures.SettableFuture mFuture;

    public <init>(android.content.Context, androidx.work.WorkerParameters):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.ListenableWorker.<init>(android.content.Context, androidx.work.WorkerParameters):void
    }
    public abstract doWork():androidx.work.ListenableWorker$Result {
    }
    public final startWork():com.google.common.util.concurrent.ListenableFuture {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // type-ref: androidx.work.Worker$1
        // field-ref: androidx.work.Worker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.Worker->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.Worker.getBackgroundExecutor():java.util.concurrent.Executor
        // invoke: androidx.work.Worker$1.<init>(androidx.work.Worker):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
