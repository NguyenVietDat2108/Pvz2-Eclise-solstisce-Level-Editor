package androidx.arch.core.executor;
// SourceFile: DefaultTaskExecutor.java from classes.dex
public class DefaultTaskExecutor extends androidx.arch.core.executor.TaskExecutor {
    private final java.util.concurrent.ExecutorService mDiskIO;
    private final java.lang.Object mLock;
    private android.os.Handler mMainHandler;

    public <init>():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.lang.Object
        // type-ref: androidx.arch.core.executor.DefaultTaskExecutor$1
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor->mLock:java.lang.Object
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor->mDiskIO:java.util.concurrent.ExecutorService
        // invoke: androidx.arch.core.executor.TaskExecutor.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.arch.core.executor.DefaultTaskExecutor$1.<init>(androidx.arch.core.executor.DefaultTaskExecutor):void
        // invoke: java.util.concurrent.Executors.newFixedThreadPool(int, java.util.concurrent.ThreadFactory):java.util.concurrent.ExecutorService
    }
    private static createAsync(android.os.Looper):android.os.Handler {
        // registers=8, insnsUnits=73, instructions=40, tries=1
        // type-ref: android.os.Handler
        // type-ref: java.lang.Class[]
        // type-ref: android.os.Looper
        // type-ref: android.os.Handler$Callback
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Handler
        // type-ref: android.os.Handler
        // type-ref: android.os.Handler
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // invoke: android.os.Handler.createAsync(android.os.Looper):android.os.Handler
        // invoke: java.lang.Class.getDeclaredConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public executeOnDiskIO(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor->mDiskIO:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public isMainThread():boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
    }
    public postToMainThread(java.lang.Runnable):void {
        // registers=4, insnsUnits=32, instructions=19, tries=1
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor->mMainHandler:android.os.Handler
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor->mLock:java.lang.Object
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor->mMainHandler:android.os.Handler
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor->mMainHandler:android.os.Handler
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor->mMainHandler:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: androidx.arch.core.executor.DefaultTaskExecutor.createAsync(android.os.Looper):android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
