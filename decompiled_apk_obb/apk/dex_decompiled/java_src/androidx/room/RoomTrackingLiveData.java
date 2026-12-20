package androidx.room;
// SourceFile: RoomTrackingLiveData.java from classes.dex
class RoomTrackingLiveData extends androidx.lifecycle.LiveData {
    final java.util.concurrent.Callable mComputeFunction;
    final java.util.concurrent.atomic.AtomicBoolean mComputing;
    private final androidx.room.InvalidationLiveDataContainer mContainer;
    final androidx.room.RoomDatabase mDatabase;
    final boolean mInTransaction;
    final java.util.concurrent.atomic.AtomicBoolean mInvalid;
    final java.lang.Runnable mInvalidationRunnable;
    final androidx.room.InvalidationTracker$Observer mObserver;
    final java.lang.Runnable mRefreshRunnable;
    final java.util.concurrent.atomic.AtomicBoolean mRegisteredObserver;

    <init>(androidx.room.RoomDatabase, androidx.room.InvalidationLiveDataContainer, boolean, java.util.concurrent.Callable, java.lang.String[]):void {
        // registers=8, insnsUnits=56, instructions=26, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: androidx.room.RoomTrackingLiveData$1
        // type-ref: androidx.room.RoomTrackingLiveData$2
        // type-ref: androidx.room.RoomTrackingLiveData$3
        // field-ref: androidx.room.RoomTrackingLiveData->mInvalid:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData->mComputing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData->mRegisteredObserver:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData->mRefreshRunnable:java.lang.Runnable
        // field-ref: androidx.room.RoomTrackingLiveData->mInvalidationRunnable:java.lang.Runnable
        // field-ref: androidx.room.RoomTrackingLiveData->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.RoomTrackingLiveData->mInTransaction:boolean
        // field-ref: androidx.room.RoomTrackingLiveData->mComputeFunction:java.util.concurrent.Callable
        // field-ref: androidx.room.RoomTrackingLiveData->mContainer:androidx.room.InvalidationLiveDataContainer
        // field-ref: androidx.room.RoomTrackingLiveData->mObserver:androidx.room.InvalidationTracker$Observer
        // invoke: androidx.lifecycle.LiveData.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: androidx.room.RoomTrackingLiveData$1.<init>(androidx.room.RoomTrackingLiveData):void
        // invoke: androidx.room.RoomTrackingLiveData$2.<init>(androidx.room.RoomTrackingLiveData):void
        // invoke: androidx.room.RoomTrackingLiveData$3.<init>(androidx.room.RoomTrackingLiveData, java.lang.String[]):void
    }
    static access$000(androidx.room.RoomTrackingLiveData, java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.room.RoomTrackingLiveData.postValue(java.lang.Object):void
    }
    getQueryExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.room.RoomTrackingLiveData->mInTransaction:boolean
        // field-ref: androidx.room.RoomTrackingLiveData->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.RoomTrackingLiveData->mDatabase:androidx.room.RoomDatabase
        // invoke: androidx.room.RoomDatabase.getTransactionExecutor():java.util.concurrent.Executor
        // invoke: androidx.room.RoomDatabase.getQueryExecutor():java.util.concurrent.Executor
    }
    protected onActive():void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.room.RoomTrackingLiveData->mContainer:androidx.room.InvalidationLiveDataContainer
        // field-ref: androidx.room.RoomTrackingLiveData->mRefreshRunnable:java.lang.Runnable
        // invoke: androidx.lifecycle.LiveData.onActive():void
        // invoke: androidx.room.InvalidationLiveDataContainer.onActive(androidx.lifecycle.LiveData):void
        // invoke: androidx.room.RoomTrackingLiveData.getQueryExecutor():java.util.concurrent.Executor
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    protected onInactive():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.room.RoomTrackingLiveData->mContainer:androidx.room.InvalidationLiveDataContainer
        // invoke: androidx.lifecycle.LiveData.onInactive():void
        // invoke: androidx.room.InvalidationLiveDataContainer.onInactive(androidx.lifecycle.LiveData):void
    }
}
