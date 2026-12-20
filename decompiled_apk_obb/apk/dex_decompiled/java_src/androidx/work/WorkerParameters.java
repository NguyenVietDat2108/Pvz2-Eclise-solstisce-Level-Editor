package androidx.work;
// SourceFile: WorkerParameters.java from classes.dex
public final class WorkerParameters {
    private java.util.concurrent.Executor mBackgroundExecutor;
    private androidx.work.ForegroundUpdater mForegroundUpdater;
    private java.util.UUID mId;
    private androidx.work.Data mInputData;
    private androidx.work.ProgressUpdater mProgressUpdater;
    private int mRunAttemptCount;
    private androidx.work.WorkerParameters$RuntimeExtras mRuntimeExtras;
    private java.util.Set mTags;
    private androidx.work.impl.utils.taskexecutor.TaskExecutor mWorkTaskExecutor;
    private androidx.work.WorkerFactory mWorkerFactory;

    public <init>(java.util.UUID, androidx.work.Data, java.util.Collection, androidx.work.WorkerParameters$RuntimeExtras, int, java.util.concurrent.Executor, androidx.work.impl.utils.taskexecutor.TaskExecutor, androidx.work.WorkerFactory, androidx.work.ProgressUpdater, androidx.work.ForegroundUpdater):void {
        // registers=11, insnsUnits=29, instructions=14, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.work.WorkerParameters->mId:java.util.UUID
        // field-ref: androidx.work.WorkerParameters->mInputData:androidx.work.Data
        // field-ref: androidx.work.WorkerParameters->mTags:java.util.Set
        // field-ref: androidx.work.WorkerParameters->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.WorkerParameters->mRunAttemptCount:int
        // field-ref: androidx.work.WorkerParameters->mBackgroundExecutor:java.util.concurrent.Executor
        // field-ref: androidx.work.WorkerParameters->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.WorkerParameters->mWorkerFactory:androidx.work.WorkerFactory
        // field-ref: androidx.work.WorkerParameters->mProgressUpdater:androidx.work.ProgressUpdater
        // field-ref: androidx.work.WorkerParameters->mForegroundUpdater:androidx.work.ForegroundUpdater
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    public getBackgroundExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mBackgroundExecutor:java.util.concurrent.Executor
    }
    public getForegroundUpdater():androidx.work.ForegroundUpdater {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mForegroundUpdater:androidx.work.ForegroundUpdater
    }
    public getId():java.util.UUID {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mId:java.util.UUID
    }
    public getInputData():androidx.work.Data {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mInputData:androidx.work.Data
    }
    public getNetwork():android.net.Network {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.work.WorkerParameters->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.WorkerParameters$RuntimeExtras->network:android.net.Network
    }
    public getProgressUpdater():androidx.work.ProgressUpdater {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mProgressUpdater:androidx.work.ProgressUpdater
    }
    public getRunAttemptCount():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mRunAttemptCount:int
    }
    public getRuntimeExtras():androidx.work.WorkerParameters$RuntimeExtras {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
    }
    public getTags():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mTags:java.util.Set
    }
    public getTaskExecutor():androidx.work.impl.utils.taskexecutor.TaskExecutor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mWorkTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
    }
    public getTriggeredContentAuthorities():java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.work.WorkerParameters->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.WorkerParameters$RuntimeExtras->triggeredContentAuthorities:java.util.List
    }
    public getTriggeredContentUris():java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.work.WorkerParameters->mRuntimeExtras:androidx.work.WorkerParameters$RuntimeExtras
        // field-ref: androidx.work.WorkerParameters$RuntimeExtras->triggeredContentUris:java.util.List
    }
    public getWorkerFactory():androidx.work.WorkerFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.WorkerParameters->mWorkerFactory:androidx.work.WorkerFactory
    }
}
