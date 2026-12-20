package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: JobInfoSchedulerService.java from classes.dex
public class JobInfoSchedulerService extends android.app.job.JobService {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.job.JobService.<init>():void
    }
    public lambda$onStartJob$0$JobInfoSchedulerService(android.app.job.JobParameters):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoSchedulerService.jobFinished(android.app.job.JobParameters, boolean):void
    }
    public onStartJob(android.app.job.JobParameters):boolean {
        // registers=7, insnsUnits=95, instructions=47, tries=0
        // const-string: "backendName"
        // const-string: "extras"
        // const-string: "priority"
        // const-string: "attemptNumber"
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$JobInfoSchedulerService$MBMYT9uu455LIfCaheMtioLXMio
        // invoke: android.app.job.JobParameters.getExtras():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.getString(java.lang.String):java.lang.String
        // invoke: android.app.job.JobParameters.getExtras():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.getString(java.lang.String):java.lang.String
        // invoke: android.app.job.JobParameters.getExtras():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.getInt(java.lang.String):int
        // invoke: android.app.job.JobParameters.getExtras():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.getInt(java.lang.String):int
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoSchedulerService.getApplicationContext():android.content.Context
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.initialize(android.content.Context):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.builder():com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setBackendName(java.lang.String):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.valueOf(int):com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setPriority(com.google.android.datatransport.Priority):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.setExtras(byte[]):com.google.android.datatransport.runtime.TransportContext$Builder
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.getInstance():com.google.android.datatransport.runtime.TransportRuntime
        // invoke: com.google.android.datatransport.runtime.TransportRuntime.getUploader():com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader
        // invoke: com.google.android.datatransport.runtime.TransportContext$Builder.build():com.google.android.datatransport.runtime.TransportContext
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.-$$Lambda$JobInfoSchedulerService$MBMYT9uu455LIfCaheMtioLXMio.<init>(com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoSchedulerService, android.app.job.JobParameters):void
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.Uploader.upload(com.google.android.datatransport.runtime.TransportContext, int, java.lang.Runnable):void
    }
    public onStopJob(android.app.job.JobParameters):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
