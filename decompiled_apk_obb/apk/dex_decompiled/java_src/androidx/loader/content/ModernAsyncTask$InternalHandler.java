package androidx.loader.content;
// SourceFile: ModernAsyncTask.java from classes.dex
class ModernAsyncTask$InternalHandler extends android.os.Handler {
    <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // type-ref: androidx.loader.content.ModernAsyncTask$AsyncTaskResult
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->what:int
        // field-ref: androidx.loader.content.ModernAsyncTask$AsyncTaskResult->mTask:androidx.loader.content.ModernAsyncTask
        // field-ref: androidx.loader.content.ModernAsyncTask$AsyncTaskResult->mData:java.lang.Object[]
        // field-ref: androidx.loader.content.ModernAsyncTask$AsyncTaskResult->mTask:androidx.loader.content.ModernAsyncTask
        // field-ref: androidx.loader.content.ModernAsyncTask$AsyncTaskResult->mData:java.lang.Object[]
        // invoke: androidx.loader.content.ModernAsyncTask.onProgressUpdate(java.lang.Object[]):void
        // invoke: androidx.loader.content.ModernAsyncTask.finish(java.lang.Object):void
    }
}
