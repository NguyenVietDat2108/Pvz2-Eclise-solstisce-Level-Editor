package androidx.arch.core.executor;
// SourceFile: DefaultTaskExecutor.java from classes.dex
class DefaultTaskExecutor$1 implements java.util.concurrent.ThreadFactory {
    private static final java.lang.String THREAD_NAME_STEM;
    private final java.util.concurrent.atomic.AtomicInteger mThreadId;
    final androidx.arch.core.executor.DefaultTaskExecutor this$0;

    <init>(androidx.arch.core.executor.DefaultTaskExecutor):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor$1->this$0:androidx.arch.core.executor.DefaultTaskExecutor
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor$1->mThreadId:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // const-string: "arch_disk_io_%d"
        // type-ref: java.lang.Thread
        // type-ref: java.lang.Object[]
        // field-ref: androidx.arch.core.executor.DefaultTaskExecutor$1->mThreadId:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
