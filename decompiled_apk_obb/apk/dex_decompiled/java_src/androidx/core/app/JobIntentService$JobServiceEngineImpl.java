package androidx.core.app;
// SourceFile: JobIntentService.java from classes.dex
final class JobIntentService$JobServiceEngineImpl extends android.app.job.JobServiceEngine implements androidx.core.app.JobIntentService$CompatJobEngine {
    static final boolean DEBUG;
    static final java.lang.String TAG;
    final java.lang.Object mLock;
    android.app.job.JobParameters mParams;
    final androidx.core.app.JobIntentService mService;

    <init>(androidx.core.app.JobIntentService):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mLock:java.lang.Object
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mService:androidx.core.app.JobIntentService
        // invoke: android.app.job.JobServiceEngine.<init>(android.app.Service):void
        // invoke: java.lang.Object.<init>():void
    }
    public compatGetBinder():android.os.IBinder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.JobIntentService$JobServiceEngineImpl.getBinder():android.os.IBinder
    }
    public dequeueWork():androidx.core.app.JobIntentService$GenericWorkItem {
        // registers=4, insnsUnits=40, instructions=24, tries=2
        // type-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mLock:java.lang.Object
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mParams:android.app.job.JobParameters
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mService:androidx.core.app.JobIntentService
        // invoke: android.app.job.JobParameters.dequeueWork():android.app.job.JobWorkItem
        // invoke: android.app.job.JobWorkItem.getIntent():android.content.Intent
        // invoke: androidx.core.app.JobIntentService.getClassLoader():java.lang.ClassLoader
        // invoke: android.content.Intent.setExtrasClassLoader(java.lang.ClassLoader):void
        // invoke: androidx.core.app.JobIntentService$JobServiceEngineImpl$WrapperWorkItem.<init>(androidx.core.app.JobIntentService$JobServiceEngineImpl, android.app.job.JobWorkItem):void
    }
    public onStartJob(android.app.job.JobParameters):boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mParams:android.app.job.JobParameters
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mService:androidx.core.app.JobIntentService
        // invoke: androidx.core.app.JobIntentService.ensureProcessorRunningLocked(boolean):void
    }
    public onStopJob(android.app.job.JobParameters):boolean {
        // registers=4, insnsUnits=17, instructions=12, tries=1
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mService:androidx.core.app.JobIntentService
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mLock:java.lang.Object
        // field-ref: androidx.core.app.JobIntentService$JobServiceEngineImpl->mParams:android.app.job.JobParameters
        // invoke: androidx.core.app.JobIntentService.doStopCurrentWork():boolean
    }
}
