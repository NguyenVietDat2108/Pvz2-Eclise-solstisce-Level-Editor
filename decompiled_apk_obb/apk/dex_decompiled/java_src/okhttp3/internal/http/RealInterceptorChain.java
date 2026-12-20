package okhttp3.internal.http;
// SourceFile: RealInterceptorChain.java from classes2.dex
public final class RealInterceptorChain implements okhttp3.Interceptor$Chain {
    private final okhttp3.Call call;
    private int calls;
    private final int connectTimeout;
    private final okhttp3.internal.connection.RealConnection connection;
    private final okhttp3.EventListener eventListener;
    private final okhttp3.internal.http.HttpCodec httpCodec;
    private final int index;
    private final java.util.List interceptors;
    private final int readTimeout;
    private final okhttp3.Request request;
    private final okhttp3.internal.connection.StreamAllocation streamAllocation;
    private final int writeTimeout;

    public <init>(java.util.List, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection, int, okhttp3.Request, okhttp3.Call, okhttp3.EventListener, int, int, int):void {
        // registers=12, insnsUnits=26, instructions=13, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.http.RealInterceptorChain->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http.RealInterceptorChain->httpCodec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->request:okhttp3.Request
        // field-ref: okhttp3.internal.http.RealInterceptorChain->call:okhttp3.Call
        // field-ref: okhttp3.internal.http.RealInterceptorChain->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connectTimeout:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->readTimeout:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->writeTimeout:int
        // invoke: java.lang.Object.<init>():void
    }
    public call():okhttp3.Call {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->call:okhttp3.Call
    }
    public connectTimeoutMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connectTimeout:int
    }
    public connection():okhttp3.Connection {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connection:okhttp3.internal.connection.RealConnection
    }
    public eventListener():okhttp3.EventListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->eventListener:okhttp3.EventListener
    }
    public httpStream():okhttp3.internal.http.HttpCodec {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->httpCodec:okhttp3.internal.http.HttpCodec
    }
    public proceed(okhttp3.Request):okhttp3.Response {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http.RealInterceptorChain->httpCodec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connection:okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.http.RealInterceptorChain.proceed(okhttp3.Request, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection):okhttp3.Response
    }
    public proceed(okhttp3.Request, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection):okhttp3.Response {
        // registers=22, insnsUnits=273, instructions=131, tries=0
        // const-string: "network interceptor "
        // const-string: " must retain the same host and port"
        // const-string: " must call proceed() exactly once"
        // const-string: "interceptor "
        // const-string: " returned a response with no body"
        // const-string: " returned null"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.internal.http.RealInterceptorChain
        // type-ref: okhttp3.Interceptor
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.NullPointerException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.AssertionError
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->calls:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->calls:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->httpCodec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->httpCodec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.http.RealInterceptorChain->calls:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->call:okhttp3.Call
        // field-ref: okhttp3.internal.http.RealInterceptorChain->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connectTimeout:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->readTimeout:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->writeTimeout:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->calls:int
        // invoke: java.util.List.size():int
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.connection.RealConnection.supportsUrl(okhttp3.HttpUrl):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http.RealInterceptorChain.<init>(java.util.List, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection, int, okhttp3.Request, okhttp3.Call, okhttp3.EventListener, int, int, int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.Interceptor.intercept(okhttp3.Interceptor$Chain):okhttp3.Response
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
        // invoke: java.lang.AssertionError.<init>():void
    }
    public readTimeoutMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->readTimeout:int
    }
    public request():okhttp3.Request {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->request:okhttp3.Request
    }
    public streamAllocation():okhttp3.internal.connection.StreamAllocation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->streamAllocation:okhttp3.internal.connection.StreamAllocation
    }
    public withConnectTimeout(int, java.util.concurrent.TimeUnit):okhttp3.Interceptor$Chain {
        // registers=19, insnsUnits=40, instructions=21, tries=0
        // const-string: "timeout"
        // type-ref: okhttp3.internal.http.RealInterceptorChain
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http.RealInterceptorChain->httpCodec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->request:okhttp3.Request
        // field-ref: okhttp3.internal.http.RealInterceptorChain->call:okhttp3.Call
        // field-ref: okhttp3.internal.http.RealInterceptorChain->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.http.RealInterceptorChain->readTimeout:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->writeTimeout:int
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
        // invoke: okhttp3.internal.http.RealInterceptorChain.<init>(java.util.List, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection, int, okhttp3.Request, okhttp3.Call, okhttp3.EventListener, int, int, int):void
    }
    public withReadTimeout(int, java.util.concurrent.TimeUnit):okhttp3.Interceptor$Chain {
        // registers=19, insnsUnits=40, instructions=21, tries=0
        // const-string: "timeout"
        // type-ref: okhttp3.internal.http.RealInterceptorChain
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http.RealInterceptorChain->httpCodec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->request:okhttp3.Request
        // field-ref: okhttp3.internal.http.RealInterceptorChain->call:okhttp3.Call
        // field-ref: okhttp3.internal.http.RealInterceptorChain->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connectTimeout:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->writeTimeout:int
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
        // invoke: okhttp3.internal.http.RealInterceptorChain.<init>(java.util.List, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection, int, okhttp3.Request, okhttp3.Call, okhttp3.EventListener, int, int, int):void
    }
    public withWriteTimeout(int, java.util.concurrent.TimeUnit):okhttp3.Interceptor$Chain {
        // registers=19, insnsUnits=40, instructions=21, tries=0
        // const-string: "timeout"
        // type-ref: okhttp3.internal.http.RealInterceptorChain
        // field-ref: okhttp3.internal.http.RealInterceptorChain->interceptors:java.util.List
        // field-ref: okhttp3.internal.http.RealInterceptorChain->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http.RealInterceptorChain->httpCodec:okhttp3.internal.http.HttpCodec
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connection:okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.http.RealInterceptorChain->index:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->request:okhttp3.Request
        // field-ref: okhttp3.internal.http.RealInterceptorChain->call:okhttp3.Call
        // field-ref: okhttp3.internal.http.RealInterceptorChain->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.http.RealInterceptorChain->connectTimeout:int
        // field-ref: okhttp3.internal.http.RealInterceptorChain->readTimeout:int
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
        // invoke: okhttp3.internal.http.RealInterceptorChain.<init>(java.util.List, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection, int, okhttp3.Request, okhttp3.Call, okhttp3.EventListener, int, int, int):void
    }
    public writeTimeoutMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RealInterceptorChain->writeTimeout:int
    }
}
