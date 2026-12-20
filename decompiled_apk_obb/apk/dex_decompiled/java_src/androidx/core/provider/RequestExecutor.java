package androidx.core.provider;
// SourceFile: RequestExecutor.java from classes.dex
class RequestExecutor {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static createDefaultExecutor(java.lang.String, int, int):java.util.concurrent.ThreadPoolExecutor {
        // registers=11, insnsUnits=26, instructions=14, tries=0
        // type-ref: androidx.core.provider.RequestExecutor$DefaultThreadFactory
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingDeque
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: androidx.core.provider.RequestExecutor$DefaultThreadFactory.<init>(java.lang.String, int):void
        // invoke: java.util.concurrent.LinkedBlockingDeque.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
    }
    static createHandlerExecutor(android.os.Handler):java.util.concurrent.Executor {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.provider.RequestExecutor$HandlerExecutor
        // invoke: androidx.core.provider.RequestExecutor$HandlerExecutor.<init>(android.os.Handler):void
    }
    static execute(java.util.concurrent.Executor, java.util.concurrent.Callable, androidx.core.util.Consumer):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.core.provider.RequestExecutor$ReplyRunnable
        // invoke: androidx.core.provider.CalleeHandler.create():android.os.Handler
        // invoke: androidx.core.provider.RequestExecutor$ReplyRunnable.<init>(android.os.Handler, java.util.concurrent.Callable, androidx.core.util.Consumer):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    static submit(java.util.concurrent.ExecutorService, java.util.concurrent.Callable, int):java.lang.Object {
        // registers=4, insnsUnits=29, instructions=17, tries=1
        // const-string: "timeout"
        // type-ref: java.lang.InterruptedException
        // type-ref: java.lang.RuntimeException
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.InterruptedException.<init>(java.lang.String):void
        // invoke: java.lang.RuntimeException.<init>(java.lang.Throwable):void
    }
}
