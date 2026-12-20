package okhttp3.internal.http1;
// SourceFile: Http1Codec.java from classes2.dex
class Http1Codec$UnknownLengthSource extends okhttp3.internal.http1.Http1Codec$AbstractSource {
    private boolean inputExhausted;
    final okhttp3.internal.http1.Http1Codec this$0;

    <init>(okhttp3.internal.http1.Http1Codec):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$UnknownLengthSource->this$0:okhttp3.internal.http1.Http1Codec
        // invoke: okhttp3.internal.http1.Http1Codec$AbstractSource.<init>(okhttp3.internal.http1.Http1Codec, okhttp3.internal.http1.Http1Codec$1):void
    }
    public close():void {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$UnknownLengthSource->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$UnknownLengthSource->inputExhausted:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$UnknownLengthSource->closed:boolean
        // invoke: okhttp3.internal.http1.Http1Codec$UnknownLengthSource.endOfInput(boolean, java.io.IOException):void
    }
    public read(okio.Buffer, long):long {
        // registers=7, insnsUnits=65, instructions=33, tries=0
        // const-string: "closed"
        // const-string: "byteCount < 0: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec$UnknownLengthSource->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$UnknownLengthSource->inputExhausted:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$UnknownLengthSource->inputExhausted:boolean
        // invoke: okhttp3.internal.http1.Http1Codec$AbstractSource.read(okio.Buffer, long):long
        // invoke: okhttp3.internal.http1.Http1Codec$UnknownLengthSource.endOfInput(boolean, java.io.IOException):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
