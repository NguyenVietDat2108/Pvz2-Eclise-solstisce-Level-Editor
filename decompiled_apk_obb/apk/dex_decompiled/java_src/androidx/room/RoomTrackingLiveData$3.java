package androidx.room;
// SourceFile: RoomTrackingLiveData.java from classes.dex
class RoomTrackingLiveData$3 extends androidx.room.InvalidationTracker$Observer {
    final androidx.room.RoomTrackingLiveData this$0;

    <init>(androidx.room.RoomTrackingLiveData, java.lang.String[]):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.RoomTrackingLiveData$3->this$0:androidx.room.RoomTrackingLiveData
        // invoke: androidx.room.InvalidationTracker$Observer.<init>(java.lang.String[]):void
    }
    public onInvalidated(java.util.Set):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.room.RoomTrackingLiveData$3->this$0:androidx.room.RoomTrackingLiveData
        // field-ref: androidx.room.RoomTrackingLiveData->mInvalidationRunnable:java.lang.Runnable
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.getInstance():androidx.arch.core.executor.ArchTaskExecutor
        // invoke: androidx.arch.core.executor.ArchTaskExecutor.executeOnMainThread(java.lang.Runnable):void
    }
}
