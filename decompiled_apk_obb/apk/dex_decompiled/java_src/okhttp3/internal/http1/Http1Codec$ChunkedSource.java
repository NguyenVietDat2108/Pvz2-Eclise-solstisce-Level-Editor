package okhttp3.internal.http1;
// SourceFile: Http1Codec.java from classes2.dex
class Http1Codec$ChunkedSource extends okhttp3.internal.http1.Http1Codec$AbstractSource {
    private static final long NO_CHUNK_YET;
    private long bytesRemainingInChunk;
    private boolean hasMoreChunks;
    final okhttp3.internal.http1.Http1Codec this$0;
    private final okhttp3.HttpUrl url;

    <init>(okhttp3.internal.http1.Http1Codec, okhttp3.HttpUrl):void {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->hasMoreChunks:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->url:okhttp3.HttpUrl
        // invoke: okhttp3.internal.http1.Http1Codec$AbstractSource.<init>(okhttp3.internal.http1.Http1Codec, okhttp3.internal.http1.Http1Codec$1):void
    }
    private readChunkSize():void {
        // registers=7, insnsUnits=137, instructions=67, tries=2
        // const-string: ";"
        // const-string: "expected chunk size and optional extensions but was \""
        // const-string: "\""
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.ProtocolException
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->hasMoreChunks:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->url:okhttp3.HttpUrl
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->this$0:okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okio.BufferedSource.readHexadecimalUnsignedLong():long
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: okhttp3.OkHttpClient.cookieJar():okhttp3.CookieJar
        // invoke: okhttp3.internal.http1.Http1Codec.readHeaders():okhttp3.Headers
        // invoke: okhttp3.internal.http.HttpHeaders.receiveHeaders(okhttp3.CookieJar, okhttp3.HttpUrl, okhttp3.Headers):void
        // invoke: okhttp3.internal.http1.Http1Codec$ChunkedSource.endOfInput(boolean, java.io.IOException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: java.lang.NumberFormatException.getMessage():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->hasMoreChunks:boolean
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->closed:boolean
        // invoke: okhttp3.internal.Util.discard(okio.Source, int, java.util.concurrent.TimeUnit):boolean
        // invoke: okhttp3.internal.http1.Http1Codec$ChunkedSource.endOfInput(boolean, java.io.IOException):void
    }
    public read(okio.Buffer, long):long {
        // registers=11, insnsUnits=98, instructions=49, tries=0
        // const-string: "unexpected end of stream"
        // const-string: "closed"
        // const-string: "byteCount < 0: "
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->closed:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->hasMoreChunks:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->hasMoreChunks:boolean
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // field-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource->bytesRemainingInChunk:long
        // invoke: okhttp3.internal.http1.Http1Codec$ChunkedSource.readChunkSize():void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.internal.http1.Http1Codec$AbstractSource.read(okio.Buffer, long):long
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http1.Http1Codec$ChunkedSource.endOfInput(boolean, java.io.IOException):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
