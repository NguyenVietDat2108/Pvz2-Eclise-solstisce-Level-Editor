package androidx.room;
// SourceFile: MultiInstanceInvalidationClient.java from classes.dex
class MultiInstanceInvalidationClient$1 extends androidx.room.IMultiInstanceInvalidationCallback$Stub {
    final androidx.room.MultiInstanceInvalidationClient this$0;

    <init>(androidx.room.MultiInstanceInvalidationClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$1->this$0:androidx.room.MultiInstanceInvalidationClient
        // invoke: androidx.room.IMultiInstanceInvalidationCallback$Stub.<init>():void
    }
    public onInvalidation(java.lang.String[]):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.room.MultiInstanceInvalidationClient$1$1
        // field-ref: androidx.room.MultiInstanceInvalidationClient$1->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mExecutor:java.util.concurrent.Executor
        // invoke: androidx.room.MultiInstanceInvalidationClient$1$1.<init>(androidx.room.MultiInstanceInvalidationClient$1, java.lang.String[]):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
