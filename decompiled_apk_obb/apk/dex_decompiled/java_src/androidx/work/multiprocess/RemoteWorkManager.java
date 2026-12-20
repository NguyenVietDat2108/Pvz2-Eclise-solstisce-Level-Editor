package androidx.work.multiprocess;
// SourceFile: RemoteWorkManager.java from classes.dex
public abstract class RemoteWorkManager {
    protected <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance(android.content.Context):androidx.work.multiprocess.RemoteWorkManager {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "Unable to initialize RemoteWorkManager"
        // type-ref: java.lang.IllegalStateException
        // invoke: androidx.work.impl.WorkManagerImpl.getInstance(android.content.Context):androidx.work.impl.WorkManagerImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getRemoteWorkManager():androidx.work.multiprocess.RemoteWorkManager
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final beginUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, androidx.work.OneTimeWorkRequest):androidx.work.multiprocess.RemoteWorkContinuation {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.multiprocess.RemoteWorkManager.beginUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):androidx.work.multiprocess.RemoteWorkContinuation
    }
    public abstract beginUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):androidx.work.multiprocess.RemoteWorkContinuation {
    }
    public final beginWith(androidx.work.OneTimeWorkRequest):androidx.work.multiprocess.RemoteWorkContinuation {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.multiprocess.RemoteWorkManager.beginWith(java.util.List):androidx.work.multiprocess.RemoteWorkContinuation
    }
    public abstract beginWith(java.util.List):androidx.work.multiprocess.RemoteWorkContinuation {
    }
    public abstract cancelAllWork():com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract cancelAllWorkByTag(java.lang.String):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract cancelUniqueWork(java.lang.String):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract cancelWorkById(java.util.UUID):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract enqueue(androidx.work.WorkContinuation):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract enqueue(androidx.work.WorkRequest):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract enqueue(java.util.List):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract enqueueUniquePeriodicWork(java.lang.String, androidx.work.ExistingPeriodicWorkPolicy, androidx.work.PeriodicWorkRequest):com.google.common.util.concurrent.ListenableFuture {
    }
    public final enqueueUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, androidx.work.OneTimeWorkRequest):com.google.common.util.concurrent.ListenableFuture {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: androidx.work.multiprocess.RemoteWorkManager.enqueueUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):com.google.common.util.concurrent.ListenableFuture
    }
    public abstract enqueueUniqueWork(java.lang.String, androidx.work.ExistingWorkPolicy, java.util.List):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract getWorkInfos(androidx.work.WorkQuery):com.google.common.util.concurrent.ListenableFuture {
    }
    public abstract setProgress(java.util.UUID, androidx.work.Data):com.google.common.util.concurrent.ListenableFuture {
    }
}
