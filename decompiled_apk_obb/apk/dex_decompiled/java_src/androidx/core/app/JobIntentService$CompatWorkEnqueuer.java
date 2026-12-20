package androidx.core.app;
// SourceFile: JobIntentService.java from classes.dex
final class JobIntentService$CompatWorkEnqueuer extends androidx.core.app.JobIntentService$WorkEnqueuer {
    private final android.content.Context mContext;
    private final android.os.PowerManager$WakeLock mLaunchWakeLock;
    boolean mLaunchingService;
    private final android.os.PowerManager$WakeLock mRunWakeLock;
    boolean mServiceProcessing;

    <init>(android.content.Context, android.content.ComponentName):void {
        // registers=6, insnsUnits=80, instructions=37, tries=0
        // const-string: "power"
        // const-string: ":launch"
        // const-string: ":run"
        // type-ref: android.os.PowerManager
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mContext:android.content.Context
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mLaunchWakeLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mRunWakeLock:android.os.PowerManager$WakeLock
        // invoke: androidx.core.app.JobIntentService$WorkEnqueuer.<init>(android.content.ComponentName):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.ComponentName.getClassName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.setReferenceCounted(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.ComponentName.getClassName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.setReferenceCounted(boolean):void
    }
    enqueueWork(android.content.Intent):void {
        // registers=4, insnsUnits=44, instructions=24, tries=1
        // type-ref: android.content.Intent
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mComponentName:android.content.ComponentName
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mContext:android.content.Context
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mLaunchingService:boolean
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mLaunchingService:boolean
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mServiceProcessing:boolean
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mLaunchWakeLock:android.os.PowerManager$WakeLock
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
        // invoke: android.os.PowerManager$WakeLock.acquire(long):void
    }
    public serviceProcessingFinished():void {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mServiceProcessing:boolean
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mLaunchingService:boolean
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mLaunchWakeLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mServiceProcessing:boolean
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mRunWakeLock:android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.acquire(long):void
        // invoke: android.os.PowerManager$WakeLock.release():void
    }
    public serviceProcessingStarted():void {
        // registers=4, insnsUnits=26, instructions=15, tries=1
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mServiceProcessing:boolean
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mServiceProcessing:boolean
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mRunWakeLock:android.os.PowerManager$WakeLock
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mLaunchWakeLock:android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.acquire(long):void
        // invoke: android.os.PowerManager$WakeLock.release():void
    }
    public serviceStartReceived():void {
        // registers=2, insnsUnits=9, instructions=8, tries=1
        // field-ref: androidx.core.app.JobIntentService$CompatWorkEnqueuer->mLaunchingService:boolean
    }
}
