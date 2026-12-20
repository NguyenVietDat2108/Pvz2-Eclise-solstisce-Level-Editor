package androidx.lifecycle;
// SourceFile: MediatorLiveData.java from classes.dex
public class MediatorLiveData extends androidx.lifecycle.MutableLiveData {
    private androidx.arch.core.internal.SafeIterableMap mSources;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.lifecycle.MediatorLiveData->mSources:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.lifecycle.MutableLiveData.<init>():void
        // invoke: androidx.arch.core.internal.SafeIterableMap.<init>():void
    }
    public addSource(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void {
        // registers=5, insnsUnits=41, instructions=21, tries=0
        // const-string: "This source was already added with the different observer"
        // type-ref: androidx.lifecycle.MediatorLiveData$Source
        // type-ref: androidx.lifecycle.MediatorLiveData$Source
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.lifecycle.MediatorLiveData->mSources:androidx.arch.core.internal.SafeIterableMap
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mObserver:androidx.lifecycle.Observer
        // invoke: androidx.lifecycle.MediatorLiveData$Source.<init>(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void
        // invoke: androidx.arch.core.internal.SafeIterableMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.lifecycle.MediatorLiveData.hasActiveObservers():boolean
        // invoke: androidx.lifecycle.MediatorLiveData$Source.plug():void
    }
    protected onActive():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.lifecycle.MediatorLiveData$Source
        // field-ref: androidx.lifecycle.MediatorLiveData->mSources:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.MediatorLiveData$Source.plug():void
    }
    protected onInactive():void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: androidx.lifecycle.MediatorLiveData$Source
        // field-ref: androidx.lifecycle.MediatorLiveData->mSources:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.lifecycle.MediatorLiveData$Source.unplug():void
    }
    public removeSource(androidx.lifecycle.LiveData):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.lifecycle.MediatorLiveData$Source
        // field-ref: androidx.lifecycle.MediatorLiveData->mSources:androidx.arch.core.internal.SafeIterableMap
        // invoke: androidx.arch.core.internal.SafeIterableMap.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.lifecycle.MediatorLiveData$Source.unplug():void
    }
}
