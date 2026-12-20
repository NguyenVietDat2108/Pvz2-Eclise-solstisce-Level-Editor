package androidx.work;
// SourceFile: Configuration.java from classes.dex
class Configuration$1 implements java.util.concurrent.ThreadFactory {
    private final java.util.concurrent.atomic.AtomicInteger mThreadCount;
    final androidx.work.Configuration this$0;
    final boolean val$isTaskExecutor;

    <init>(androidx.work.Configuration, boolean):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: androidx.work.Configuration$1->this$0:androidx.work.Configuration
        // field-ref: androidx.work.Configuration$1->val$isTaskExecutor:boolean
        // field-ref: androidx.work.Configuration$1->mThreadCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // const-string: "WM.task-"
        // const-string: "androidx.work-"
        // type-ref: java.lang.Thread
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.Configuration$1->val$isTaskExecutor:boolean
        // field-ref: androidx.work.Configuration$1->mThreadCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
    }
}
