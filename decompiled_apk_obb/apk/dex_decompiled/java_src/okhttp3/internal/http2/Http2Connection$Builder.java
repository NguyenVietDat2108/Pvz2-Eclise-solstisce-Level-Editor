package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
public class Http2Connection$Builder {
    boolean client;
    java.lang.String hostname;
    okhttp3.internal.http2.Http2Connection$Listener listener;
    int pingIntervalMillis;
    okhttp3.internal.http2.PushObserver pushObserver;
    okio.BufferedSink sink;
    java.net.Socket socket;
    okio.BufferedSource source;

    public <init>(boolean):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$Listener->REFUSE_INCOMING_STREAMS:okhttp3.internal.http2.Http2Connection$Listener
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->listener:okhttp3.internal.http2.Http2Connection$Listener
        // field-ref: okhttp3.internal.http2.PushObserver->CANCEL:okhttp3.internal.http2.PushObserver
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->pushObserver:okhttp3.internal.http2.PushObserver
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->client:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public build():okhttp3.internal.http2.Http2Connection {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.<init>(okhttp3.internal.http2.Http2Connection$Builder):void
    }
    public listener(okhttp3.internal.http2.Http2Connection$Listener):okhttp3.internal.http2.Http2Connection$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->listener:okhttp3.internal.http2.Http2Connection$Listener
    }
    public pingIntervalMillis(int):okhttp3.internal.http2.Http2Connection$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->pingIntervalMillis:int
    }
    public pushObserver(okhttp3.internal.http2.PushObserver):okhttp3.internal.http2.Http2Connection$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->pushObserver:okhttp3.internal.http2.PushObserver
    }
    public socket(java.net.Socket):okhttp3.internal.http2.Http2Connection$Builder {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.net.InetSocketAddress
        // invoke: java.net.Socket.getRemoteSocketAddress():java.net.SocketAddress
        // invoke: java.net.InetSocketAddress.getHostName():java.lang.String
        // invoke: okio.Okio.source(java.net.Socket):okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.Okio.sink(java.net.Socket):okio.Sink
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okhttp3.internal.http2.Http2Connection$Builder.socket(java.net.Socket, java.lang.String, okio.BufferedSource, okio.BufferedSink):okhttp3.internal.http2.Http2Connection$Builder
    }
    public socket(java.net.Socket, java.lang.String, okio.BufferedSource, okio.BufferedSink):okhttp3.internal.http2.Http2Connection$Builder {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->socket:java.net.Socket
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->hostname:java.lang.String
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Connection$Builder->sink:okio.BufferedSink
    }
}
