package androidx.work;
// SourceFile: WorkManager.java from classes.dex
public abstract class WorkManager {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():androidx.work.WorkManager {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // const-string: "WorkManager is not initialized properly.  The most likely cause is that you disabled WorkManagerInitializer in your manifest but forgot to call WorkManager#initialize in your Application#onCreate or a ContentProvider."
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance():androidx.work.impl.WorkManagerImpl
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public static getInstance(android.content.Context):androidx.work.WorkManager {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
    }
    public static initialize(android.content.Context, androidx.work.Configuration):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.work.impl.WorkManagerImpl.initialize(android.content.Context, androidx.work.Configuration):void
    }
    public final beginUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, androidx.work.OneTimeWorkRequest):androidx.work.WorkContinuation {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.WorkManager.beginUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):androidx.work.WorkContinuation
    }
    public abstract beginUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):androidx.work.WorkContinuation {
    }
    public final beginWith(androidx.work.OneTimeWorkRequest):androidx.work.WorkContinuation {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.WorkManager.beginWith(java.util.List):androidx.work.WorkContinuation
    }
    public abstract beginWith(java.util.List):androidx.work.WorkContinuation {
    }
    public abstract cancelAllWork():androidx.work.Operation {
    }
    public abstract cancelAllWorkByTag(java.lang.String):androidx.work.Operation {
    }
    public abstract cancelUniqueWork(java.lang.String):androidx.work.Operation {
    }
    public abstract cancelWorkById(java.util.UUID):androidx.work.Operation {
    }
    public abstract createCancelPendingIntent(java.util.UUID):android.app.PendingIntent {
    }
    public final enqueue(androidx.work.WorkRequest):androidx.work.Operation {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.WorkManager.enqueue(java.util.List):androidx.work.Operation
    }
    public abstract enqueue(java.util.List):androidx.work.Operation {
    }
    public abstract enqueueUniquePeriodicWork(java.lang.String, androidx.work.ExistingPeriodicWorkPolicy, androidx.work.PeriodicWorkRequest):androidx.work.Operation {
    }
    public enqueueUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, androidx.work.OneTimeWorkRequest):androidx.work.Operation {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.WorkManager.enqueueUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):androidx.work.Operation
    }
    public abstract enqueueUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):androidx.work.Operation {
    }
    public abstract getLastCancelAllTimeMillis():com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract getLastCancelAllTimeMillisLiveData():androidx.lifecycle.LiveData {
    }
    public abstract getWorkInfoById(java.util.UUID):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract getWorkInfoByIdLiveData(java.util.UUID):androidx.lifecycle.LiveData {
    }
    public abstract getWorkInfos(androidx.work.WorkQuery):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract getWorkInfosByTag(java.lang.String):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract getWorkInfosByTagLiveData(java.lang.String):androidx.lifecycle.LiveData {
    }
    public abstract getWorkInfosForUniqueWork(java.lang.String):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract getWorkInfosForUniqueWorkLiveData(java.lang.String):androidx.lifecycle.LiveData {
    }
    public abstract getWorkInfosLiveData(androidx.work.WorkQuery):androidx.lifecycle.LiveData {
    }
    public abstract pruneWork():androidx.work.Operation {
    }
}
