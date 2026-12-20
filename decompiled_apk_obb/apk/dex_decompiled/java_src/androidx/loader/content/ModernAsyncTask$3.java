package androidx.loader.content;
// SourceFile: ModernAsyncTask.java from classes.dex
class ModernAsyncTask$3 extends java.util.concurrent.FutureTask {
    final androidx.loader.content.ModernAsyncTask this$0;

    <init>(androidx.loader.content.ModernAsyncTask, java.util.concurrent.Callable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.loader.content.ModernAsyncTask$3->this$0:androidx.loader.content.ModernAsyncTask
        // invoke: java.util.concurrent.FutureTask.<init>(java.util.concurrent.Callable):void
    }
    protected done():void {
        // registers=4, insnsUnits=44, instructions=24, tries=1
        // const-string: "An error occurred while executing doInBackground()"
        // const-string: "AsyncTask"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.loader.content.ModernAsyncTask$3->this$0:androidx.loader.content.ModernAsyncTask
        // field-ref: androidx.loader.content.ModernAsyncTask$3->this$0:androidx.loader.content.ModernAsyncTask
        // invoke: androidx.loader.content.ModernAsyncTask$3.get():java.lang.Object
        // invoke: androidx.loader.content.ModernAsyncTask.postResultIfNotInvoked(java.lang.Object):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: androidx.loader.content.ModernAsyncTask.postResultIfNotInvoked(java.lang.Object):void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.Throwable):int
    }
}
