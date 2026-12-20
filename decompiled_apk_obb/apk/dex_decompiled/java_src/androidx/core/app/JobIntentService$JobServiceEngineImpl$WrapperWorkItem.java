package androidx.core.app;
// SourceFile: JobIntentService.java from classes.dex
final class JobIntentService$JobServiceEngineImpl$WrapperWorkItem implements androidx.core.app.JobIntentService$GenericWorkItem {
    final android.app.job.JobWorkItem mJobWork;
    final androidx.core.app.JobIntentService$JobServiceEngineImpl this$0;

    <init>(androidx.core.app.JobIntentService$JobServiceEngineImpl, android.app.job.JobWorkItem):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem->this$0:androidx.core.app.JobIntentService$JobServiceEngineImpl
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem->mJobWork:android.app.job.JobWorkItem
        // invoke: java.lang.Object.<init>():void
    }
    public complete():void {
        // registers=4, insnsUnits=25, instructions=15, tries=1
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem->this$0:androidx.core.app.JobIntentService$JobServiceEngineImpl
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mLock:java.lang.Object
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem->this$0:androidx.core.app.JobIntentService$JobServiceEngineImpl
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mParams:android.app.job.JobParameters
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem->this$0:androidx.core.app.JobIntentService$JobServiceEngineImpl
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mParams:android.app.job.JobParameters
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem->mJobWork:android.app.job.JobWorkItem
        // invoke: android.app.job.JobParameters.completeWork(android.app.job.JobWorkItem):void
    }
    public getIntent():android.content.Intent {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem->mJobWork:android.app.job.JobWorkItem
        // invoke: android.app.job.JobWorkItem.getIntent():android.content.Intent
    }
}
