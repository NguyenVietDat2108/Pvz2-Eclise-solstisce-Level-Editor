package androidx.room;
// SourceFile: MultiInstanceInvalidationClient.java from classes.dex
class MultiInstanceInvalidationClient$1$1 implements java.lang.Runnable {
    final androidx.room.MultiInstanceInvalidationClient$1 this$1;
    final java.lang.String[] val$tables;

    <init>(androidx.room.MultiInstanceInvalidationClient$1, java.lang.String[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$1$1->this$1:androidx.room.MultiInstanceInvalidationClient$1
        // field-ref: androidx.room.MultiInstanceInvalidationClient$1$1->val$tables:java.lang.String[]
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.room.MultiInstanceInvalidationClient$1$1->this$1:androidx.room.MultiInstanceInvalidationClient$1
        // field-ref: androidx.room.MultiInstanceInvalidationClient$1->this$0:androidx.room.MultiInstanceInvalidationClient
        // field-ref: androidx.room.MultiInstanceInvalidationClient->mInvalidationTracker:androidx.room.InvalidationTracker
        // field-ref: androidx.room.MultiInstanceInvalidationClient$1$1->val$tables:java.lang.String[]
        // invoke: androidx.room.InvalidationTracker.notifyObserversByTableNames(java.lang.String[]):void
    }
}
