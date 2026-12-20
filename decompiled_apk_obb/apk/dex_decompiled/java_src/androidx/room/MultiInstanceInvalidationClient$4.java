package androidx.room;
// SourceFile: MultiInstanceInvalidationClient.java from classes.dex
class MultiInstanceInvalidationClient$4 implements java.lang.Runnable {
    final androidx.room.MultiInstanceInvalidationClient this$0;

    <init>(androidx.room.MultiInstanceInvalidationClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$4->this$0:androidx.room.MultiInstanceInvalidationClient
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$4->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mInvalidationTracker:androidx.room.InvalidationTracker
        // field-ref: androidx.room.MultiInstanceInvalidationClient$4->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mObserver:androidx.room.InvalidationTracker$Observer
        // invoke: androidx.room.InvalidationTracker.removeObserver(androidx.room.InvalidationTracker$Observer):void
    }
}
