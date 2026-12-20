package okhttp3.internal.http2;
// SourceFile: Http2Reader.java from classes2.dex
final class Http2Reader$ContinuationSource implements okio.Source {
    byte flags;
    int left;
    int length;
    short padding;
    private final okio.BufferedSource source;
    int streamId;

    <init>(okio.BufferedSource):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->source:okio.BufferedSource
        // invoke: java.lang.Object.<init>():void
    }
    private readContinuationHeader():void {
        // registers=8, insnsUnits=102, instructions=54, tries=0
        // const-string: "TYPE_CONTINUATION streamId changed"
        // const-string: "%s != TYPE_CONTINUATION"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->streamId:int
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->left:int
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->length:int
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->flags:byte
        // field-ref: okhttp3.internal.http2.Http2Reader->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->FINE:java.util.logging.Level
        // field-ref: okhttp3.internal.http2.Http2Reader->logger:java.util.logging.Logger
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->streamId:int
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->length:int
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->flags:byte
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->streamId:int
        // invoke: okhttp3.internal.http2.Http2Reader.readMedium(okio.BufferedSource):int
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: java.util.logging.Logger.isLoggable(java.util.logging.Level):boolean
        // invoke: okhttp3.internal.http2.Http2.frameLog(boolean, int, int, byte, byte):java.lang.String
        // invoke: java.util.logging.Logger.fine(java.lang.String):void
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    public close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public read(okio.Buffer, long):long {
        // registers=10, insnsUnits=52, instructions=30, tries=0
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->left:int
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->padding:short
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->padding:short
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->flags:byte
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->left:int
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->left:int
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okhttp3.internal.http2.Http2Reader$ContinuationSource.readContinuationHeader():void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okio.BufferedSource.read(okio.Buffer, long):long
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->source:okio.BufferedSource
        // invoke: okio.BufferedSource.timeout():okio.Timeout
    }
}
