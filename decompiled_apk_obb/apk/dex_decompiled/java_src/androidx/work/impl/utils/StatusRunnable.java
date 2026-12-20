package androidx.work.impl.utils;
// SourceFile: StatusRunnable.java from classes.dex
public abstract class StatusRunnable implements java.lang.Runnable {
    private final androidx.work.impl.utils.futures.SettableFuture mFuture;

    public <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.utils.StatusRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.impl.utils.futures.SettableFuture.create():androidx.work.impl.utils.futures.SettableFuture
    }
    public static forStringIds(androidx.work.impl.WorkManagerImpl, java.util.List):androidx.work.impl.utils.StatusRunnable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.StatusRunnable$1
        // invoke: androidx.work.impl.utils.StatusRunnable$1.<init>(androidx.work.impl.WorkManagerImpl, java.util.List):void
    }
    public static forTag(androidx.work.impl.WorkManagerImpl, java.lang.String):androidx.work.impl.utils.StatusRunnable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.StatusRunnable$3
        // invoke: androidx.work.impl.utils.StatusRunnable$3.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String):void
    }
    public static forUUID(androidx.work.impl.WorkManagerImpl, java.util.UUID):androidx.work.impl.utils.StatusRunnable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.StatusRunnable$2
        // invoke: androidx.work.impl.utils.StatusRunnable$2.<init>(androidx.work.impl.WorkManagerImpl, java.util.UUID):void
    }
    public static forUniqueWork(androidx.work.impl.WorkManagerImpl, java.lang.String):androidx.work.impl.utils.StatusRunnable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.StatusRunnable$4
        // invoke: androidx.work.impl.utils.StatusRunnable$4.<init>(androidx.work.impl.WorkManagerImpl, java.lang.String):void
    }
    public static forWorkQuerySpec(androidx.work.impl.WorkManagerImpl, androidx.work.WorkQuery):androidx.work.impl.utils.StatusRunnable {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.utils.StatusRunnable$5
        // invoke: androidx.work.impl.utils.StatusRunnable$5.<init>(androidx.work.impl.WorkManagerImpl, androidx.work.WorkQuery):void
    }
    public getFuture():com.google.common.util.concurrent.ListenableFuture {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.utils.StatusRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
    }
    public run():void {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // field-ref: androidx.work.impl.utils.StatusRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.utils.StatusRunnable->mFuture:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.utils.StatusRunnable.runInternal():java.lang.Object
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
    }
    abstract runInternal():java.lang.Object {
    }
}
