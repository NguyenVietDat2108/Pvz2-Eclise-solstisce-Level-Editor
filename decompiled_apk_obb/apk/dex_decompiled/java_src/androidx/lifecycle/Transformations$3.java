package androidx.lifecycle;
// SourceFile: Transformations.java from classes.dex
final class Transformations$3 implements androidx.lifecycle.Observer {
    boolean mFirstTime;
    final androidx.lifecycle.MediatorLiveData val$outputLiveData;

    <init>(androidx.lifecycle.MediatorLiveData):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.lifecycle.Transformations$3->val$outputLiveData:androidx.lifecycle.MediatorLiveData
        // field-ref: androidx.lifecycle.Transformations$3->mFirstTime:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public onChanged(java.lang.Object):void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // field-ref: androidx.lifecycle.Transformations$3->val$outputLiveData:androidx.lifecycle.MediatorLiveData
        // field-ref: androidx.lifecycle.Transformations$3->mFirstTime:boolean
        // field-ref: androidx.lifecycle.Transformations$3->mFirstTime:boolean
        // field-ref: androidx.lifecycle.Transformations$3->val$outputLiveData:androidx.lifecycle.MediatorLiveData
        // invoke: androidx.lifecycle.MediatorLiveData.getValue():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: androidx.lifecycle.MediatorLiveData.setValue(java.lang.Object):void
    }
}
