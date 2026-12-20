package androidx.core.provider;
// SourceFile: RequestExecutor.java from classes.dex
class RequestExecutor$DefaultThreadFactory$ProcessPriorityThread extends java.lang.Thread {
    private final int mPriority;

    <init>(java.lang.Runnable, java.lang.String, int):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.provider.RequestExecutor$DefaultThreadFactory$ProcessPriorityThread->mPriority:int
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
    }
    public run():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.core.provider.RequestExecutor$DefaultThreadFactory$ProcessPriorityThread->mPriority:int
        // invoke: android.os.Process.setThreadPriority(int):void
        // invoke: java.lang.Thread.run():void
    }
}
