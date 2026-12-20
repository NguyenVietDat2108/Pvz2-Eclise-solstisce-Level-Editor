package androidx.room;
// SourceFile: MultiInstanceInvalidationClient.java from classes.dex
class MultiInstanceInvalidationClient$3 implements java.lang.Runnable {
    final androidx.room.MultiInstanceInvalidationClient this$0;

    <init>(androidx.room.MultiInstanceInvalidationClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$3->this$0:androidx.room.MultiInstanceInvalidationClient
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=41, instructions=21, tries=1
        // const-string: "ROOM"
        // const-string: "Cannot register multi-instance invalidation callback"
        // field-ref: androidx.room.MultiInstanceInvalidationClient$3->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mService:androidx.room.IMultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationClient$3->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mCallback:androidx.room.IMultiInstanceInvalidationCallback
        // field-ref: androidx.room.MultiInstanceInvalidationClient$3->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mName:java.lang.String
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mClientId:int
        // field-ref: androidx.room.MultiInstanceInvalidationClient$3->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mInvalidationTracker:androidx.room.InvalidationTracker
        // field-ref: androidx.room.MultiInstanceInvalidationClient$3->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mObserver:androidx.room.InvalidationTracker$Observer
        // invoke: androidx.room.IMultiInstanceInvalidationService.registerCallback(androidx.room.IMultiInstanceInvalidationCallback, java.lang.String):int
        // invoke: androidx.room.InvalidationTracker.addObserver(androidx.room.InvalidationTracker$Observer):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
