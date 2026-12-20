package okhttp3.internal.http;
// SourceFile: CallServerInterceptor.java from classes2.dex
public final class CallServerInterceptor implements okhttp3.Interceptor {
    private final boolean forWebSocket;

    public <init>(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http.CallServerInterceptor->forWebSocket:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public intercept(okhttp3.Interceptor$Chain):okhttp3.Response {
        // registers=13, insnsUnits=410, instructions=198, tries=0
        // const-string: "Expect"
        // const-string: "100-continue"
        // const-string: "Connection"
        // const-string: "close"
        // const-string: "HTTP "
        // const-string: " had non-zero Content-Length: "
        // type-ref: okhttp3.internal.http.RealInterceptorChain
        // type-ref: okhttp3.internal.connection.RealConnection
        // type-ref: okhttp3.internal.http.CallServerInterceptor$CountingSink
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http.CallServerInterceptor$CountingSink->successfulCount:long
        // field-ref: okhttp3.internal.http.CallServerInterceptor->forWebSocket:boolean
        // field-ref: okhttp3.internal.Util->EMPTY_RESPONSE:okhttp3.ResponseBody
        // invoke: okhttp3.internal.http.RealInterceptorChain.httpStream():okhttp3.internal.http.HttpCodec
        // invoke: okhttp3.internal.http.RealInterceptorChain.streamAllocation():okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.internal.http.RealInterceptorChain.connection():okhttp3.Connection
        // invoke: okhttp3.internal.http.RealInterceptorChain.request():okhttp3.Request
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: okhttp3.internal.http.RealInterceptorChain.eventListener():okhttp3.EventListener
        // invoke: okhttp3.internal.http.RealInterceptorChain.call():okhttp3.Call
        // invoke: okhttp3.EventListener.requestHeadersStart(okhttp3.Call):void
        // invoke: okhttp3.internal.http.HttpCodec.writeRequestHeaders(okhttp3.Request):void
        // invoke: okhttp3.internal.http.RealInterceptorChain.eventListener():okhttp3.EventListener
        // invoke: okhttp3.internal.http.RealInterceptorChain.call():okhttp3.Call
        // invoke: okhttp3.EventListener.requestHeadersEnd(okhttp3.Call, okhttp3.Request):void
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: okhttp3.internal.http.HttpMethod.permitsRequestBody(java.lang.String):boolean
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpCodec.flushRequest():void
        // invoke: okhttp3.internal.http.RealInterceptorChain.eventListener():okhttp3.EventListener
        // invoke: okhttp3.internal.http.RealInterceptorChain.call():okhttp3.Call
        // invoke: okhttp3.EventListener.responseHeadersStart(okhttp3.Call):void
        // invoke: okhttp3.internal.http.HttpCodec.readResponseHeaders(boolean):okhttp3.Response$Builder
        // invoke: okhttp3.internal.http.RealInterceptorChain.eventListener():okhttp3.EventListener
        // invoke: okhttp3.internal.http.RealInterceptorChain.call():okhttp3.Call
        // invoke: okhttp3.EventListener.requestBodyStart(okhttp3.Call):void
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.RequestBody.contentLength():long
        // invoke: okhttp3.internal.http.HttpCodec.createRequestBody(okhttp3.Request, long):okio.Sink
        // invoke: okhttp3.internal.http.CallServerInterceptor$CountingSink.<init>(okio.Sink):void
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.RequestBody.writeTo(okio.BufferedSink):void
        // invoke: okio.BufferedSink.close():void
        // invoke: okhttp3.internal.http.RealInterceptorChain.eventListener():okhttp3.EventListener
        // invoke: okhttp3.internal.http.RealInterceptorChain.call():okhttp3.Call
        // invoke: okhttp3.EventListener.requestBodyEnd(okhttp3.Call, long):void
        // invoke: okhttp3.internal.connection.RealConnection.isMultiplexed():boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.noNewStreams():void
        // invoke: okhttp3.internal.http.HttpCodec.finishRequest():void
        // invoke: okhttp3.internal.http.RealInterceptorChain.eventListener():okhttp3.EventListener
        // invoke: okhttp3.internal.http.RealInterceptorChain.call():okhttp3.Call
        // invoke: okhttp3.EventListener.responseHeadersStart(okhttp3.Call):void
        // invoke: okhttp3.internal.http.HttpCodec.readResponseHeaders(boolean):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.handshake():okhttp3.Handshake
        // invoke: okhttp3.Response$Builder.handshake(okhttp3.Handshake):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.sentRequestAtMillis(long):okhttp3.Response$Builder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: okhttp3.Response$Builder.receivedResponseAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.internal.http.HttpCodec.readResponseHeaders(boolean):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.handshake():okhttp3.Handshake
        // invoke: okhttp3.Response$Builder.handshake(okhttp3.Handshake):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.sentRequestAtMillis(long):okhttp3.Response$Builder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: okhttp3.Response$Builder.receivedResponseAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.internal.http.RealInterceptorChain.eventListener():okhttp3.EventListener
        // invoke: okhttp3.internal.http.RealInterceptorChain.call():okhttp3.Call
        // invoke: okhttp3.EventListener.responseHeadersEnd(okhttp3.Call, okhttp3.Response):void
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.internal.http.HttpCodec.openResponseBody(okhttp3.Response):okhttp3.ResponseBody
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.noNewStreams():void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.contentLength():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.contentLength():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
}
