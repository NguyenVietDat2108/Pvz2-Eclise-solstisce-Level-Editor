package okhttp3;
// SourceFile: RealCall.java from classes2.dex
final class RealCall$AsyncCall extends okhttp3.internal.NamedRunnable {
    static final boolean $assertionsDisabled;
    private final okhttp3.Callback responseCallback;
    final okhttp3.RealCall this$0;

    static <clinit>():void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // type-ref: okhttp3.RealCall
    }
    <init>(okhttp3.RealCall, okhttp3.Callback):void {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // const-string: "OkHttp %s"
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->responseCallback:okhttp3.Callback
        // invoke: okhttp3.RealCall.redactedUrl():java.lang.String
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    protected execute():void {
        // registers=6, insnsUnits=156, instructions=81, tries=3
        // const-string: "canceled due to "
        // const-string: "Callback failure for "
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall->timeout:okio.AsyncTimeout
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->responseCallback:okhttp3.Callback
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->responseCallback:okhttp3.Callback
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->responseCallback:okhttp3.Callback
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // invoke: okio.AsyncTimeout.enter():void
        // invoke: okhttp3.RealCall.getResponseWithInterceptorChain():okhttp3.Response
        // invoke: okhttp3.Callback.onResponse(okhttp3.Call, okhttp3.Response):void
        // invoke: okhttp3.OkHttpClient.dispatcher():okhttp3.Dispatcher
        // invoke: okhttp3.Dispatcher.finished(okhttp3.RealCall$AsyncCall):void
        // invoke: okhttp3.RealCall.cancel():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: okhttp3.Callback.onFailure(okhttp3.Call, java.io.IOException):void
        // invoke: okhttp3.RealCall.timeoutExit(java.io.IOException):java.io.IOException
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.RealCall.toLoggableString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.internal.platform.Platform.log(int, java.lang.String, java.lang.Throwable):void
        // invoke: okhttp3.RealCall.access$000(okhttp3.RealCall):okhttp3.EventListener
        // invoke: okhttp3.EventListener.callFailed(okhttp3.Call, java.io.IOException):void
        // invoke: okhttp3.Callback.onFailure(okhttp3.Call, java.io.IOException):void
        // invoke: okhttp3.OkHttpClient.dispatcher():okhttp3.Dispatcher
        // invoke: okhttp3.Dispatcher.finished(okhttp3.RealCall$AsyncCall):void
    }
    executeOn(java.util.concurrent.ExecutorService):void {
        // registers=4, insnsUnits=59, instructions=29, tries=2
        // const-string: "executor rejected"
        // type-ref: java.io.InterruptedIOException
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->responseCallback:okhttp3.Callback
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: java.io.InterruptedIOException.<init>(java.lang.String):void
        // invoke: java.io.InterruptedIOException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: okhttp3.RealCall.access$000(okhttp3.RealCall):okhttp3.EventListener
        // invoke: okhttp3.EventListener.callFailed(okhttp3.Call, java.io.IOException):void
        // invoke: okhttp3.Callback.onFailure(okhttp3.Call, java.io.IOException):void
        // invoke: okhttp3.OkHttpClient.dispatcher():okhttp3.Dispatcher
        // invoke: okhttp3.Dispatcher.finished(okhttp3.RealCall$AsyncCall):void
        // invoke: okhttp3.OkHttpClient.dispatcher():okhttp3.Dispatcher
        // invoke: okhttp3.Dispatcher.finished(okhttp3.RealCall$AsyncCall):void
    }
    get():okhttp3.RealCall {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
    }
    host():java.lang.String {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall->originalRequest:okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
    }
    request():okhttp3.Request {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: okhttp3.RealCall$AsyncCall->this$0:okhttp3.RealCall
        // field-ref: okhttp3.RealCall->originalRequest:okhttp3.Request
    }
}
