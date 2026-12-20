package androidx.room;
// SourceFile: RoomTrackingLiveData.java from classes.dex
class RoomTrackingLiveData$2 implements java.lang.Runnable {
    final androidx.room.RoomTrackingLiveData this$0;

    <init>(androidx.room.RoomTrackingLiveData):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.RoomTrackingLiveData$2->this$0:androidx.room.RoomTrackingLiveData
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.room.RoomTrackingLiveData$2->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData$2->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mInvalid:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.RoomTrackingLiveData$2->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData$2->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mRefreshRunnable:java.lang.Runnable
        // invoke: androidx.room.RoomTrackingLiveData.hasActiveObservers():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: androidx.room.RoomTrackingLiveData.getQueryExecutor():java.util.concurrent.Executor
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
