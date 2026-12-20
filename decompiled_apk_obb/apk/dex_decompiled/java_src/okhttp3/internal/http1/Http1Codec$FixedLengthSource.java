package okhttp3.internal.http1;
// SourceFile: Http1Codec.java from classes2.dex
class Http1Codec$FixedLengthSource extends okhttp3.internal.http1.Http1Codec$AbstractSource {
    private long bytesRemaining;
    final okhttp3.internal.http1.Http1Codec this$0;

    <init>(okhttp3.internal.http1.Http1Codec, long):void {
        // registers=7, insnsUnits=19, instructions=10, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->bytesRemaining:long
        // invoke: okhttp3.internal.http1.Http1Codec$AbstractSource.<init>(okhttp3.internal.http1.Http1Codec, okhttp3.internal.http1.Http1Codec$1):void
        // invoke: okhttp3.internal.http1.Http1Codec$FixedLengthSource.endOfInput(boolean, java.io.IOException):void
    }
    public close():void {
        // registers=6, insnsUnits=32, instructions=18, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->bytesRemaining:long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->closed:boolean
        // invoke: okhttp3.internal.Util.discard(okio.Source, int, java.util.concurrent.TimeUnit):boolean
        // invoke: okhttp3.internal.http1.Http1Codec$FixedLengthSource.endOfInput(boolean, java.io.IOException):void
    }
    public read(okio.Buffer, long):long {
        // registers=11, insnsUnits=89, instructions=45, tries=0
        // const-string: "unexpected end of stream"
        // const-string: "closed"
        // const-string: "byteCount < 0: "
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->bytesRemaining:long
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->bytesRemaining:long
        // field-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource->bytesRemaining:long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.internal.http1.Http1Codec$AbstractSource.read(okio.Buffer, long):long
        // invoke: okhttp3.internal.http1.Http1Codec$FixedLengthSource.endOfInput(boolean, java.io.IOException):void
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http1.Http1Codec$FixedLengthSource.endOfInput(boolean, java.io.IOException):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
