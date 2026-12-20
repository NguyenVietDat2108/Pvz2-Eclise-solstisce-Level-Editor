package androidx.work.impl.utils;
// SourceFile: WorkForegroundUpdater.java from classes.dex
public class WorkForegroundUpdater implements androidx.work.ForegroundUpdater {
    private static final java.lang.String TAG;
    final androidx.work.impl.foreground.ForegroundProcessor mForegroundProcessor;
    private final androidx.work.impl.utils.taskexecutor.TaskExecutor mTaskExecutor;
    final androidx.work.impl.model.WorkSpecDao mWorkSpecDao;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "WMFgUpdater"
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(androidx.work.impl.WorkDatabase, androidx.work.impl.foreground.ForegroundProcessor, androidx.work.impl.utils.taskexecutor.TaskExecutor):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater->mForegroundProcessor:androidx.work.impl.foreground.ForegroundProcessor
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
    }
    public setForegroundAsync(android.content.Context, java.util.UUID, androidx.work.ForegroundInfo):com.google.common.util.concurrent.ListenableFuture {
        // registers=13, insnsUnits=21, instructions=13, tries=0
        // type-ref: androidx.work.impl.utils.WorkForegroundUpdater$1
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater->mTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.utils.WorkForegroundUpdater$1.<init>(androidx.work.impl.utils.WorkForegroundUpdater, androidx.work.impl.utils.futures.SettableFuture, java.util.UUID, androidx.work.ForegroundInfo, android.content.Context):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
}
