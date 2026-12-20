package androidx.core.app;
// SourceFile: JobIntentService.java from classes.dex
final class JobIntentService$JobWorkEnqueuer extends androidx.core.app.JobIntentService$WorkEnqueuer {
    private final android.app.job.JobInfo mJobInfo;
    private final android.app.job.JobScheduler mJobScheduler;

    <init>(android.content.Context, android.content.ComponentName, int):void {
        // registers=6, insnsUnits=40, instructions=19, tries=0
        // const-string: "jobscheduler"
        // type-ref: android.app.job.JobInfo$Builder
        // type-ref: android.app.job.JobScheduler
        // field-ref: androidx.core.app.JobIntentService$JobWorkEnqueuer->mComponentName:android.content.ComponentName
        // field-ref: androidx.core.app.JobIntentService$JobWorkEnqueuer->mJobInfo:android.app.job.JobInfo
        // field-ref: androidx.core.app.JobIntentService$JobWorkEnqueuer->mJobScheduler:android.app.job.JobScheduler
        // invoke: androidx.core.app.JobIntentService$WorkEnqueuer.<init>(android.content.ComponentName):void
        // invoke: androidx.core.app.JobIntentService$JobWorkEnqueuer.ensureJobId(int):void
        // invoke: android.app.job.JobInfo$Builder.<init>(int, android.content.ComponentName):void
        // invoke: android.app.job.JobInfo$Builder.setOverrideDeadline(long):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.build():android.app.job.JobInfo
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    enqueueWork(android.content.Intent):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: android.app.job.JobWorkItem
        // field-ref: androidx.core.app.JobIntentService$JobWorkEnqueuer->mJobScheduler:android.app.job.JobScheduler
        // field-ref: androidx.core.app.JobIntentService$JobWorkEnqueuer->mJobInfo:android.app.job.JobInfo
        // invoke: android.app.job.JobWorkItem.<init>(android.content.Intent):void
        // invoke: android.app.job.JobScheduler.enqueue(android.app.job.JobInfo, android.app.job.JobWorkItem):int
    }
}
