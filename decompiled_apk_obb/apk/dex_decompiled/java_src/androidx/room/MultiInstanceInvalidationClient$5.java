package androidx.room;
// SourceFile: MultiInstanceInvalidationClient.java from classes.dex
class MultiInstanceInvalidationClient$5 implements java.lang.Runnable {
    final androidx.room.MultiInstanceInvalidationClient this$0;

    <init>(androidx.room.MultiInstanceInvalidationClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$5->this$0:androidx.room.MultiInstanceInvalidationClient
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=49, instructions=24, tries=1
        // const-string: "ROOM"
        // const-string: "Cannot unregister multi-instance invalidation callback"
        // field-ref: androidx.room.MultiInstanceInvalidationClient$5->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mInvalidationTracker:androidx.room.InvalidationTracker
        // field-ref: androidx.room.MultiInstanceInvalidationClient$5->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mObserver:androidx.room.InvalidationTracker$Observer
        // field-ref: androidx.room.MultiInstanceInvalidationClient$5->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mService:androidx.room.IMultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationClient$5->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mCallback:androidx.room.IMultiInstanceInvalidationCallback
        // field-ref: androidx.room.MultiInstanceInvalidationClient$5->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mClientId:int
        // field-ref: androidx.room.MultiInstanceInvalidationClient$5->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mAppContext:android.content.Context
        // field-ref: androidx.room.MultiInstanceInvalidationClient$5->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mServiceConnection:android.content.ServiceConnection
        // invoke: androidx.room.InvalidationTracker.removeObserver(androidx.room.InvalidationTracker$Observer):void
        // invoke: androidx.room.IMultiInstanceInvalidationService.unregisterCallback(androidx.room.IMultiInstanceInvalidationCallback, int):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
}
