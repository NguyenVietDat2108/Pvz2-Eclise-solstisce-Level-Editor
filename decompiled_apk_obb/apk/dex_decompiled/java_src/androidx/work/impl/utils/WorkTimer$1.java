package androidx.work.impl.utils;
// SourceFile: WorkTimer.java from classes.dex
class WorkTimer$1 implements java.util.concurrent.ThreadFactory {
    private int mThreadsCreated;
    final androidx.work.impl.utils.WorkTimer this$0;

    <init>(androidx.work.impl.utils.WorkTimer):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.work.impl.utils.WorkTimer$1->this$0:androidx.work.impl.utils.WorkTimer
        // field-ref: androidx.work.impl.utils.WorkTimer$1->mThreadsCreated:int
        // invoke: java.lang.Object.<init>():void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: "WorkManager-WorkTimer-thread-"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.work.impl.utils.WorkTimer$1->mThreadsCreated:int
        // field-ref: androidx.work.impl.utils.WorkTimer$1->mThreadsCreated:int
        // field-ref: androidx.work.impl.utils.WorkTimer$1->mThreadsCreated:int
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ThreadFactory.newThread(java.lang.Runnable):java.lang.Thread
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
