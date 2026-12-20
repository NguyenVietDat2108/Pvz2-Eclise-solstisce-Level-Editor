package androidx.work.impl.background.systemjob;
// SourceFile: SystemJobInfoConverter.java from classes.dex
class SystemJobInfoConverter {
    static final java.lang.String EXTRA_IS_PERIODIC;
    static final java.lang.String EXTRA_WORK_SPEC_ID;
    private static final java.lang.String TAG;
    private final android.content.ComponentName mWorkServiceComponent;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "SystemJobInfoConverter"
        // field-ref: androidx.work.impl.background.systemjob.SystemJobInfoConverter->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    <init>(android.content.Context):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: android.content.ComponentName
        // type-ref: androidx.work.impl.background.systemjob.SystemJobService
        // field-ref: androidx.work.impl.background.systemjob.SystemJobInfoConverter->mWorkServiceComponent:android.content.ComponentName
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.ComponentName.<init>(android.content.Context, java.lang.Class):void
    }
    private static convertContentUriTrigger(androidx.work.ContentUriTriggers$Trigger):android.app.job.JobInfo$TriggerContentUri {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.app.job.JobInfo$TriggerContentUri
        // invoke: androidx.work.ContentUriTriggers$Trigger.shouldTriggerForDescendants():boolean
        // invoke: androidx.work.ContentUriTriggers$Trigger.getUri():android.net.Uri
        // invoke: android.app.job.JobInfo$TriggerContentUri.<init>(android.net.Uri, int):void
    }
    static convertNetworkType(androidx.work.NetworkType):int {
        // registers=6, insnsUnits=64, instructions=38, tries=0
        // const-string: "API version too low. Cannot convert network type value %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemjob.SystemJobInfoConverter$1->$SwitchMap$androidx$work$NetworkType:int[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.background.systemjob.SystemJobInfoConverter->TAG:java.lang.String
        // invoke: androidx.work.NetworkType.ordinal():int
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
    static setRequiredNetwork(android.app.job.JobInfo$Builder, androidx.work.NetworkType):void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: android.net.NetworkRequest$Builder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.NetworkType->TEMPORARILY_UNMETERED:androidx.work.NetworkType
        // invoke: android.net.NetworkRequest$Builder.<init>():void
        // invoke: android.net.NetworkRequest$Builder.addCapability(int):android.net.NetworkRequest$Builder
        // invoke: android.net.NetworkRequest$Builder.build():android.net.NetworkRequest
        // invoke: android.app.job.JobInfo$Builder.setRequiredNetwork(android.net.NetworkRequest):android.app.job.JobInfo$Builder
        // invoke: androidx.work.impl.background.systemjob.SystemJobInfoConverter.convertNetworkType(androidx.work.NetworkType):int
        // invoke: android.app.job.JobInfo$Builder.setRequiredNetworkType(int):android.app.job.JobInfo$Builder
    }
    convert(androidx.work.impl.model.WorkSpec, int):android.app.job.JobInfo {
        // registers=12, insnsUnits=225, instructions=110, tries=0
        // const-string: "EXTRA_WORK_SPEC_ID"
        // const-string: "EXTRA_IS_PERIODIC"
        // type-ref: android.os.PersistableBundle
        // type-ref: android.app.job.JobInfo$Builder
        // type-ref: androidx.work.ContentUriTriggers$Trigger
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // field-ref: androidx.work.impl.model.WorkSpec->id:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobInfoConverter->mWorkServiceComponent:android.content.ComponentName
        // field-ref: androidx.work.impl.model.WorkSpec->backoffPolicy:androidx.work.BackoffPolicy
        // field-ref: androidx.work.BackoffPolicy->LINEAR:androidx.work.BackoffPolicy
        // field-ref: androidx.work.impl.model.WorkSpec->backoffDelayDuration:long
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.model.WorkSpec->runAttemptCount:int
        // field-ref: androidx.work.impl.model.WorkSpec->expedited:boolean
        // invoke: android.os.PersistableBundle.<init>():void
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: androidx.work.impl.model.WorkSpec.isPeriodic():boolean
        // invoke: android.os.PersistableBundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.app.job.JobInfo$Builder.<init>(int, android.content.ComponentName):void
        // invoke: androidx.work.Constraints.requiresCharging():boolean
        // invoke: android.app.job.JobInfo$Builder.setRequiresCharging(boolean):android.app.job.JobInfo$Builder
        // invoke: androidx.work.Constraints.requiresDeviceIdle():boolean
        // invoke: android.app.job.JobInfo$Builder.setRequiresDeviceIdle(boolean):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.setExtras(android.os.PersistableBundle):android.app.job.JobInfo$Builder
        // invoke: androidx.work.Constraints.getRequiredNetworkType():androidx.work.NetworkType
        // invoke: androidx.work.impl.background.systemjob.SystemJobInfoConverter.setRequiredNetwork(android.app.job.JobInfo$Builder, androidx.work.NetworkType):void
        // invoke: androidx.work.Constraints.requiresDeviceIdle():boolean
        // invoke: android.app.job.JobInfo$Builder.setBackoffCriteria(long, int):android.app.job.JobInfo$Builder
        // invoke: androidx.work.impl.model.WorkSpec.calculateNextRunTime():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: android.app.job.JobInfo$Builder.setMinimumLatency(long):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.setMinimumLatency(long):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.setImportantWhileForeground(boolean):android.app.job.JobInfo$Builder
        // invoke: androidx.work.Constraints.hasContentUriTriggers():boolean
        // invoke: androidx.work.Constraints.getContentUriTriggers():androidx.work.ContentUriTriggers
        // invoke: androidx.work.ContentUriTriggers.getTriggers():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.background.systemjob.SystemJobInfoConverter.convertContentUriTrigger(androidx.work.ContentUriTriggers$Trigger):android.app.job.JobInfo$TriggerContentUri
        // invoke: android.app.job.JobInfo$Builder.addTriggerContentUri(android.app.job.JobInfo$TriggerContentUri):android.app.job.JobInfo$Builder
        // invoke: androidx.work.Constraints.getTriggerContentUpdateDelay():long
        // invoke: android.app.job.JobInfo$Builder.setTriggerContentUpdateDelay(long):android.app.job.JobInfo$Builder
        // invoke: androidx.work.Constraints.getTriggerMaxContentDelay():long
        // invoke: android.app.job.JobInfo$Builder.setTriggerContentMaxDelay(long):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.setPersisted(boolean):android.app.job.JobInfo$Builder
        // invoke: androidx.work.Constraints.requiresBatteryNotLow():boolean
        // invoke: android.app.job.JobInfo$Builder.setRequiresBatteryNotLow(boolean):android.app.job.JobInfo$Builder
        // invoke: androidx.work.Constraints.requiresStorageNotLow():boolean
        // invoke: android.app.job.JobInfo$Builder.setRequiresStorageNotLow(boolean):android.app.job.JobInfo$Builder
        // invoke: androidx.core.os.BuildCompat.isAtLeastS():boolean
        // invoke: android.app.job.JobInfo$Builder.setExpedited(boolean):android.app.job.JobInfo$Builder
        // invoke: android.app.job.JobInfo$Builder.build():android.app.job.JobInfo
    }
}
