package androidx.work.impl;
// SourceFile: WorkerWrapper.java from classes.dex
public class WorkerWrapper$Builder {
    android.content.Context mAppContext;
    androidx.work.Configuration mConfiguration;
    androidx.work.impl.foreground.ForegroundProcessor mForegroundProcessor;
    androidx.work.WorkerParameters$RuntimeExtras mRuntimeExtras;
    java.util.List mSchedulers;
    androidx.work.impl.WorkDatabase mWorkDatabase;
    java.lang.String mWorkSpecId;
    androidx.work.impl.utils.taskexecutor.TaskExecutor mWorkTaskExecutor;
    androidx.work.ListenableWorker mWorker;

    public <init>(android.content.Context, androidx.work.Configuration, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.impl.foreground.ForegroundProcessor, androidx.work.impl.WorkDatabase, java.lang.String):void {
        // registers=8, insnsUnits=27, instructions=13, tries=0
        // type-ref: androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mAppContext:android.content.Context
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mForegroundProcessor:androidx.work.impl.foreground.ForegroundProcessor
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mConfiguration:androidx.work.Configuration
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mWorkDatabase:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mWorkSpecId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.work.WorkerParameters$RuntimeExtras.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public build():androidx.work.impl.WorkerWrapper {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.work.impl.WorkerWrapper
        // invoke: androidx.work.impl.WorkerWrapper.<init>(androidx.work.impl.WorkerWrapper$Builder):void
    }
    public withRuntimeExtras(androidx.work.WorkerParameters$RuntimeExtras):androidx.work.impl.WorkerWrapper$Builder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
    }
    public withSchedulers(java.util.List):androidx.work.impl.WorkerWrapper$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mSchedulers:java.util.List
    }
    public withWorker(androidx.work.ListenableWorker):androidx.work.impl.WorkerWrapper$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.WorkerWrapper$Builder->mWorker:androidx.work.ListenableWorker
    }
}
