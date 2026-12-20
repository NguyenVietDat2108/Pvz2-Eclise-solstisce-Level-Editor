package okhttp3.internal.http1;
// SourceFile: Http1Codec.java from classes2.dex
final class Http1Codec$FixedLengthSink implements okio.Sink {
    private long bytesRemaining;
    private boolean closed;
    final okhttp3.internal.http1.Http1Codec this$0;
    private final okio.ForwardingTimeout timeout;

    <init>(okhttp3.internal.http1.Http1Codec, long):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // type-ref: okio.ForwardingTimeout
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->timeout:okio.ForwardingTimeout
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->bytesRemaining:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.BufferedSink.timeout():okio.Timeout
        // invoke: okio.ForwardingTimeout.<init>(okio.Timeout):void
    }
    public close():void {
        // registers=6, insnsUnits=37, instructions=20, tries=0
        // const-string: "unexpected end of stream"
        // type-ref: java.net.ProtocolException
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->bytesRemaining:long
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->timeout:okio.ForwardingTimeout
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okhttp3.internal.http1.Http1Codec.detachTimeout(okio.ForwardingTimeout):void
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
    public flush():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->timeout:okio.ForwardingTimeout
    }
    public write(okio.Buffer, long):void {
        // registers=11, insnsUnits=74, instructions=35, tries=0
        // const-string: "expected "
        // const-string: " bytes but received "
        // const-string: "closed"
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->bytesRemaining:long
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->bytesRemaining:long
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->bytesRemaining:long
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink->bytesRemaining:long
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.internal.Util.checkOffsetAndCount(long, long, long):void
        // invoke: okio.BufferedSink.write(okio.Buffer, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
