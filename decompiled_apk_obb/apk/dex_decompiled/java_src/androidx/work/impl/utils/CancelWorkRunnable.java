package androidx.work.impl.utils;
// SourceFile: CancelWorkRunnable.java from classes.dex
public abstract class CancelWorkRunnable implements java.lang.Runnable {
    private final androidx.work.impl.OperationImpl mOperation;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.impl.OperationImpl
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable->mOperation:androidx.work.impl.OperationImpl
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.OperationImpl.<init>():void
    }
    public static forAll(androidx.work.impl.WorkManagerImpl):androidx.work.impl.utils.CancelWorkRunnable {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.CancelWorkRunnable$4
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$4.<init>(androidx.work.impl.WorkManagerImpl):void
    }
    public static forId(java.util.UUID, androidx.work.impl.WorkManagerImpl):androidx.work.impl.utils.CancelWorkRunnable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.CancelWorkRunnable$1
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$1.<init>(androidx.work.impl.WorkManagerImpl, java.util.UUID):void
    }
    public static forName(java.lang.String, androidx.work.impl.WorkManagerImpl, boolean):androidx.work.impl.utils.CancelWorkRunnable {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.CancelWorkRunnable$3
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$3.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String, boolean):void
    }
    public static forTag(java.lang.String, androidx.work.impl.WorkManagerImpl):androidx.work.impl.utils.CancelWorkRunnable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.CancelWorkRunnable$2
        // invoke: androidx.work.impl.utils.CancelWorkRunnable$2.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String):void
    }
    private iterativelyCancelWorkAndDependents(androidx.work.impl.WorkDatabase, java.lang.String):void {
        // registers=8, insnsUnits=60, instructions=30, tries=0
        // type-ref: java.util.LinkedList
        // type-ref: java.lang.String
        // type-ref: java.lang.String[]
        // field-ref: androidx.work.WorkInfo$State->SUCCEEDED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->FAILED:androidx.work.WorkInfo$State
        // field-ref: androidx.work.WorkInfo$State->CANCELLED:androidx.work.WorkInfo$State
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.WorkDatabase.dependencyDao():androidx.work.impl.model.DependencyDao
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: java.util.LinkedList.isEmpty():boolean
        // invoke: java.util.LinkedList.remove():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpecDao.getState(java.lang.String):androidx.work.WorkInfo$State
        // invoke: androidx.work.impl.model.WorkSpecDao.setState(androidx.work.WorkInfo$State, java.lang.String[]):int
        // invoke: androidx.work.impl.model.DependencyDao.getDependentWorkIds(java.lang.String):java.util.List
        // invoke: java.util.LinkedList.addAll(java.util.Collection):boolean
    }
    cancel(androidx.work.impl.WorkManagerImpl, java.lang.String):void {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // type-ref: androidx.work.impl.Scheduler
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.iterativelyCancelWorkAndDependents(androidx.work.impl.WorkDatabase, java.lang.String):void
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.stopAndCancelWork(java.lang.String):boolean
        // invoke: androidx.work.impl.WorkManagerImpl.getSchedulers():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.Scheduler.cancel(java.lang.String):void
    }
    public getOperation():androidx.work.Operation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable->mOperation:androidx.work.impl.OperationImpl
    }
    reschedulePendingWorkers(androidx.work.impl.WorkManagerImpl):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // invoke: androidx.work.impl.WorkManagerImpl.getConfiguration():androidx.work.Configuration
        // invoke: androidx.work.impl.WorkManagerImpl.getWorkDatabase():androidx.work.impl.WorkDatabase
        // invoke: androidx.work.impl.WorkManagerImpl.getSchedulers():java.util.List
        // invoke: androidx.work.impl.Schedulers.schedule(androidx.work.Configuration, androidx.work.impl.WorkDatabase, java.util.List):void
    }
    public run():void {
        // registers=4, insnsUnits=23, instructions=11, tries=1
        // type-ref: androidx.work.Operation$State$FAILURE
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable->mOperation:androidx.work.impl.OperationImpl
        // field-ref: androidx.work.Operation->SUCCESS:androidx.work.Operation$State$SUCCESS
        // field-ref: androidx.work.impl.utils.CancelWorkRunnable->mOperation:androidx.work.impl.OperationImpl
        // invoke: androidx.work.impl.utils.CancelWorkRunnable.runInternal():void
        // invoke: androidx.work.impl.OperationImpl.setState(androidx.work.Operation$State):void
        // invoke: androidx.work.Operation$State$FAILURE.<init>(java.lang.Throwable):void
        // invoke: androidx.work.impl.OperationImpl.setState(androidx.work.Operation$State):void
    }
    abstract runInternal():void {
    }
}
