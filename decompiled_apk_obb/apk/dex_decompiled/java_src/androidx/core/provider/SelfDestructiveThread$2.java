package androidx.core.provider;
// SourceFile: SelfDestructiveThread.java from classes.dex
class SelfDestructiveThread$2 implements java.lang.Runnable {
    final androidx.core.provider.SelfDestructiveThread this$0;
    final java.util.concurrent.Callable val$callable;
    final android.os.Handler val$calleeHandler;
    final androidx.core.provider.SelfDestructiveThread$ReplyCallback val$reply;

    <init>(androidx.core.provider.SelfDestructiveThread, java.util.concurrent.Callable, android.os.Handler, androidx.core.provider.SelfDestructiveThread$ReplyCallback):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.provider.SelfDestructiveThread$2->this$0:androidx.core.provider.SelfDestructiveThread
        // field-ref: androidx.core.provider.SelfDestructiveThread$2->val$callable:java.util.concurrent.Callable
        // field-ref: androidx.core.provider.SelfDestructiveThread$2->val$calleeHandler:android.os.Handler
        // field-ref: androidx.core.provider.SelfDestructiveThread$2->val$reply:androidx.core.provider.SelfDestructiveThread$ReplyCallback
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // type-ref: androidx.core.provider.SelfDestructiveThread$2$1
        // field-ref: androidx.core.provider.SelfDestructiveThread$2->val$callable:java.util.concurrent.Callable
        // field-ref: androidx.core.provider.SelfDestructiveThread$2->val$calleeHandler:android.os.Handler
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
        // invoke: androidx.core.provider.SelfDestructiveThread$2$1.<init>(androidx.core.provider.SelfDestructiveThread$2, java.lang.Object):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
