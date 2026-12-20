package androidx.lifecycle;
// SourceFile: ComputableLiveData.java from classes.dex
class ComputableLiveData$1 extends androidx.lifecycle.LiveData {
    final androidx.lifecycle.ComputableLiveData this$0;

    <init>(androidx.lifecycle.ComputableLiveData):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.ComputableLiveData$1->this$0:androidx.lifecycle.ComputableLiveData
        // invoke: androidx.lifecycle.LiveData.<init>():void
    }
    protected onActive():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.lifecycle.ComputableLiveData$1->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.lifecycle.ComputableLiveData$1->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mRefreshRunnable:java.lang.Runnable
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
