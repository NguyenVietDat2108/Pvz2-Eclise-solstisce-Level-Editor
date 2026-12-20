package androidx.arch.core.executor;
// SourceFile: ArchTaskExecutor.java from classes.dex
public class ArchTaskExecutor extends androidx.arch.core.executor.TaskExecutor {
    private static final java.util.concurrent.Executor sIOThreadExecutor;
    private static androidx.arch.core.executor.ArchTaskExecutor sInstance;
    private static final java.util.concurrent.Executor sMainThreadExecutor;
    private androidx.arch.core.executor.TaskExecutor mDefaultTaskExecutor;
    private androidx.arch.core.executor.TaskExecutor mDelegate;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.arch.core.executor.ArchTaskExecutor$1
        // type-ref: androidx.arch.core.executor.ArchTaskExecutor$2
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sMainThreadExecutor:java.util.concurrent.Executor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sIOThreadExecutor:java.util.concurrent.Executor
        // invoke: androidx.arch.core.executor.ArchTaskExecutor$1.<init>():void
        // invoke: androidx.arch.core.executor.ArchTaskExecutor$2.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.arch.core.executor.DefaultTaskExecutor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->mDefaultTaskExecutor:androidx.arch.core.executor.TaskExecutor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->mDelegate:androidx.arch.core.executor.TaskExecutor
        // invoke: androidx.arch.core.executor.TaskExecutor.<init>():void
        // invoke: androidx.arch.core.executor.DefaultTaskExecutor.<init>():void
    }
    public static getIOThreadExecutor():java.util.concurrent.Executor {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sIOThreadExecutor:java.util.concurrent.Executor
    }
    public static getInstance():androidx.arch.core.executor.ArchTaskExecutor {
        // registers=2, insnsUnits=28, instructions=17, tries=2
        // type-ref: androidx.arch.core.executor.ArchTaskExecutor
        // type-ref: androidx.arch.core.executor.ArchTaskExecutor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sInstance:androidx.arch.core.executor.ArchTaskExecutor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sInstance:androidx.arch.core.executor.ArchTaskExecutor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sInstance:androidx.arch.core.executor.ArchTaskExecutor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sInstance:androidx.arch.core.executor.ArchTaskExecutor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sInstance:androidx.arch.core.executor.ArchTaskExecutor
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.<init>():void
    }
    public static getMainThreadExecutor():java.util.concurrent.Executor {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->sMainThreadExecutor:java.util.concurrent.Executor
    }
    public executeOnDiskIO(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->mDelegate:androidx.arch.core.executor.TaskExecutor
        // invoke: androidx.arch.core.executor.TaskExecutor.executeOnDiskIO(java.lang.Runnable):void
    }
    public isMainThread():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->mDelegate:androidx.arch.core.executor.TaskExecutor
        // invoke: androidx.arch.core.executor.TaskExecutor.isMainThread():boolean
    }
    public postToMainThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->mDelegate:androidx.arch.core.executor.TaskExecutor
        // invoke: androidx.arch.core.executor.TaskExecutor.postToMainThread(java.lang.Runnable):void
    }
    public setDelegate(androidx.arch.core.executor.TaskExecutor):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->mDefaultTaskExecutor:androidx.arch.core.executor.TaskExecutor
        // field-ref: androidx.arch.core.executor.ArchTaskExecutor->mDelegate:androidx.arch.core.executor.TaskExecutor
    }
}
