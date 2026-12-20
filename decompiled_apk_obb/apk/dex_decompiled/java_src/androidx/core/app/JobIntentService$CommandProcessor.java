package androidx.core.app;
// SourceFile: JobIntentService.java from classes.dex
final class JobIntentService$CommandProcessor extends android.os.AsyncTask {
    final androidx.core.app.JobIntentService this$0;

    <init>(androidx.core.app.JobIntentService):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.JobIntentService$CommandProcessor->this$0:androidx.core.app.JobIntentService
        // invoke: android.os.AsyncTask.<init>():void
    }
    protected doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Void[]
        // invoke: androidx.core.app.JobIntentService$CommandProcessor.doInBackground(java.lang.Void[]):java.lang.Void
    }
    protected doInBackground(java.lang.Void[]):java.lang.Void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.core.app.JobIntentService$CommandProcessor->this$0:androidx.core.app.JobIntentService
        // field-ref: androidx.core.app.JobIntentService$CommandProcessor->this$0:androidx.core.app.JobIntentService
        // invoke: androidx.core.app.JobIntentService.dequeueWork():androidx.core.app.JobIntentService$GenericWorkItem
        // invoke: androidx.core.app.JobIntentService$GenericWorkItem.getIntent():android.content.Intent
        // invoke: androidx.core.app.JobIntentService.onHandleWork(android.content.Intent):void
        // invoke: androidx.core.app.JobIntentService$GenericWorkItem.complete():void
    }
    protected onCancelled(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Void
        // invoke: androidx.core.app.JobIntentService$CommandProcessor.onCancelled(java.lang.Void):void
    }
    protected onCancelled(java.lang.Void):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.JobIntentService$CommandProcessor->this$0:androidx.core.app.JobIntentService
        // invoke: androidx.core.app.JobIntentService.processorFinished():void
    }
    protected onPostExecute(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Void
        // invoke: androidx.core.app.JobIntentService$CommandProcessor.onPostExecute(java.lang.Void):void
    }
    protected onPostExecute(java.lang.Void):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.JobIntentService$CommandProcessor->this$0:androidx.core.app.JobIntentService
        // invoke: androidx.core.app.JobIntentService.processorFinished():void
    }
}
