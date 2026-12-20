package androidx.room;
// SourceFile: TransactionExecutor.java from classes.dex
class TransactionExecutor implements java.util.concurrent.Executor {
    private java.lang.Runnable mActive;
    private final java.util.concurrent.Executor mExecutor;
    private final java.util.ArrayDeque mTasks;

    <init>(java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.ArrayDeque
        // field-ref: androidx.room.TransactionExecutor->mTasks:java.util.ArrayDeque
        // field-ref: androidx.room.TransactionExecutor->mExecutor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
    }
    public execute(java.lang.Runnable):void {
        // registers=4, insnsUnits=23, instructions=13, tries=1
        // type-ref: androidx.room.TransactionExecutor$1
        // field-ref: androidx.room.TransactionExecutor->mTasks:java.util.ArrayDeque
        // field-ref: androidx.room.TransactionExecutor->mActive:java.lang.Runnable
        // invoke: androidx.room.TransactionExecutor$1.<init>(androidx.room.TransactionExecutor, java.lang.Runnable):void
        // invoke: java.util.ArrayDeque.offer(java.lang.Object):boolean
        // invoke: androidx.room.TransactionExecutor.scheduleNext():void
    }
    scheduleNext():void {
        // registers=3, insnsUnits=23, instructions=14, tries=1
        // type-ref: java.lang.Runnable
        // field-ref: androidx.room.TransactionExecutor->mTasks:java.util.ArrayDeque
        // field-ref: androidx.room.TransactionExecutor->mActive:java.lang.Runnable
        // field-ref: androidx.room.TransactionExecutor->mExecutor:java.util.concurrent.Executor
        // invoke: java.util.ArrayDeque.poll():java.lang.Object
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
