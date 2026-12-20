package okhttp3.internal.http1;
// SourceFile: Http1Codec.java from classes2.dex
final class Http1Codec$ChunkedSink implements okio.Sink {
    private boolean closed;
    final okhttp3.internal.http1.Http1Codec this$0;
    private final okio.ForwardingTimeout timeout;

    <init>(okhttp3.internal.http1.Http1Codec):void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: okio.ForwardingTimeout
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->timeout:okio.ForwardingTimeout
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.BufferedSink.timeout():okio.Timeout
        // invoke: okio.ForwardingTimeout.<init>(okio.Timeout):void
    }
    public close():void {
        // registers=3, insnsUnits=36, instructions=22, tries=2
        // const-string: "0\r\n\r\n"
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->timeout:okio.ForwardingTimeout
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okhttp3.internal.http1.Http1Codec.detachTimeout(okio.ForwardingTimeout):void
    }
    public flush():void {
        // registers=2, insnsUnits=19, instructions=13, tries=2
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->timeout:okio.ForwardingTimeout
    }
    public write(okio.Buffer, long):void {
        // registers=7, insnsUnits=50, instructions=24, tries=0
        // const-string: "\r\n"
        // const-string: "closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.writeHexadecimalUnsignedLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.write(okio.Buffer, long):void
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
