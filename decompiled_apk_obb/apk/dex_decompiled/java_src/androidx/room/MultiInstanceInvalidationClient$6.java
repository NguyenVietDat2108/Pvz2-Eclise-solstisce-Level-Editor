package androidx.room;
// SourceFile: MultiInstanceInvalidationClient.java from classes.dex
class MultiInstanceInvalidationClient$6 extends androidx.room.InvalidationTracker$Observer {
    final androidx.room.MultiInstanceInvalidationClient this$0;

    <init>(androidx.room.MultiInstanceInvalidationClient, java.lang.String[]):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$6->this$0:androidx.room.MultiInstanceInvalidationClient
        // invoke: androidx.room.InvalidationTracker$Observer.<init>(java.lang.String[]):void
    }
    isRemote():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onInvalidated(java.util.Set):void {
        // registers=5, insnsUnits=43, instructions=23, tries=1
        // const-string: "ROOM"
        // const-string: "Cannot broadcast invalidation"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: androidx.room.MultiInstanceInvalidationClient$6->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mStopped:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: androidx.room.MultiInstanceInvalidationClient$6->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mService:androidx.room.IMultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationClient$6->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mClientId:int
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: androidx.room.IMultiInstanceInvalidationService.broadcastInvalidation(int, java.lang.String[]):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
