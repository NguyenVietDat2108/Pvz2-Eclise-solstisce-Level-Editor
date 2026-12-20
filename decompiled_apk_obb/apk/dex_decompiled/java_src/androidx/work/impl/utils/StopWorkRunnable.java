package androidx.work.impl.utils;
// SourceFile: StopWorkRunnable.java from classes.dex
public class StopWorkRunnable implements java.lang.Runnable {
    private static final java.lang.String TAG;
    private final boolean mStopInForeground;
    private final androidx.work.impl.WorkManagerImpl mWorkManagerImpl;
    private final java.lang.String mWorkSpecId;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "StopWorkRunnable"
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>(androidx.work.impl.WorkManagerImpl, java.lang.String, boolean):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mStopInForeground:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=10, insnsUnits=121, instructions=61, tries=1
        // const-string: "StopWorkRunnable for %s; Processor.stopWork = %s"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mStopInForeground:boolean
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.WorkInfo$State->RUNNING:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->ENQUEUED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->TAG:java.lang.String
        // field-ref: androidx.work.impl.utils.StopWorkRunnable->mWorkSpecId:java.lang.String
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.WorkDatabase.beginTransaction():void
        // invoke: androidx.work.impl.Processor.isEnqueuedInForeground(java.lang.String):boolean
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.stopForegroundWork(java.lang.String):boolean
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.stopWork(java.lang.String):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.WorkDatabase.setTransactionSuccessful():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
        // invoke: androidx.work.impl.WorkDatabase.endTransaction():void
    }
}
