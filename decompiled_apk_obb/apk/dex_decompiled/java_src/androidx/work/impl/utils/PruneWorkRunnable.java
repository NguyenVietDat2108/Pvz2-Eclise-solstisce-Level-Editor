package androidx.work.impl.utils;
// SourceFile: PruneWorkRunnable.java from classes.dex
public class PruneWorkRunnable implements java.lang.Runnable {
    private final androidx.work.impl.OperationImpl mOperation;
    private final androidx.work.impl.WorkManagerImpl mWorkManagerImpl;

    public <init>(androidx.work.impl.WorkManagerImpl):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.work.impl.OperationImpl
        // field-ref: androidx.work.impl.utils.PruneWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.PruneWorkRunnable->mOperation:androidx.work.impl.OperationImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.OperationImpl.<init>():void
    }
    public getOperation():androidx.work.Operation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.PruneWorkRunnable->mOperation:androidx.work.impl.OperationImpl
    }
    public run():void {
        // registers=4, insnsUnits=33, instructions=16, tries=1
        // type-ref: androidx.work.Operation$State$FAILURE
        // field-ref: androidx.work.impl.utils.PruneWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.PruneWorkRunnable->mOperation:androidx.work.impl.OperationImpl
        // field-ref: androidx.work.Operation->SUCCESS:androidx.work.Operation$State$SUCCESS
        // field-ref: androidx.work.impl.utils.PruneWorkRunnable->mOperation:androidx.work.impl.OperationImpl
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.pruneFinishedWorkWithZeroDependentsIgnoringKeepForAtLeast():void
        // invoke: androidx.work.impl.OperationImpl.setState(androidx.work.Operation$State):void
        // invoke: androidx.work.Operation$State$FAILURE.<init>(java.lang.Throwable):void
        // invoke: androidx.work.impl.OperationImpl.setState(androidx.work.Operation$State):void
    }
}
