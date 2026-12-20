package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: JobInfoScheduler.java from classes.dex
public class JobInfoScheduler implements com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler {
    static final java.lang.String ATTEMPT_NUMBER;
    static final java.lang.String BACKEND_NAME;
    static final java.lang.String EVENT_PRIORITY;
    static final java.lang.String EXTRAS;
    private static final java.lang.String LOG_TAG;
    private final com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig config;
    private final android.content.Context context;
    private final com.google.android.datatransport.runtime.scheduling.persistence.EventStore eventStore;

    public <init>(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->context:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->config:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // invoke: java.lang.Object.<init>():void
    }
    private isJobServiceOn(android.app.job.JobScheduler, int, int):boolean {
        // registers=8, insnsUnits=41, instructions=22, tries=0
        // const-string: "attemptNumber"
        // type-ref: android.app.job.JobInfo
        // invoke: android.app.job.JobScheduler.getAllPendingJobs():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.job.JobInfo.getExtras():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.getInt(java.lang.String):int
        // invoke: android.app.job.JobInfo.getId():int
    }
    getJobId(com.google.android.datatransport.runtime.TransportContext):int {
        // registers=6, insnsUnits=82, instructions=40, tries=0
        // const-string: "UTF-8"
        // type-ref: java.util.zip.Adler32
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->context:android.content.Context
        // invoke: java.util.zip.Adler32.<init>():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.util.zip.Adler32.update(byte[]):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.util.zip.Adler32.update(byte[]):void
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.toInt(com.google.android.datatransport.Priority):int
        // invoke: java.nio.ByteBuffer.putInt(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.util.zip.Adler32.update(byte[]):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: java.util.zip.Adler32.update(byte[]):void
        // invoke: java.util.zip.Adler32.getValue():long
    }
    public schedule(com.google.android.datatransport.runtime.TransportContext, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler.schedule(com.google.android.datatransport.runtime.TransportContext, int, boolean):void
    }
    public schedule(com.google.android.datatransport.runtime.TransportContext, int, boolean):void {
        // registers=16, insnsUnits=173, instructions=86, tries=0
        // const-string: "jobscheduler"
        // const-string: "JobInfoScheduler"
        // const-string: "Upload for context %s is already scheduled. Returning..."
        // const-string: "attemptNumber"
        // const-string: "backendName"
        // const-string: "priority"
        // const-string: "extras"
        // const-string: "Scheduling upload for context %s with jobId=%d in %dms(Backend next call timestamp %d). Attempt %d"
        // type-ref: android.content.ComponentName
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoSchedulerService
        // type-ref: android.app.job.JobScheduler
        // type-ref: android.app.job.JobInfo$Builder
        // type-ref: android.os.PersistableBundle
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->context:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->context:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->config:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler->config:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler.getJobId(com.google.android.datatransport.runtime.TransportContext):int
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.JobInfoScheduler.isJobServiceOn(android.app.job.JobScheduler, int, int):boolean
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.getNextCallTime(com.google.android.datatransport.runtime.TransportContext):long
        // invoke: android.app.job.JobInfo$Builder.<init>(int, android.content.ComponentName):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.configureJob(android.app.job.JobInfo$Builder, com.google.android.datatransport.Priority, long, int):android.app.job.JobInfo$Builder
        // invoke: android.os.PersistableBundle.<init>():void
        // invoke: android.os.PersistableBundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.toInt(com.google.android.datatransport.Priority):int
        // invoke: android.os.PersistableBundle.putInt(java.lang.String, int):void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.app.job.JobInfo$Builder.setExtras(android.os.PersistableBundle):android.app.job.JobInfo$Builder
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getScheduleDelay(com.google.android.datatransport.Priority, long, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: android.app.job.JobInfo$Builder.build():android.app.job.JobInfo
        // invoke: android.app.job.JobScheduler.schedule(android.app.job.JobInfo):int
    }
}
