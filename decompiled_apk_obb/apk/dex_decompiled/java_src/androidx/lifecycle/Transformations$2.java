package androidx.lifecycle;
// SourceFile: Transformations.java from classes.dex
final class Transformations$2 implements androidx.lifecycle.Observer {
    androidx.lifecycle.LiveData mSource;
    final androidx.lifecycle.MediatorLiveData val$result;
    final androidx.arch.core.util.Function val$switchMapFunction;

    <init>(androidx.arch.core.util.Function, androidx.lifecycle.MediatorLiveData):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.Transformations$2->val$switchMapFunction:androidx.arch.core.util.Function
        // field-ref: androidx.lifecycle.Transformations$2->val$result:androidx.lifecycle.MediatorLiveData
        // invoke: java.lang.Object.<init>():void
    }
    public onChanged(java.lang.Object):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // type-ref: androidx.lifecycle.LiveData
        // type-ref: androidx.lifecycle.Transformations$2$1
        // field-ref: androidx.lifecycle.Transformations$2->val$switchMapFunction:androidx.arch.core.util.Function
        // field-ref: androidx.lifecycle.Transformations$2->mSource:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.Transformations$2->val$result:androidx.lifecycle.MediatorLiveData
        // field-ref: androidx.lifecycle.Transformations$2->mSource:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.Transformations$2->val$result:androidx.lifecycle.MediatorLiveData
        // invoke: androidx.arch.core.util.Function.apply(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.MediatorLiveData.removeSource(androidx.lifecycle.LiveData):void
        // invoke: androidx.lifecycle.Transformations$2$1.<init>(androidx.lifecycle.Transformations$2):void
        // invoke: androidx.lifecycle.MediatorLiveData.addSource(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void
    }
}
