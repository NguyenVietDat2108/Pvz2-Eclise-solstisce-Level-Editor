package androidx.lifecycle;
// SourceFile: Transformations.java from classes.dex
public class Transformations {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static distinctUntilChanged(androidx.lifecycle.LiveData):androidx.lifecycle.LiveData {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: androidx.lifecycle.MediatorLiveData
        // type-ref: androidx.lifecycle.Transformations$3
        // invoke: androidx.lifecycle.MediatorLiveData.<init>():void
        // invoke: androidx.lifecycle.Transformations$3.<init>(androidx.lifecycle.MediatorLiveData):void
        // invoke: androidx.lifecycle.MediatorLiveData.addSource(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void
    }
    public static map(androidx.lifecycle.LiveData, androidx.arch.core.util.Function):androidx.lifecycle.LiveData {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: androidx.lifecycle.MediatorLiveData
        // type-ref: androidx.lifecycle.Transformations$1
        // invoke: androidx.lifecycle.MediatorLiveData.<init>():void
        // invoke: androidx.lifecycle.Transformations$1.<init>(androidx.lifecycle.MediatorLiveData, androidx.arch.core.util.Function):void
        // invoke: androidx.lifecycle.MediatorLiveData.addSource(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void
    }
    public static switchMap(androidx.lifecycle.LiveData, androidx.arch.core.util.Function):androidx.lifecycle.LiveData {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: androidx.lifecycle.MediatorLiveData
        // type-ref: androidx.lifecycle.Transformations$2
        // invoke: androidx.lifecycle.MediatorLiveData.<init>():void
        // invoke: androidx.lifecycle.Transformations$2.<init>(androidx.arch.core.util.Function, androidx.lifecycle.MediatorLiveData):void
        // invoke: androidx.lifecycle.MediatorLiveData.addSource(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void
    }
}
