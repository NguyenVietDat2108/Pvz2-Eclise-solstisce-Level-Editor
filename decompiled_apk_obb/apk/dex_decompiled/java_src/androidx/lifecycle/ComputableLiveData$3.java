package androidx.lifecycle;
// SourceFile: ComputableLiveData.java from classes.dex
class ComputableLiveData$3 implements java.lang.Runnable {
    final androidx.lifecycle.ComputableLiveData this$0;

    <init>(androidx.lifecycle.ComputableLiveData):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.ComputableLiveData$3->this$0:androidx.lifecycle.ComputableLiveData
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.lifecycle.ComputableLiveData$3->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mLiveData:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.ComputableLiveData$3->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mInvalid:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.lifecycle.ComputableLiveData$3->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.lifecycle.ComputableLiveData$3->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mRefreshRunnable:java.lang.Runnable
        // invoke: androidx.lifecycle.LiveData.hasActiveObservers():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
