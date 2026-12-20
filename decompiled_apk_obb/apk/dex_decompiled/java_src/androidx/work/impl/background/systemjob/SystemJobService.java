package androidx.work.impl.background.systemjob;
// SourceFile: SystemJobService.java from classes.dex
public class SystemJobService extends android.app.job.JobService implements androidx.work.impl.ExecutionListener {
    private static final java.lang.String TAG;
    private final java.util.Map mJobParameters;
    private androidx.work.impl.WorkManagerImpl mWorkManagerImpl;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "SystemJobService"
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mJobParameters:java.util.Map
        // invoke: android.app.job.JobService.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private static getWorkSpecIdFromJobParameters(android.app.job.JobParameters):java.lang.String {
        // registers=3, insnsUnits=21, instructions=12, tries=1
        // const-string: "EXTRA_WORK_SPEC_ID"
        // invoke: android.app.job.JobParameters.getExtras():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.containsKey(java.lang.String):boolean
        // invoke: android.os.PersistableBundle.getString(java.lang.String):java.lang.String
    }
    public onCreate():void {
        // registers=5, insnsUnits=61, instructions=31, tries=1
        // const-string: "Could not find WorkManager instance; this may be because an auto-backup is in progress. Ignoring JobScheduler commands for now. Please make sure that you are initializing WorkManager if you have manually disabled WorkManagerInitializer."
        // const-string: "WorkManager needs to be initialized via a ContentProvider#onCreate() or an Application#onCreate()."
        // type-ref: android.app.Application
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // invoke: android.app.job.JobService.onCreate():void
        // invoke: androidx.work.impl.background.systemjob.SystemJobService.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.addExecutionListener(androidx.work.impl.ExecutionListener):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobService.getApplication():android.app.Application
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: android.app.job.JobService.onDestroy():void
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.removeExecutionListener(androidx.work.impl.ExecutionListener):void
    }
    public onExecuted(java.lang.String, boolean):void {
        // registers=8, insnsUnits=44, instructions=25, tries=2
        // const-string: "%s executed on JobScheduler"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: android.app.job.JobParameters
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mJobParameters:java.util.Map
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mJobParameters:java.util.Map
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.background.systemjob.SystemJobService.jobFinished(android.app.job.JobParameters, boolean):void
    }
    public onStartJob(android.app.job.JobParameters):boolean {
        // registers=10, insnsUnits=173, instructions=89, tries=2
        // const-string: "WorkManager is not initialized; requesting retry."
        // const-string: "WorkSpec id not found!"
        // const-string: "Job is already being executed by SystemJobService: %s"
        // const-string: "onStartJob for %s"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mJobParameters:java.util.Map
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mJobParameters:java.util.Map
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mJobParameters:java.util.Map
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.WorkerParameters$RuntimeExtras->triggeredContentUris:java.util.List
        // field-ref: androidx.work.WorkerParameters$RuntimeExtras->triggeredContentAuthorities:java.util.List
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.WorkerParameters$RuntimeExtras->network:android.net.Network
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobService.jobFinished(android.app.job.JobParameters, boolean):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobService.getWorkSpecIdFromJobParameters(android.app.job.JobParameters):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.work.WorkerParameters$RuntimeExtras.<init>():void
        // invoke: android.app.job.JobParameters.getTriggeredContentUris():android.net.Uri[]
        // invoke: android.app.job.JobParameters.getTriggeredContentUris():android.net.Uri[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: android.app.job.JobParameters.getTriggeredContentAuthorities():java.lang.String[]
        // invoke: android.app.job.JobParameters.getTriggeredContentAuthorities():java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: android.app.job.JobParameters.getNetwork():android.net.Network
        // invoke: androidx.work.impl.WorkManagerImpl.startWork(java.lang.String, androidx.work.WorkerParameters$RuntimeExtras):void
    }
    public onStopJob(android.app.job.JobParameters):boolean {
        // registers=8, insnsUnits=94, instructions=50, tries=2
        // const-string: "WorkManager is not initialized; requesting retry."
        // const-string: "WorkSpec id not found!"
        // const-string: "onStopJob for %s"
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mJobParameters:java.util.Map
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mJobParameters:java.util.Map
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.background.systemjob.SystemJobService->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemjob.SystemJobService.getWorkSpecIdFromJobParameters(android.app.job.JobParameters):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.WorkManagerImpl.stopWork(java.lang.String):void
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.isCancelled(java.lang.String):boolean
    }
}
