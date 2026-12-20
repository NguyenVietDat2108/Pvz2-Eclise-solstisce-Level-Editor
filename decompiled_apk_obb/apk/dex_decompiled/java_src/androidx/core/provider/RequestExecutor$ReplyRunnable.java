package androidx.core.provider;
// SourceFile: RequestExecutor.java from classes.dex
class RequestExecutor$ReplyRunnable implements java.lang.Runnable {
    private java.util.concurrent.Callable mCallable;
    private androidx.core.util.Consumer mConsumer;
    private android.os.Handler mHandler;

    <init>(android.os.Handler, java.util.concurrent.Callable, androidx.core.util.Consumer):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable->mCallable:java.util.concurrent.Callable
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable->mConsumer:androidx.core.util.Consumer
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=21, instructions=11, tries=1
        // type-ref: androidx.core.provider.RequestExecutor$ReplyRunnable$1
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable->mCallable:java.util.concurrent.Callable
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable->mConsumer:androidx.core.util.Consumer
        // field-ref: androidx.core.provider.RequestExecutor$ReplyRunnable->mHandler:android.os.Handler
        // invoke: java.util.concurrent.Callable.call():java.lang.Object
        // invoke: androidx.core.provider.RequestExecutor$ReplyRunnable$1.<init>(androidx.core.provider.RequestExecutor$ReplyRunnable, androidx.core.util.Consumer, java.lang.Object):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
