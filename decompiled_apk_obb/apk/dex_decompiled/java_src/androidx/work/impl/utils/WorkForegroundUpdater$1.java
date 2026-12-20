package androidx.work.impl.utils;
// SourceFile: WorkForegroundUpdater.java from classes.dex
class WorkForegroundUpdater$1 implements java.lang.Runnable {
    final androidx.work.impl.utils.WorkForegroundUpdater this$0;
    final android.content.Context val$context;
    final androidx.work.ForegroundInfo val$foregroundInfo;
    final androidx.work.impl.utils.futures.SettableFuture val$future;
    final java.util.UUID val$id;

    <init>(androidx.work.impl.utils.WorkForegroundUpdater, androidx.work.impl.utils.futures.SettableFuture, java.util.UUID, androidx.work.ForegroundInfo, android.content.Context):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->this$0:androidx.work.impl.utils.WorkForegroundUpdater
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$id:java.util.UUID
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$foregroundInfo:androidx.work.ForegroundInfo
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$context:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=75, instructions=38, tries=1
        // const-string: "Calls to setForegroundAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$id:java.util.UUID
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->this$0:androidx.work.impl.utils.WorkForegroundUpdater
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater->mWorkSpecDao:androidx.work.impl.model.WorkSpecDao
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->this$0:androidx.work.impl.utils.WorkForegroundUpdater
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater->mForegroundProcessor:androidx.work.impl.foreground.ForegroundProcessor
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$foregroundInfo:androidx.work.ForegroundInfo
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$context:android.content.Context
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$foregroundInfo:androidx.work.ForegroundInfo
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$context:android.content.Context
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkForegroundUpdater$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.utils.futures.SettableFuture.isCancelled():boolean
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.WorkInfo$State.isFinished():boolean
        // invoke: androidx.work.impl.foreground.ForegroundProcessor.startForeground(java.lang.String, androidx.work.ForegroundInfo):void
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.createNotifyIntent(android.content.Context, java.lang.String, androidx.work.ForegroundInfo):android.content.Intent
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
    }
}
