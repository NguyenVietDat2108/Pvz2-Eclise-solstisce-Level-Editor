package androidx.lifecycle;
// SourceFile: MediatorLiveData.java from classes.dex
class MediatorLiveData$Source implements androidx.lifecycle.Observer {
    final androidx.lifecycle.LiveData mLiveData;
    final androidx.lifecycle.Observer mObserver;
    int mVersion;

    <init>(androidx.lifecycle.LiveData, androidx.lifecycle.Observer):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mVersion:int
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mLiveData:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mObserver:androidx.lifecycle.Observer
        // invoke: java.lang.Object.<init>():void
    }
    public onChanged(java.lang.Object):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mVersion:int
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mLiveData:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mLiveData:androidx.lifecycle.LiveData
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mVersion:int
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mObserver:androidx.lifecycle.Observer
        // invoke: androidx.lifecycle.LiveData.getVersion():int
        // invoke: androidx.lifecycle.LiveData.getVersion():int
        // invoke: androidx.lifecycle.Observer.onChanged(java.lang.Object):void
    }
    plug():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mLiveData:androidx.lifecycle.LiveData
        // invoke: androidx.lifecycle.LiveData.observeForever(androidx.lifecycle.Observer):void
    }
    unplug():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.lifecycle.MediatorLiveData$Source->mLiveData:androidx.lifecycle.LiveData
        // invoke: androidx.lifecycle.LiveData.removeObserver(androidx.lifecycle.Observer):void
    }
}
