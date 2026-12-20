package androidx.loader.content;
// SourceFile: ModernAsyncTask.java from classes.dex
class ModernAsyncTask$2 extends androidx.loader.content.ModernAsyncTask$WorkerRunnable {
    final androidx.loader.content.ModernAsyncTask this$0;

    <init>(androidx.loader.content.ModernAsyncTask):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask$2->this$0:androidx.loader.content.ModernAsyncTask
        // invoke: androidx.loader.content.ModernAsyncTask$WorkerRunnable.<init>():void
    }
    public call():java.lang.Object {
        // registers=5, insnsUnits=47, instructions=24, tries=2
        // field-ref: androidx.loader.content.ModernAsyncTask$2->this$0:androidx.loader.content.ModernAsyncTask
        // field-ref: androidx.loader.content.ModernAsyncTask->mTaskInvoked:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.loader.content.ModernAsyncTask$2->this$0:androidx.loader.content.ModernAsyncTask
        // field-ref: androidx.loader.content.ModernAsyncTask$2->mParams:java.lang.Object[]
        // field-ref: androidx.loader.content.ModernAsyncTask$2->this$0:androidx.loader.content.ModernAsyncTask
        // field-ref: androidx.loader.content.ModernAsyncTask$2->this$0:androidx.loader.content.ModernAsyncTask
        // field-ref: androidx.loader.content.ModernAsyncTask->mCancelled:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.loader.content.ModernAsyncTask$2->this$0:androidx.loader.content.ModernAsyncTask
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: android.os.Process.setThreadPriority(int):void
        // invoke: androidx.loader.content.ModernAsyncTask.doInBackground(java.lang.Object[]):java.lang.Object
        // invoke: android.os.Binder.flushPendingCommands():void
        // invoke: androidx.loader.content.ModernAsyncTask.postResult(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: androidx.loader.content.ModernAsyncTask.postResult(java.lang.Object):java.lang.Object
    }
}
