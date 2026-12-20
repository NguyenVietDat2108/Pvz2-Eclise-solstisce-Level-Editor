package okhttp3.internal.ws;
// SourceFile: RealWebSocket.java from classes2.dex
class RealWebSocket$2 implements okhttp3.Callback {
    final okhttp3.internal.ws.RealWebSocket this$0;
    final okhttp3.Request val$request;

    <init>(okhttp3.internal.ws.RealWebSocket, okhttp3.Request):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->val$request:okhttp3.Request
        // invoke: java.lang.Object.<init>():void
    }
    public onFailure(okhttp3.Call, java.io.IOException):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // invoke: okhttp3.internal.ws.RealWebSocket.failWebSocket(java.lang.Exception, okhttp3.Response):void
    }
    public onResponse(okhttp3.Call, okhttp3.Response):void {
        // registers=6, insnsUnits=99, instructions=47, tries=2
        // const-string: "OkHttp WebSocket "
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // field-ref: okhttp3.internal.ws.RealWebSocket->listener:okhttp3.WebSocketListener
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->val$request:okhttp3.Request
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // field-ref: okhttp3.internal.ws.RealWebSocket$2->this$0:okhttp3.internal.ws.RealWebSocket
        // invoke: okhttp3.internal.ws.RealWebSocket.checkResponse(okhttp3.Response):void
        // invoke: okhttp3.internal.Internal.streamAllocation(okhttp3.Call):okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.internal.connection.StreamAllocation.noNewStreams():void
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.newWebSocketStreams(okhttp3.internal.connection.StreamAllocation):okhttp3.internal.ws.RealWebSocket$Streams
        // invoke: okhttp3.WebSocketListener.onOpen(okhttp3.WebSocket, okhttp3.Response):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.redact():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.internal.ws.RealWebSocket.initReaderAndWriter(java.lang.String, okhttp3.internal.ws.RealWebSocket$Streams):void
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.socket():java.net.Socket
        // invoke: java.net.Socket.setSoTimeout(int):void
        // invoke: okhttp3.internal.ws.RealWebSocket.loopReader():void
        // invoke: okhttp3.internal.ws.RealWebSocket.failWebSocket(java.lang.Exception, okhttp3.Response):void
        // invoke: okhttp3.internal.ws.RealWebSocket.failWebSocket(java.lang.Exception, okhttp3.Response):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
}
