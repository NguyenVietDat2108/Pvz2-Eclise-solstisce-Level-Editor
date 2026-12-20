package androidx.core.provider;
// SourceFile: RequestExecutor.java from classes.dex
class RequestExecutor$DefaultThreadFactory implements java.util.concurrent.ThreadFactory {
    private int mPriority;
    private java.lang.String mThreadName;

    <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.provider.RequestExecutor$DefaultThreadFactory->mThreadName:java.lang.String
        // field-ref: androidx.core.provider.RequestExecutor$DefaultThreadFactory->mPriority:int
        // invoke: java.lang.Object.<init>():void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.core.provider.RequestExecutor$DefaultThreadFactory$ProcessPriorityThread
        // field-ref: androidx.core.provider.RequestExecutor$DefaultThreadFactory->mThreadName:java.lang.String
        // field-ref: androidx.core.provider.RequestExecutor$DefaultThreadFactory->mPriority:int
        // invoke: androidx.core.provider.RequestExecutor$DefaultThreadFactory$ProcessPriorityThread.<init>(java.lang.Runnable, java.lang.String, int):void
    }
}
