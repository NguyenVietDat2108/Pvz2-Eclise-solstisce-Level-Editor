package com.google.android.datatransport.runtime.scheduling.jobscheduling;
// SourceFile: AlarmManagerScheduler.java from classes.dex
public class AlarmManagerScheduler implements com.google.android.datatransport.runtime.scheduling.jobscheduling.WorkScheduler {
    static final java.lang.String ATTEMPT_NUMBER;
    static final java.lang.String BACKEND_NAME;
    static final java.lang.String EVENT_PRIORITY;
    static final java.lang.String EXTRAS;
    private static final java.lang.String LOG_TAG;
    private android.app.AlarmManager alarmManager;
    private final com.google.android.datatransport.runtime.time.Clock clock;
    private final com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig config;
    private final android.content.Context context;
    private final com.google.android.datatransport.runtime.scheduling.persistence.EventStore eventStore;

    <init>(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, android.app.AlarmManager, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->context:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->alarmManager:android.app.AlarmManager
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->clock:com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->config:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig):void {
        // registers=12, insnsUnits=18, instructions=12, tries=0
        // const-string: "alarm"
        // type-ref: android.app.AlarmManager
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler.<init>(android.content.Context, com.google.android.datatransport.runtime.scheduling.persistence.EventStore, android.app.AlarmManager, com.google.android.datatransport.runtime.time.Clock, com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig):void
    }
    isJobServiceOn(android.content.Intent):boolean {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->context:android.content.Context
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
    }
    public schedule(com.google.android.datatransport.runtime.TransportContext, int):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler.schedule(com.google.android.datatransport.runtime.TransportContext, int, boolean):void
    }
    public schedule(com.google.android.datatransport.runtime.TransportContext, int, boolean):void {
        // registers=12, insnsUnits=154, instructions=76, tries=0
        // const-string: "backendName"
        // const-string: "priority"
        // const-string: "extras"
        // const-string: "attemptNumber"
        // const-string: "AlarmManagerScheduler"
        // const-string: "Upload for context %s is already scheduled. Returning..."
        // const-string: "Scheduling upload for context %s in %dms(Backend next call timestamp %d). Attempt %d"
        // type-ref: android.net.Uri$Builder
        // type-ref: android.content.Intent
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerSchedulerBroadcastReceiver
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->context:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->eventStore:com.google.android.datatransport.runtime.scheduling.persistence.EventStore
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->config:com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->context:android.content.Context
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->alarmManager:android.app.AlarmManager
        // field-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler->clock:com.google.android.datatransport.runtime.time.Clock
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: com.google.android.datatransport.runtime.TransportContext.getBackendName():java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.util.PriorityMapping.toInt(com.google.android.datatransport.Priority):int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: com.google.android.datatransport.runtime.TransportContext.getExtras():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.AlarmManagerScheduler.isJobServiceOn(android.content.Intent):boolean
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object):void
        // invoke: com.google.android.datatransport.runtime.scheduling.persistence.EventStore.getNextCallTime(com.google.android.datatransport.runtime.TransportContext):long
        // invoke: com.google.android.datatransport.runtime.TransportContext.getPriority():com.google.android.datatransport.Priority
        // invoke: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig.getScheduleDelay(com.google.android.datatransport.Priority, long, int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.datatransport.runtime.logging.Logging.d(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: com.google.android.datatransport.runtime.time.Clock.getTime():long
        // invoke: android.app.AlarmManager.set(int, long, android.app.PendingIntent):void
    }
}
