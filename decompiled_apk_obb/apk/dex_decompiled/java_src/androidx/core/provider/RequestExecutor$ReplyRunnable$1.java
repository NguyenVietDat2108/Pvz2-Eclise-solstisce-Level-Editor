package androidx.core.provider;
// SourceFile: RequestExecutor.java from classes.dex
class RequestExecutor$ReplyRunnable$1 implements java.lang.Runnable {
    final androidx.core.provider.RequestExecutor$ReplyRunnable this$0;
    final androidx.core.util.Consumer val$consumer;
    final java.lang.Object val$result;

    <init>(androidx.core.provider.RequestExecutor$ReplyRunnable, androidx.core.util.Consumer, java.lang.Object):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable$1->this$0:androidx.core.provider.RequestExecutor$ReplyRunnable
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable$1->val$consumer:androidx.core.util.Consumer
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable$1->val$result:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable$1->val$consumer:androidx.core.util.Consumer
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable$1->val$result:java.lang.Object
        // invoke: androidx.core.util.Consumer.accept(java.lang.Object):void
    }
}
