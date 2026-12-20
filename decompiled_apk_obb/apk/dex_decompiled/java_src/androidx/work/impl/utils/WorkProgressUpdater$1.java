package androidx.work.impl.utils;
// SourceFile: WorkProgressUpdater.java from classes.dex
class WorkProgressUpdater$1 implements java.lang.Runnable {
    final androidx.work.impl.utils.WorkProgressUpdater this$0;
    final androidx.work.Data val$data;
    final androidx.work.impl.utils.futures.SettableFuture val$future;
    final java.util.UUID val$id;

    <init>(androidx.work.impl.utils.WorkProgressUpdater, java.util.UUID, androidx.work.Data, androidx.work.impl.utils.futures.SettableFuture):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->this$0:androidx.work.impl.utils.WorkProgressUpdater
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$id:java.util.UUID
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$data:androidx.work.Data
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=8, insnsUnits=163, instructions=81, tries=2
        // const-string: "Updating progress for %s (%s)"
        // const-string: "Ignoring setProgressAsync(...). WorkSpec (%s) is not in a RUNNING state."
        // const-string: "Calls to setProgressAsync() must complete before a ListenableWorker signals completion of work by returning an instance of Result."
        // const-string: "Error updating Worker progress"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: androidx.work.impl.model.WorkProgress
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$id:java.util.UUID
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$id:java.util.UUID
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$data:androidx.work.Data
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->this$0:androidx.work.impl.utils.WorkProgressUpdater
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->this$0:androidx.work.impl.utils.WorkProgressUpdater
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.model.WorkSpec->state:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->RUNNING:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$data:androidx.work.Data
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->this$0:androidx.work.impl.utils.WorkProgressUpdater
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->this$0:androidx.work.impl.utils.WorkProgressUpdater
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->this$0:androidx.work.impl.utils.WorkProgressUpdater
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater$1->this$0:androidx.work.impl.utils.WorkProgressUpdater
        // field-ref: androidx.work.impl.utils.WorkProgressUpdater->mWorkDatabase:androidx.work.impl.WorkDatabase
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.impl.model.WorkProgress.<init>(java.lang.String, androidx.work.Data):void
        // invoke: androidx.work.impl.WorkDatabase.workProgressDao():androidx.work.impl.model.WorkProgressDao
        // invoke: androidx.work.impl.model.WorkProgressDao.insert(androidx.work.impl.model.WorkProgress):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.warning(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.error(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
}
