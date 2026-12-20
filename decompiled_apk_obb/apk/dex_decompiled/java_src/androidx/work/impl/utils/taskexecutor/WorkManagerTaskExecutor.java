package androidx.work.impl.utils.taskexecutor;
// SourceFile: WorkManagerTaskExecutor.java from classes.dex
public class WorkManagerTaskExecutor implements androidx.work.impl.utils.taskexecutor.TaskExecutor {
    private final androidx.work.impl.utils.SerialExecutor mBackgroundExecutor;
    private final java.util.concurrent.Executor mMainThreadExecutor;
    private final android.os.Handler mMainThreadHandler;

    public <init>(java.util.concurrent.Executor):void {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // type-ref: android.os.Handler
        // type-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor$1
        // type-ref: androidx.work.impl.utils.SerialExecutor
        // field-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor->mMainThreadHandler:android.os.Handler
        // field-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor->mMainThreadExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor->mBackgroundExecutor:androidx.work.impl.utils.SerialExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor$1.<init>(androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor):void
        // invoke: androidx.work.impl.utils.SerialExecutor.<init>(java.util.concurrent.Executor):void
    }
    public executeOnBackgroundThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor->mBackgroundExecutor:androidx.work.impl.utils.SerialExecutor
        // invoke: androidx.work.impl.utils.SerialExecutor.execute(java.lang.Runnable):void
    }
    public getBackgroundExecutor():androidx.work.impl.utils.SerialExecutor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor->mBackgroundExecutor:androidx.work.impl.utils.SerialExecutor
    }
    public getMainThreadExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor->mMainThreadExecutor:java.util.concurrent.Executor
    }
    public postToMainThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.utils.taskexecutor.WorkManagerTaskExecutor->mMainThreadHandler:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
