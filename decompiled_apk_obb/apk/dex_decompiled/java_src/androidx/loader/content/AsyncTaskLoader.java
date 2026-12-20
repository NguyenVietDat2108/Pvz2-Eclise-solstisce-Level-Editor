package androidx.loader.content;
// SourceFile: AsyncTaskLoader.java from classes.dex
public abstract class AsyncTaskLoader extends androidx.loader.content.Loader {
    static final boolean DEBUG;
    static final java.lang.String TAG;
    androidx.loader.content.AsyncTaskLoader$LoadTask mCancellingTask;
    private final java.util.concurrent.Executor mExecutor;
    android.os.Handler mHandler;
    long mLastLoadCompleteTime;
    androidx.loader.content.AsyncTaskLoader$LoadTask mTask;
    long mUpdateThrottle;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask->THREAD_POOL_EXECUTOR:java.util.concurrent.Executor
        // invoke: androidx.loader.content.AsyncTaskLoader.<init>(android.content.Context, java.util.concurrent.Executor):void
    }
    private <init>(android.content.Context, java.util.concurrent.Executor):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.loader.content.AsyncTaskLoader->mLastLoadCompleteTime:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.loader.content.Loader.<init>(android.content.Context):void
    }
    public cancelLoadInBackground():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    dispatchOnCancelled(androidx.loader.content.AsyncTaskLoader$LoadTask, java.lang.Object):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mLastLoadCompleteTime:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // invoke: androidx.loader.content.AsyncTaskLoader.onCanceled(java.lang.Object):void
        // invoke: androidx.loader.content.AsyncTaskLoader.rollbackContentChanged():void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: androidx.loader.content.AsyncTaskLoader.deliverCancellation():void
        // invoke: androidx.loader.content.AsyncTaskLoader.executePendingTask():void
    }
    dispatchOnLoadComplete(androidx.loader.content.AsyncTaskLoader$LoadTask, java.lang.Object):void {
        // registers=5, insnsUnits=34, instructions=17, tries=0
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mLastLoadCompleteTime:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // invoke: androidx.loader.content.AsyncTaskLoader.dispatchOnCancelled(androidx.loader.content.AsyncTaskLoader$LoadTask, java.lang.Object):void
        // invoke: androidx.loader.content.AsyncTaskLoader.isAbandoned():boolean
        // invoke: androidx.loader.content.AsyncTaskLoader.onCanceled(java.lang.Object):void
        // invoke: androidx.loader.content.AsyncTaskLoader.commitContentChanged():void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: androidx.loader.content.AsyncTaskLoader.deliverResult(java.lang.Object):void
    }
    public dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=9, insnsUnits=98, instructions=41, tries=0
        // const-string: " waiting="
        // const-string: "mTask="
        // const-string: "mCancellingTask="
        // const-string: "mUpdateThrottle="
        // const-string: " mLastLoadCompleteTime="
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mUpdateThrottle:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mUpdateThrottle:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mLastLoadCompleteTime:long
        // invoke: androidx.loader.content.Loader.dump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: androidx.core.util.TimeUtils.formatDuration(long, java.io.PrintWriter):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: androidx.core.util.TimeUtils.formatDuration(long, long, java.io.PrintWriter):void
        // invoke: java.io.PrintWriter.println():void
    }
    executePendingTask():void {
        // registers=7, insnsUnits=76, instructions=40, tries=0
        // type-ref: java.lang.Void[]
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mHandler:android.os.Handler
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mUpdateThrottle:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mLastLoadCompleteTime:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mUpdateThrottle:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mHandler:android.os.Handler
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mLastLoadCompleteTime:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mUpdateThrottle:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mExecutor:java.util.concurrent.Executor
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: android.os.SystemClock.uptimeMillis():long
        // invoke: android.os.Handler.postAtTime(java.lang.Runnable, long):boolean
        // invoke: androidx.loader.content.AsyncTaskLoader$LoadTask.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):androidx.loader.content.ModernAsyncTask
    }
    public isLoadInBackgroundCanceled():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
    }
    public abstract loadInBackground():java.lang.Object {
    }
    protected onCancelLoad():boolean {
        // registers=5, insnsUnits=76, instructions=40, tries=0
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mStarted:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mContentChanged:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mHandler:android.os.Handler
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader$LoadTask->waiting:boolean
        // field-ref: androidx.loader.content.AsyncTaskLoader->mHandler:android.os.Handler
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mCancellingTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: androidx.loader.content.AsyncTaskLoader$LoadTask.cancel(boolean):boolean
        // invoke: androidx.loader.content.AsyncTaskLoader.cancelLoadInBackground():void
    }
    public onCanceled(java.lang.Object):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected onForceLoad():void {
        // registers=2, insnsUnits=17, instructions=7, tries=0
        // type-ref: androidx.loader.content.AsyncTaskLoader$LoadTask
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // invoke: androidx.loader.content.Loader.onForceLoad():void
        // invoke: androidx.loader.content.AsyncTaskLoader.cancelLoad():boolean
        // invoke: androidx.loader.content.AsyncTaskLoader$LoadTask.<init>(androidx.loader.content.AsyncTaskLoader):void
        // invoke: androidx.loader.content.AsyncTaskLoader.executePendingTask():void
    }
    protected onLoadInBackground():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.loader.content.AsyncTaskLoader.loadInBackground():java.lang.Object
    }
    public setUpdateThrottle(long):void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: android.os.Handler
        // field-ref: androidx.loader.content.AsyncTaskLoader->mUpdateThrottle:long
        // field-ref: androidx.loader.content.AsyncTaskLoader->mHandler:android.os.Handler
        // invoke: android.os.Handler.<init>():void
    }
    public waitForLoader():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.loader.content.AsyncTaskLoader->mTask:androidx.loader.content.AsyncTaskLoader$LoadTask
        // invoke: androidx.loader.content.AsyncTaskLoader$LoadTask.waitForLoader():void
    }
}
