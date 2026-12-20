package okhttp3.internal.http1;
// SourceFile: Http1Codec.java from classes2.dex
abstract class Http1Codec$AbstractSource implements okio.Source {
    protected long bytesRead;
    protected boolean closed;
    final okhttp3.internal.http1.Http1Codec this$0;
    protected final okio.ForwardingTimeout timeout;

    private <init>(okhttp3.internal.http1.Http1Codec):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: okio.ForwardingTimeout
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->timeout:okio.ForwardingTimeout
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->bytesRead:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.BufferedSource.timeout():okio.Timeout
        // invoke: okio.ForwardingTimeout.<init>(okio.Timeout):void
    }
    <init>(okhttp3.internal.http1.Http1Codec, okhttp3.internal.http1.Http1Codec$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: okhttp3.internal.http1.Http1Codec$AbstractSource.<init>(okhttp3.internal.http1.Http1Codec):void
    }
    protected final endOfInput(boolean, java.io.IOException):void {
        // registers=10, insnsUnits=74, instructions=37, tries=0
        // const-string: "state: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->timeout:okio.ForwardingTimeout
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->bytesRead:long
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okhttp3.internal.http1.Http1Codec.detachTimeout(okio.ForwardingTimeout):void
        // invoke: okhttp3.internal.connection.StreamAllocation.streamFinished(boolean, okhttp3.internal.http.HttpCodec, long, java.io.IOException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public read(okio.Buffer, long):long {
        // registers=6, insnsUnits=26, instructions=15, tries=1
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->bytesRead:long
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->bytesRead:long
        // invoke: okio.BufferedSource.read(okio.Buffer, long):long
        // invoke: okhttp3.internal.http1.Http1Codec$AbstractSource.endOfInput(boolean, java.io.IOException):void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$AbstractSource->timeout:okio.ForwardingTimeout
    }
}
