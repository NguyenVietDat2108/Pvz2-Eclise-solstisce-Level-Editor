package androidx.lifecycle;
// SourceFile: Transformations.java from classes.dex
final class Transformations$1 implements androidx.lifecycle.Observer {
    final androidx.arch.core.util.Function val$mapFunction;
    final androidx.lifecycle.MediatorLiveData val$result;

    <init>(androidx.lifecycle.MediatorLiveData, androidx.arch.core.util.Function):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.lifecycle.Transformations$1->val$result:androidx.lifecycle.MediatorLiveData
        // field-ref: androidx.lifecycle.Transformations$1->val$mapFunction:androidx.arch.core.util.Function
        // invoke: java.lang.Object.<init>():void
    }
    public onChanged(java.lang.Object):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.lifecycle.Transformations$1->val$result:androidx.lifecycle.MediatorLiveData
        // field-ref: androidx.lifecycle.Transformations$1->val$mapFunction:androidx.arch.core.util.Function
        // invoke: androidx.arch.core.util.Function.apply(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.MediatorLiveData.setValue(java.lang.Object):void
    }
}
