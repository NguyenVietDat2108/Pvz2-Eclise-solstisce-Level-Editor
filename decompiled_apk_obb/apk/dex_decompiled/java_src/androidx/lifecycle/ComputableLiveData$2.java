package androidx.lifecycle;
// SourceFile: ComputableLiveData.java from classes.dex
class ComputableLiveData$2 implements java.lang.Runnable {
    final androidx.lifecycle.ComputableLiveData this$0;

    <init>(androidx.lifecycle.ComputableLiveData):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.ComputableLiveData$2->this$0:androidx.lifecycle.ComputableLiveData
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=72, instructions=40, tries=1
        // field-ref: androidx.lifecycle.ComputableLiveData$2->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mComputing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.lifecycle.ComputableLiveData$2->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mInvalid:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.lifecycle.ComputableLiveData$2->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData$2->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mLiveData:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.ComputableLiveData$2->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mComputing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.lifecycle.ComputableLiveData$2->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mComputing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.lifecycle.ComputableLiveData$2->this$0:androidx.lifecycle.ComputableLiveData
        // field-ref: androidx.lifecycle.ComputableLiveData->mInvalid:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: androidx.lifecycle.ComputableLiveData.compute():java.lang.Object
        // invoke: androidx.lifecycle.LiveData.postValue(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
}
