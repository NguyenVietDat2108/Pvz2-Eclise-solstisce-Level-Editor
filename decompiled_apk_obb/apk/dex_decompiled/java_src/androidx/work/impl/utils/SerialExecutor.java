package androidx.work.impl.utils;
// SourceFile: SerialExecutor.java from classes.dex
public class SerialExecutor implements java.util.concurrent.Executor {
    private java.lang.Runnable mActive;
    private final java.util.concurrent.Executor mExecutor;
    private final java.lang.Object mLock;
    private final java.util.ArrayDeque mTasks;

    public <init>(java.util.concurrent.Executor):void {
        // registers=2, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.ArrayDeque
        // type-ref: java.lang.Object
        // field-ref: androidx.work.impl.utils.SerialExecutor->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.impl.utils.SerialExecutor->mTasks:java.util.ArrayDeque
        // field-ref: androidx.work.impl.utils.SerialExecutor->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public execute(java.lang.Runnable):void {
        // registers=5, insnsUnits=25, instructions=14, tries=1
        // type-ref: androidx.work.impl.utils.SerialExecutor$Task
        // field-ref: androidx.work.impl.utils.SerialExecutor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.utils.SerialExecutor->mTasks:java.util.ArrayDeque
        // field-ref: androidx.work.impl.utils.SerialExecutor->mActive:java.lang.Runnable
        // invoke: androidx.work.impl.utils.SerialExecutor$Task.<init>(androidx.work.impl.utils.SerialExecutor, java.lang.Runnable):void
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.SerialExecutor.scheduleNext():void
    }
    public getDelegatedExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.SerialExecutor->mExecutor:java.util.concurrent.Executor
    }
    public hasPendingTasks():boolean {
        // registers=3, insnsUnits=19, instructions=14, tries=1
        // field-ref: androidx.work.impl.utils.SerialExecutor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.utils.SerialExecutor->mTasks:java.util.ArrayDeque
        // invoke: java.util.ArrayDeque.isEmpty():boolean
    }
    scheduleNext():void {
        // registers=4, insnsUnits=27, instructions=16, tries=1
        // type-ref: java.lang.Runnable
        // field-ref: androidx.work.impl.utils.SerialExecutor->mLock:java.lang.Object
        // field-ref: androidx.work.impl.utils.SerialExecutor->mTasks:java.util.ArrayDeque
        // field-ref: androidx.work.impl.utils.SerialExecutor->mActive:java.lang.Runnable
        // field-ref: androidx.work.impl.utils.SerialExecutor->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.impl.utils.SerialExecutor->mActive:java.lang.Runnable
        // invoke: java.util.ArrayDeque.poll():java.lang.Object
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
