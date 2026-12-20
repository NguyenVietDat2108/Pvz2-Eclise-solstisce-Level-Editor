package androidx.room;
// SourceFile: TransactionExecutor.java from classes.dex
class TransactionExecutor$1 implements java.lang.Runnable {
    final androidx.room.TransactionExecutor this$0;
    final java.lang.Runnable val$command;

    <init>(androidx.room.TransactionExecutor, java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.room.TransactionExecutor$1->this$0:androidx.room.TransactionExecutor
        // field-ref: androidx.room.TransactionExecutor$1->val$command:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=18, instructions=9, tries=1
        // field-ref: androidx.room.TransactionExecutor$1->val$command:java.lang.Runnable
        // field-ref: androidx.room.TransactionExecutor$1->this$0:androidx.room.TransactionExecutor
        // field-ref: androidx.room.TransactionExecutor$1->this$0:androidx.room.TransactionExecutor
        // invoke: java.lang.Runnable.run():void
        // invoke: androidx.room.TransactionExecutor.scheduleNext():void
        // invoke: androidx.room.TransactionExecutor.scheduleNext():void
    }
}
