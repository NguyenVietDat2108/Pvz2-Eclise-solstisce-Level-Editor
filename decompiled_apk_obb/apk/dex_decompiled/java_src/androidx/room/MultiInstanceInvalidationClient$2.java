package androidx.room;
// SourceFile: MultiInstanceInvalidationClient.java from classes.dex
class MultiInstanceInvalidationClient$2 implements android.content.ServiceConnection {
    final androidx.room.MultiInstanceInvalidationClient this$0;

    <init>(androidx.room.MultiInstanceInvalidationClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$2->this$0:androidx.room.MultiInstanceInvalidationClient
        // invoke: java.lang.Object.<init>():void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$2->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mService:androidx.room.IMultiInstanceInvalidationService
        // field-ref: androidx.room.MultiInstanceInvalidationClient$2->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.MultiInstanceInvalidationClient$2->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mSetUpRunnable:java.lang.Runnable
        // invoke: androidx.room.IMultiInstanceInvalidationService$Stub.asInterface(android.os.IBinder):androidx.room.IMultiInstanceInvalidationService
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$2->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mExecutor:java.util.concurrent.Executor
        // field-ref: androidx.room.MultiInstanceInvalidationClient$2->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mRemoveObserverRunnable:java.lang.Runnable
        // field-ref: androidx.room.MultiInstanceInvalidationClient$2->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mService:androidx.room.IMultiInstanceInvalidationService
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
