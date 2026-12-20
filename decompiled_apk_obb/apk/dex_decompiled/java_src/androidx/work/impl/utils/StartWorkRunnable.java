package androidx.work.impl.utils;
// SourceFile: StartWorkRunnable.java from classes.dex
public class StartWorkRunnable implements java.lang.Runnable {
    private androidx.work.WorkerParameters$RuntimeExtras mRuntimeExtras;
    private androidx.work.impl.WorkManagerImpl mWorkManagerImpl;
    private java.lang.String mWorkSpecId;

    public <init>(androidx.work.impl.WorkManagerImpl, java.lang.String, androidx.work.WorkerParameters$RuntimeExtras):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.utils.StartWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StartWorkRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.StartWorkRunnable->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.work.impl.utils.StartWorkRunnable->mWorkManagerImpl:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.utils.StartWorkRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.StartWorkRunnable->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // invoke: androidx.work.impl.WorkManagerImpl.getProcessor():androidx.work.impl.Processor
        // invoke: androidx.work.impl.Processor.startWork(java.lang.String, androidx.work.WorkerParameters$RuntimeExtras):boolean
    }
}
