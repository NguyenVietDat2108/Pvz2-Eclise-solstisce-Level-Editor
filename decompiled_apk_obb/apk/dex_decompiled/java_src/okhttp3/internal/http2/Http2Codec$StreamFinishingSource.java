package okhttp3.internal.http2;
// SourceFile: Http2Codec.java from classes2.dex
class Http2Codec$StreamFinishingSource extends okio.ForwardingSource {
    long bytesRead;
    boolean completed;
    final okhttp3.internal.http2.Http2Codec this$0;

    <init>(okhttp3.internal.http2.Http2Codec, okio.Source):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->this$0:okhttp3.internal.http2.Http2Codec
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->completed:boolean
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->bytesRead:long
        // invoke: okio.ForwardingSource.<init>(okio.Source):void
    }
    private endOfInput(java.io.IOException):void {
        // registers=9, insnsUnits=22, instructions=13, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->completed:boolean
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->completed:boolean
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->this$0:okhttp3.internal.http2.Http2Codec
        // field-ref: okhttp3.internal.http2.Http2Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->this$0:okhttp3.internal.http2.Http2Codec
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->bytesRead:long
        // invoke: okhttp3.internal.connection.StreamAllocation.streamFinished(boolean, okhttp3.internal.http.HttpCodec, long, java.io.IOException):void
    }
    public close():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: okio.ForwardingSource.close():void
        // invoke: okhttp3.internal.http2.Http2Codec$StreamFinishingSource.endOfInput(java.io.IOException):void
    }
    public read(okio.Buffer, long):long {
        // registers=6, insnsUnits=25, instructions=14, tries=1
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->bytesRead:long
        // field-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource->bytesRead:long
        // invoke: okhttp3.internal.http2.Http2Codec$StreamFinishingSource.delegate():okio.Source
        // invoke: okio.Source.read(okio.Buffer, long):long
        // invoke: okhttp3.internal.http2.Http2Codec$StreamFinishingSource.endOfInput(java.io.IOException):void
    }
}
