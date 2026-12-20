package androidx.room;
// SourceFile: RoomTrackingLiveData.java from classes.dex
class RoomTrackingLiveData$1 implements java.lang.Runnable {
    final androidx.room.RoomTrackingLiveData this$0;

    <init>(androidx.room.RoomTrackingLiveData):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=106, instructions=57, tries=3
        // const-string: "Exception while computing database live data."
        // type-ref: java.lang.RuntimeException
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mRegisteredObserver:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mDatabase:androidx.room.RoomDatabase
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mObserver:androidx.room.InvalidationTracker$Observer
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mComputing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mInvalid:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mComputeFunction:java.util.concurrent.Callable
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mComputing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mComputing:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData$1->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mInvalid:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: androidx.room.RoomDatabase.getInvalidationTracker():androidx.room.InvalidationTracker
        // invoke: androidx.room.InvalidationTracker.addWeakObserver(androidx.room.InvalidationTracker$Observer):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
        // invoke: java.lang.RuntimeException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: androidx.room.RoomTrackingLiveData.access$000(androidx.room.RoomTrackingLiveData, java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
}
