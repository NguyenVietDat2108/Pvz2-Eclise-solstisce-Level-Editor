package okhttp3;
// SourceFile: RealCall.java from classes.dex
final class RealCall implements okhttp3.Call {
    final okhttp3.OkHttpClient client;
    private okhttp3.EventListener eventListener;
    private boolean executed;
    final boolean forWebSocket;
    final okhttp3.Request originalRequest;
    final okhttp3.internal.http.RetryAndFollowUpInterceptor retryAndFollowUpInterceptor;
    final okio.AsyncTimeout timeout;

    private <init>(okhttp3.OkHttpClient, okhttp3.Request, boolean):void {
        // registers=6, insnsUnits=34, instructions=16, tries=0
        // type-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor
        // type-ref: okhttp3.RealCall$1
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->originalRequest:okhttp3.Request
        // field-ref: okhttp3.RealCall->forWebSocket:boolean
        // field-ref: okhttp3.RealCall->retryAndFollowUpInterceptor:okhttp3.internal.http.RetryAndFollowUpInterceptor
        // field-ref: okhttp3.RealCall->timeout:okio.AsyncTimeout
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.<init>(okhttp3.OkHttpClient, boolean):void
        // invoke: okhttp3.RealCall$1.<init>(okhttp3.RealCall):void
        // invoke: okhttp3.OkHttpClient.callTimeoutMillis():int
        // invoke: okio.AsyncTimeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
    }
    static access$000(okhttp3.RealCall):okhttp3.EventListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.RealCall->eventListener:okhttp3.EventListener
    }
    private captureCallStackTrace():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "response.body().close()"
        // field-ref: okhttp3.RealCall->retryAndFollowUpInterceptor:okhttp3.internal.http.RetryAndFollowUpInterceptor
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.getStackTraceForCloseable(java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.setCallStackTrace(java.lang.Object):void
    }
    static newRealCall(okhttp3.OkHttpClient, okhttp3.Request, boolean):okhttp3.RealCall {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: okhttp3.RealCall
        // field-ref: okhttp3.RealCall->eventListener:okhttp3.EventListener
        // invoke: okhttp3.RealCall.<init>(okhttp3.OkHttpClient, okhttp3.Request, boolean):void
        // invoke: okhttp3.OkHttpClient.eventListenerFactory():okhttp3.EventListener$Factory
        // invoke: okhttp3.EventListener$Factory.create(okhttp3.Call):okhttp3.EventListener
    }
    public cancel():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.RealCall->retryAndFollowUpInterceptor:okhttp3.internal.http.RetryAndFollowUpInterceptor
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.cancel():void
    }
    public clone():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.RealCall.clone():okhttp3.RealCall
    }
    public clone():okhttp3.Call {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: okhttp3.RealCall.clone():okhttp3.RealCall
    }
    public clone():okhttp3.RealCall {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->originalRequest:okhttp3.Request
        // field-ref: okhttp3.RealCall->forWebSocket:boolean
        // invoke: okhttp3.RealCall.newRealCall(okhttp3.OkHttpClient, okhttp3.Request, boolean):okhttp3.RealCall
    }
    public enqueue(okhttp3.Callback):void {
        // registers=4, insnsUnits=43, instructions=23, tries=2
        // const-string: "Already Executed"
        // type-ref: okhttp3.RealCall$AsyncCall
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.RealCall->executed:boolean
        // field-ref: okhttp3.RealCall->executed:boolean
        // field-ref: okhttp3.RealCall->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // invoke: okhttp3.RealCall.captureCallStackTrace():void
        // invoke: okhttp3.EventListener.callStart(okhttp3.Call):void
        // invoke: okhttp3.OkHttpClient.dispatcher():okhttp3.Dispatcher
        // invoke: okhttp3.RealCall$AsyncCall.<init>(okhttp3.RealCall, okhttp3.Callback):void
        // invoke: okhttp3.Dispatcher.enqueue(okhttp3.RealCall$AsyncCall):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public execute():okhttp3.Response {
        // registers=3, insnsUnits=89, instructions=47, tries=5
        // const-string: "Canceled"
        // const-string: "Already Executed"
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.RealCall->executed:boolean
        // field-ref: okhttp3.RealCall->executed:boolean
        // field-ref: okhttp3.RealCall->timeout:okio.AsyncTimeout
        // field-ref: okhttp3.RealCall->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // invoke: okhttp3.RealCall.captureCallStackTrace():void
        // invoke: okio.AsyncTimeout.enter():void
        // invoke: okhttp3.EventListener.callStart(okhttp3.Call):void
        // invoke: okhttp3.OkHttpClient.dispatcher():okhttp3.Dispatcher
        // invoke: okhttp3.Dispatcher.executed(okhttp3.RealCall):void
        // invoke: okhttp3.RealCall.getResponseWithInterceptorChain():okhttp3.Response
        // invoke: okhttp3.OkHttpClient.dispatcher():okhttp3.Dispatcher
        // invoke: okhttp3.Dispatcher.finished(okhttp3.RealCall):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: okhttp3.RealCall.timeoutExit(java.io.IOException):java.io.IOException
        // invoke: okhttp3.EventListener.callFailed(okhttp3.Call, java.io.IOException):void
        // invoke: okhttp3.OkHttpClient.dispatcher():okhttp3.Dispatcher
        // invoke: okhttp3.Dispatcher.finished(okhttp3.RealCall):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    getResponseWithInterceptorChain():okhttp3.Response {
        // registers=14, insnsUnits=139, instructions=66, tries=0
        // const-string: "Canceled"
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.internal.http.BridgeInterceptor
        // type-ref: okhttp3.internal.cache.CacheInterceptor
        // type-ref: okhttp3.internal.connection.ConnectInterceptor
        // type-ref: okhttp3.internal.http.CallServerInterceptor
        // type-ref: okhttp3.internal.http.RealInterceptorChain
        // type-ref: java.io.IOException
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->retryAndFollowUpInterceptor:okhttp3.internal.http.RetryAndFollowUpInterceptor
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->forWebSocket:boolean
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->forWebSocket:boolean
        // field-ref: okhttp3.RealCall->originalRequest:okhttp3.Request
        // field-ref: okhttp3.RealCall->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.RealCall->originalRequest:okhttp3.Request
        // field-ref: okhttp3.RealCall->retryAndFollowUpInterceptor:okhttp3.internal.http.RetryAndFollowUpInterceptor
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okhttp3.OkHttpClient.interceptors():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.OkHttpClient.cookieJar():okhttp3.CookieJar
        // invoke: okhttp3.internal.http.BridgeInterceptor.<init>(okhttp3.CookieJar):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.OkHttpClient.internalCache():okhttp3.internal.cache.InternalCache
        // invoke: okhttp3.internal.cache.CacheInterceptor.<init>(okhttp3.internal.cache.InternalCache):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.internal.connection.ConnectInterceptor.<init>(okhttp3.OkHttpClient):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.OkHttpClient.networkInterceptors():java.util.List
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: okhttp3.internal.http.CallServerInterceptor.<init>(boolean):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.OkHttpClient.connectTimeoutMillis():int
        // invoke: okhttp3.OkHttpClient.readTimeoutMillis():int
        // invoke: okhttp3.OkHttpClient.writeTimeoutMillis():int
        // invoke: okhttp3.internal.http.RealInterceptorChain.<init>(java.util.List, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection, int, okhttp3.Request, okhttp3.Call, okhttp3.EventListener, int, int, int):void
        // invoke: okhttp3.Interceptor$Chain.proceed(okhttp3.Request):okhttp3.Response
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.isCanceled():boolean
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public isCanceled():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.RealCall->retryAndFollowUpInterceptor:okhttp3.internal.http.RetryAndFollowUpInterceptor
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.isCanceled():boolean
    }
    public isExecuted():boolean {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.RealCall->executed:boolean
    }
    redactedUrl():java.lang.String {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: okhttp3.RealCall->originalRequest:okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.redact():java.lang.String
    }
    public request():okhttp3.Request {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.RealCall->originalRequest:okhttp3.Request
    }
    streamAllocation():okhttp3.internal.connection.StreamAllocation {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.RealCall->retryAndFollowUpInterceptor:okhttp3.internal.http.RetryAndFollowUpInterceptor
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.streamAllocation():okhttp3.internal.connection.StreamAllocation
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.RealCall->timeout:okio.AsyncTimeout
    }
    timeoutExit(java.io.IOException):java.io.IOException {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "timeout"
        // type-ref: java.io.InterruptedIOException
        // field-ref: okhttp3.RealCall->timeout:okio.AsyncTimeout
        // invoke: okio.AsyncTimeout.exit():boolean
        // invoke: java.io.InterruptedIOException.<init>(java.lang.String):void
        // invoke: java.io.InterruptedIOException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    toLoggableString():java.lang.String {
        // registers=3, insnsUnits=48, instructions=23, tries=0
        // const-string: "canceled "
        // const-string: ""
        // const-string: "web socket"
        // const-string: "call"
        // const-string: " to "
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.RealCall->forWebSocket:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okhttp3.RealCall.isCanceled():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.RealCall.redactedUrl():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
