package androidx.room;
// SourceFile: InvalidationLiveDataContainer.java from classes.dex
class InvalidationLiveDataContainer {
    private final androidx.room.RoomDatabase mDatabase;
    final java.util.Set mLiveDataSet;

    <init>(androidx.room.RoomDatabase):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.IdentityHashMap
        // field-ref: androidx.room.InvalidationLiveDataContainer->mLiveDataSet:java.util.Set
        // field-ref: androidx.room.InvalidationLiveDataContainer->mDatabase:androidx.room.RoomDatabase
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.IdentityHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
    }
    create(java.lang.String[], boolean, java.util.concurrent.Callable):androidx.lifecycle.LiveData {
        // registers=11, insnsUnits=13, instructions=9, tries=0
        // type-ref: androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.InvalidationLiveDataContainer->mDatabase:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomTrackingLiveData.<init>(androidx.room.RoomDatabase, androidx.room.InvalidationLiveDataContainer, boolean, java.util.concurrent.Callable, java.lang.String[]):void
    }
    onActive(androidx.lifecycle.LiveData):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.InvalidationLiveDataContainer->mLiveDataSet:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    onInactive(androidx.lifecycle.LiveData):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.InvalidationLiveDataContainer->mLiveDataSet:java.util.Set
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
}
