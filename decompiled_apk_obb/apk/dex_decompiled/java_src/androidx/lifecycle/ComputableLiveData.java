package androidx.lifecycle;
// SourceFile: ComputableLiveData.java from classes.dex
public abstract class ComputableLiveData {
    final java.util.concurrent.atomic.AtomicBoolean mComputing;
    final java.util.concurrent.Executor mExecutor;
    final java.util.concurrent.atomic.AtomicBoolean mInvalid;
    final java.lang.Runnable mInvalidationRunnable;
    final androidx.lifecycle.LiveData mLiveData;
    final java.lang.Runnable mRefreshRunnable;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.getIOThreadExecutor():java.util.concurrent.Executor
        // invoke: androidx.lifecycle.ComputableLiveData.<init>(java.util.concurrent.Executor):void
    }
    public <init>(java.util.concurrent.Executor):void {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: androidx.lifecycle.ComputableLiveData$2
        // type-ref: androidx.lifecycle.ComputableLiveData$3
        // type-ref: androidx.lifecycle.ComputableLiveData$1
        // field-ref: androidx.lifecycle.ComputableLiveData->mInvalid:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.lifecycle.ComputableLiveData->mComputing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.lifecycle.ComputableLiveData->mRefreshRunnable:java.lang.Runnable
        // field-ref: androidx.lifecycle.ComputableLiveData->mInvalidationRunnable:java.lang.Runnable
        // field-ref: androidx.lifecycle.ComputableLiveData->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.lifecycle.ComputableLiveData->mLiveData:androidx.lifecycle.LiveData
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: androidx.lifecycle.ComputableLiveData$2.<init>(androidx.lifecycle.ComputableLiveData):void
        // invoke: androidx.lifecycle.ComputableLiveData$3.<init>(androidx.lifecycle.ComputableLiveData):void
        // invoke: androidx.lifecycle.ComputableLiveData$1.<init>(androidx.lifecycle.ComputableLiveData):void
    }
    protected abstract compute():java.lang.Object {
    }
    public getLiveData():androidx.lifecycle.LiveData {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.lifecycle.ComputableLiveData->mLiveData:androidx.lifecycle.LiveData
    }
    public invalidate():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.lifecycle.ComputableLiveData->mInvalidationRunnable:java.lang.Runnable
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.getInstance():androidx.arch.core.executor.ArchTaskExecutor
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.executeOnMainThread(java.lang.Runnable):void
    }
}
