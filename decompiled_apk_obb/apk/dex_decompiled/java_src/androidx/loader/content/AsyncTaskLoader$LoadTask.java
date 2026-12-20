package androidx.loader.content;
// SourceFile: AsyncTaskLoader.java from classes.dex
final class AsyncTaskLoader$LoadTask extends androidx.loader.content.ModernAsyncTask implements java.lang.Runnable {
    private final java.util.concurrent.CountDownLatch mDone;
    final androidx.loader.content.AsyncTaskLoader this$0;
    boolean waiting;

    <init>(androidx.loader.content.AsyncTaskLoader):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.concurrent.CountDownLatch
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->this$0:androidx.loader.content.AsyncTaskLoader
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->mDone:java.util.concurrent.CountDownLatch
        // invoke: androidx.loader.content.ModernAsyncTask.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: androidx.loader.content.AsyncTaskLoader$LoadTask.doInBackground(java.lang.Void[]):java.lang.Object
    }
    protected doInBackground(java.lang.Void[]):java.lang.Object {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->this$0:androidx.loader.content.AsyncTaskLoader
        // invoke: androidx.loader.content.AsyncTaskLoader.onLoadInBackground():java.lang.Object
        // invoke: androidx.loader.content.AsyncTaskLoader$LoadTask.isCancelled():boolean
    }
    protected onCancelled(java.lang.Object):void {
        // registers=3, insnsUnits=18, instructions=9, tries=1
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->this$0:androidx.loader.content.AsyncTaskLoader
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->mDone:java.util.concurrent.CountDownLatch
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->mDone:java.util.concurrent.CountDownLatch
        // invoke: androidx.loader.content.AsyncTaskLoader.dispatchOnCancelled(androidx.loader.content.AsyncTaskLoader$LoadTask, java.lang.Object):void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=3, insnsUnits=18, instructions=9, tries=1
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->this$0:androidx.loader.content.AsyncTaskLoader
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->mDone:java.util.concurrent.CountDownLatch
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->mDone:java.util.concurrent.CountDownLatch
        // invoke: androidx.loader.content.AsyncTaskLoader.dispatchOnLoadComplete(androidx.loader.content.AsyncTaskLoader$LoadTask, java.lang.Object):void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    public run():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->this$0:androidx.loader.content.AsyncTaskLoader
        // invoke: androidx.loader.content.AsyncTaskLoader.executePendingTask():void
    }
    public waitForLoader():void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->mDone:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.await():void
    }
}
