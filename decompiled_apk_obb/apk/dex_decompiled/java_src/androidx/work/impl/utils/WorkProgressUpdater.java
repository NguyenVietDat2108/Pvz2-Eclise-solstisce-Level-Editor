package androidx.work.impl.utils;
// SourceFile: WorkProgressUpdater.java from classes.dex
public class WorkProgressUpdater implements androidx.work.ProgressUpdater {
    static final java.lang.String TAG;
    final androidx.work.impl.utils.taskexecutor.TaskExecutor mTaskExecutor;
    final androidx.work.impl.WorkDatabase mWorkDatabase;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WorkProgressUpdater"
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(androidx.work.impl.WorkDatabase, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: java.lang.Object.<init>():void
    }
    public updateProgress(android.content.Context, java.util.UUID, androidx.work.Data):com.google.common.util.concurrent.ListenableFuture {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.work.impl.utils.WorkProgressUpdater$1
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.utils.WorkProgressUpdater$1.<init>(androidx.work.impl.utils.WorkProgressUpdater, java.util.UUID, androidx.work.Data, androidx.work.impl.utils.futures.SettableFuture):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
}
