package okhttp3.internal.http1;
// SourceFile: Http1Codec.java from classes2.dex
public final class Http1Codec implements okhttp3.internal.http.HttpCodec {
    private static final int HEADER_LIMIT;
    private static final int STATE_CLOSED;
    private static final int STATE_IDLE;
    private static final int STATE_OPEN_REQUEST_BODY;
    private static final int STATE_OPEN_RESPONSE_BODY;
    private static final int STATE_READING_RESPONSE_BODY;
    private static final int STATE_READ_RESPONSE_HEADERS;
    private static final int STATE_WRITING_REQUEST_BODY;
    final okhttp3.OkHttpClient client;
    private long headerLimit;
    final okio.BufferedSink sink;
    final okio.BufferedSource source;
    int state;
    final okhttp3.internal.connection.StreamAllocation streamAllocation;

    public <init>(okhttp3.OkHttpClient, okhttp3.internal.connection.StreamAllocation, okio.BufferedSource, okio.BufferedSink):void {
        // registers=7, insnsUnits=20, instructions=10, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->headerLimit:long
        // field-ref: okhttp3.internal.http1.Http1Codec->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http1.Http1Codec->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // invoke: java.lang.Object.<init>():void
    }
    private readHeaderLine():java.lang.String {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http1.Http1Codec->headerLimit:long
        // field-ref: okhttp3.internal.http1.Http1Codec->headerLimit:long
        // field-ref: okhttp3.internal.http1.Http1Codec->headerLimit:long
        // invoke: okio.BufferedSource.readUtf8LineStrict(long):java.lang.String
        // invoke: java.lang.String.length():int
    }
    public cancel():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.cancel():void
    }
    public createRequestBody(okhttp3.Request, long):okio.Sink {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // const-string: "Transfer-Encoding"
        // const-string: "chunked"
        // const-string: "Cannot stream a request body without chunked encoding or a known content length!"
        // type-ref: java.lang.IllegalStateException
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http1.Http1Codec.newChunkedSink():okio.Sink
        // invoke: okhttp3.internal.http1.Http1Codec.newFixedLengthSink(long):okio.Sink
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    detachTimeout(okio.ForwardingTimeout):void {
        // registers=4, insnsUnits=16, instructions=7, tries=0
        // field-ref: okio.Timeout->NONE:okio.Timeout
        // invoke: okio.ForwardingTimeout.delegate():okio.Timeout
        // invoke: okio.ForwardingTimeout.setDelegate(okio.Timeout):okio.ForwardingTimeout
        // invoke: okio.Timeout.clearDeadline():okio.Timeout
        // invoke: okio.Timeout.clearTimeout():okio.Timeout
    }
    public finishRequest():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
    }
    public flushRequest():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
    }
    public isClosed():boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
    }
    public newChunkedSink():okio.Sink {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "state: "
        // type-ref: okhttp3.internal.http1.Http1Codec$ChunkedSink
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okhttp3.internal.http1.Http1Codec$ChunkedSink.<init>(okhttp3.internal.http1.Http1Codec):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public newChunkedSource(okhttp3.HttpUrl):okio.Source {
        // registers=4, insnsUnits=39, instructions=19, tries=0
        // const-string: "state: "
        // type-ref: okhttp3.internal.http1.Http1Codec$ChunkedSource
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okhttp3.internal.http1.Http1Codec$ChunkedSource.<init>(okhttp3.internal.http1.Http1Codec, okhttp3.HttpUrl):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public newFixedLengthSink(long):okio.Sink {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // const-string: "state: "
        // type-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSink
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okhttp3.internal.http1.Http1Codec$FixedLengthSink.<init>(okhttp3.internal.http1.Http1Codec, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public newFixedLengthSource(long):okio.Source {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // const-string: "state: "
        // type-ref: okhttp3.internal.http1.Http1Codec$FixedLengthSource
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okhttp3.internal.http1.Http1Codec$FixedLengthSource.<init>(okhttp3.internal.http1.Http1Codec, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public newUnknownLengthSource():okio.Source {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // const-string: "streamAllocation == null"
        // const-string: "state: "
        // type-ref: okhttp3.internal.http1.Http1Codec$UnknownLengthSource
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okhttp3.internal.connection.StreamAllocation.noNewStreams():void
        // invoke: okhttp3.internal.http1.Http1Codec$UnknownLengthSource.<init>(okhttp3.internal.http1.Http1Codec):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public openResponseBody(okhttp3.Response):okhttp3.ResponseBody {
        // registers=8, insnsUnits=113, instructions=56, tries=0
        // const-string: "Content-Type"
        // const-string: "Transfer-Encoding"
        // const-string: "chunked"
        // type-ref: okhttp3.internal.http.RealResponseBody
        // type-ref: okhttp3.internal.http.RealResponseBody
        // type-ref: okhttp3.internal.http.RealResponseBody
        // type-ref: okhttp3.internal.http.RealResponseBody
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // invoke: okhttp3.EventListener.responseBodyStart(okhttp3.Call):void
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.hasBody(okhttp3.Response):boolean
        // invoke: okhttp3.internal.http1.Http1Codec.newFixedLengthSource(long):okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okhttp3.internal.http.RealResponseBody.<init>(java.lang.String, long, okio.BufferedSource):void
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.http1.Http1Codec.newChunkedSource(okhttp3.HttpUrl):okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okhttp3.internal.http.RealResponseBody.<init>(java.lang.String, long, okio.BufferedSource):void
        // invoke: okhttp3.internal.http.HttpHeaders.contentLength(okhttp3.Response):long
        // invoke: okhttp3.internal.http1.Http1Codec.newFixedLengthSource(long):okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okhttp3.internal.http.RealResponseBody.<init>(java.lang.String, long, okio.BufferedSource):void
        // invoke: okhttp3.internal.http1.Http1Codec.newUnknownLengthSource():okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okhttp3.internal.http.RealResponseBody.<init>(java.lang.String, long, okio.BufferedSource):void
    }
    public readHeaders():okhttp3.Headers {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: okhttp3.Headers$Builder
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: okhttp3.internal.http1.Http1Codec.readHeaderLine():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.Internal.addLenient(okhttp3.Headers$Builder, java.lang.String):void
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
    }
    public readResponseHeaders(boolean):okhttp3.Response$Builder {
        // registers=6, insnsUnits=123, instructions=62, tries=1
        // const-string: "state: "
        // const-string: "unexpected end of stream on "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.Response$Builder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http.StatusLine->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.http.StatusLine->code:int
        // field-ref: okhttp3.internal.http.StatusLine->message:java.lang.String
        // field-ref: okhttp3.internal.http.StatusLine->code:int
        // field-ref: okhttp3.internal.http.StatusLine->code:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http1.Http1Codec.readHeaderLine():java.lang.String
        // invoke: okhttp3.internal.http.StatusLine.parse(java.lang.String):okhttp3.internal.http.StatusLine
        // invoke: okhttp3.Response$Builder.<init>():void
        // invoke: okhttp3.Response$Builder.protocol(okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.code(int):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.message(java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.internal.http1.Http1Codec.readHeaders():okhttp3.Headers
        // invoke: okhttp3.Response$Builder.headers(okhttp3.Headers):okhttp3.Response$Builder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    public writeRequest(okhttp3.Headers, java.lang.String):void {
        // registers=7, insnsUnits=88, instructions=44, tries=0
        // const-string: "\r\n"
        // const-string: ": "
        // const-string: "state: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // field-ref: okhttp3.internal.http1.Http1Codec->state:int
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public writeRequestHeaders(okhttp3.Request):void {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // field-ref: okhttp3.internal.http1.Http1Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.internal.connection.StreamAllocation.connection():okhttp3.internal.connection.RealConnection
        // invoke: okhttp3.internal.connection.RealConnection.route():okhttp3.Route
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: okhttp3.internal.http.RequestLine.get(okhttp3.Request, java.net.Proxy$Type):java.lang.String
        // invoke: okhttp3.Request.headers():okhttp3.Headers
        // invoke: okhttp3.internal.http1.Http1Codec.writeRequest(okhttp3.Headers, java.lang.String):void
    }
}
