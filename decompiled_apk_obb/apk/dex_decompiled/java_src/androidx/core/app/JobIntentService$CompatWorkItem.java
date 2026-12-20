package androidx.core.app;
// SourceFile: JobIntentService.java from classes.dex
final class JobIntentService$CompatWorkItem implements androidx.core.app.JobIntentService$GenericWorkItem {
    final android.content.Intent mIntent;
    final int mStartId;
    final androidx.core.app.JobIntentService this$0;

    <init>(androidx.core.app.JobIntentService, android.content.Intent, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.app.JobIntentService$CompatWorkItem->this$0:androidx.core.app.JobIntentService
        // field-ref: androidx.core.app.JobIntentService$CompatWorkItem->mIntent:android.content.Intent
        // field-ref: androidx.core.app.JobIntentService$CompatWorkItem->mStartId:int
        // invoke: java.lang.Object.<init>():void
    }
    public complete():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.JobIntentService$CompatWorkItem->this$0:androidx.core.app.JobIntentService
        // field-ref: androidx.core.app.JobIntentService$CompatWorkItem->mStartId:int
        // invoke: androidx.core.app.JobIntentService.stopSelf(int):void
    }
    public getIntent():android.content.Intent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.app.JobIntentService$CompatWorkItem->mIntent:android.content.Intent
    }
}
