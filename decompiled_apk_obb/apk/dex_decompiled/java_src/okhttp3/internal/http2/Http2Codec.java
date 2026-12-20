package okhttp3.internal.http2;
// SourceFile: Http2Codec.java from classes2.dex
public final class Http2Codec implements okhttp3.internal.http.HttpCodec {
    private static final java.lang.String CONNECTION;
    private static final java.lang.String ENCODING;
    private static final java.lang.String HOST;
    private static final java.util.List HTTP_2_SKIPPED_REQUEST_HEADERS;
    private static final java.util.List HTTP_2_SKIPPED_RESPONSE_HEADERS;
    private static final java.lang.String KEEP_ALIVE;
    private static final java.lang.String PROXY_CONNECTION;
    private static final java.lang.String TE;
    private static final java.lang.String TRANSFER_ENCODING;
    private static final java.lang.String UPGRADE;
    private final okhttp3.Interceptor$Chain chain;
    private final okhttp3.internal.http2.Http2Connection connection;
    private final okhttp3.Protocol protocol;
    private okhttp3.internal.http2.Http2Stream stream;
    final okhttp3.internal.connection.StreamAllocation streamAllocation;

    static <clinit>():void {
        // registers=12, insnsUnits=61, instructions=31, tries=0
        // const-string: "connection"
        // const-string: "host"
        // const-string: "keep-alive"
        // const-string: "proxy-connection"
        // const-string: "te"
        // const-string: "transfer-encoding"
        // const-string: "encoding"
        // const-string: "upgrade"
        // const-string: ":method"
        // const-string: ":path"
        // const-string: ":scheme"
        // const-string: ":authority"
        // const-string: "connection"
        // const-string: "host"
        // const-string: "keep-alive"
        // const-string: "proxy-connection"
        // const-string: "te"
        // const-string: "transfer-encoding"
        // const-string: "encoding"
        // const-string: "upgrade"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // field-ref: okhttp3.internal.http2.Http2Codec->HTTP_2_SKIPPED_REQUEST_HEADERS:java.util.List
        // field-ref: okhttp3.internal.http2.Http2Codec->HTTP_2_SKIPPED_RESPONSE_HEADERS:java.util.List
        // invoke: okhttp3.internal.Util.immutableList(java.lang.Object[]):java.util.List
        // invoke: okhttp3.internal.Util.immutableList(java.lang.Object[]):java.util.List
    }
    public <init>(okhttp3.OkHttpClient, okhttp3.Interceptor$Chain, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http2.Http2Connection):void {
        // registers=5, insnsUnits=29, instructions=15, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec->chain:okhttp3.Interceptor$Chain
        // field-ref: okhttp3.internal.http2.Http2Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http2.Http2Codec->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_2:okhttp3.Protocol
        // field-ref: okhttp3.internal.http2.Http2Codec->protocol:okhttp3.Protocol
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.OkHttpClient.protocols():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public static http2HeadersList(okhttp3.Request):java.util.List {
        // registers=7, insnsUnits=132, instructions=62, tries=0
        // const-string: "Host"
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // type-ref: okhttp3.internal.http2.Header
        // field-ref: okhttp3.internal.http2.Header->TARGET_METHOD:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_PATH:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_AUTHORITY:okio.ByteString
        // field-ref: okhttp3.internal.http2.Header->TARGET_SCHEME:okio.ByteString
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: okhttp3.internal.http2.Http2Codec->HTTP_2_SKIPPED_REQUEST_HEADERS:java.util.List
        // invoke: okhttp3.Request.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.http.RequestLine.requestPath(okhttp3.HttpUrl):java.lang.String
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.scheme():java.lang.String
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okhttp3.internal.http2.Header.<init>(okio.ByteString, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static readHttp2HeadersList(okhttp3.Headers, okhttp3.Protocol):okhttp3.Response$Builder {
        // registers=9, insnsUnits=109, instructions=55, tries=0
        // const-string: ":status"
        // const-string: "HTTP/1.1 "
        // const-string: "Expected ':status' header not present"
        // type-ref: okhttp3.Headers$Builder
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.Response$Builder
        // type-ref: java.net.ProtocolException
        // field-ref: okhttp3.internal.http2.Http2Codec->HTTP_2_SKIPPED_RESPONSE_HEADERS:java.util.List
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.http.StatusLine->code:int
        // field-ref: okhttp3.internal.http.StatusLine->message:java.lang.String
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.internal.http.StatusLine.parse(java.lang.String):okhttp3.internal.http.StatusLine
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: okhttp3.internal.Internal.addLenient(okhttp3.Headers$Builder, java.lang.String, java.lang.String):void
        // invoke: okhttp3.Response$Builder.<init>():void
        // invoke: okhttp3.Response$Builder.protocol(okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.code(int):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.message(java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
        // invoke: okhttp3.Response$Builder.headers(okhttp3.Headers):okhttp3.Response$Builder
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
    }
    public cancel():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec->stream:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.ErrorCode->CANCEL:okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.http2.Http2Stream.closeLater(okhttp3.internal.http2.ErrorCode):void
    }
    public createRequestBody(okhttp3.Request, long):okio.Sink {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec->stream:okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.internal.http2.Http2Stream.getSink():okio.Sink
    }
    public finishRequest():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec->stream:okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.internal.http2.Http2Stream.getSink():okio.Sink
        // invoke: okio.Sink.close():void
    }
    public flushRequest():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec->connection:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.flush():void
    }
    public openResponseBody(okhttp3.Response):okhttp3.ResponseBody {
        // registers=6, insnsUnits=42, instructions=20, tries=0
        // const-string: "Content-Type"
        // type-ref: okhttp3.internal.http2.Http2Codec$StreamFinishingSource
        // type-ref: okhttp3.internal.http.RealResponseBody
        // field-ref: okhttp3.internal.http2.Http2Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.connection.StreamAllocation->eventListener:okhttp3.EventListener
        // field-ref: okhttp3.internal.http2.Http2Codec->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.connection.StreamAllocation->call:okhttp3.Call
        // field-ref: okhttp3.internal.http2.Http2Codec->stream:okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.EventListener.responseBodyStart(okhttp3.Call):void
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.contentLength(okhttp3.Response):long
        // invoke: okhttp3.internal.http2.Http2Stream.getSource():okio.Source
        // invoke: okhttp3.internal.http2.Http2Codec$StreamFinishingSource.<init>(okhttp3.internal.http2.Http2Codec, okio.Source):void
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okhttp3.internal.http.RealResponseBody.<init>(java.lang.String, long, okio.BufferedSource):void
    }
    public readResponseHeaders(boolean):okhttp3.Response$Builder {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec->stream:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Codec->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // invoke: okhttp3.internal.http2.Http2Stream.takeHeaders():okhttp3.Headers
        // invoke: okhttp3.internal.http2.Http2Codec.readHttp2HeadersList(okhttp3.Headers, okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.internal.Internal.code(okhttp3.Response$Builder):int
    }
    public writeRequestHeaders(okhttp3.Request):void {
        // registers=5, insnsUnits=61, instructions=33, tries=0
        // field-ref: okhttp3.internal.http2.Http2Codec->stream:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Codec->connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Codec->stream:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Codec->chain:okhttp3.Interceptor$Chain
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.http2.Http2Codec->stream:okhttp3.internal.http2.Http2Stream
        // field-ref: okhttp3.internal.http2.Http2Codec->chain:okhttp3.Interceptor$Chain
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.internal.http2.Http2Codec.http2HeadersList(okhttp3.Request):java.util.List
        // invoke: okhttp3.internal.http2.Http2Connection.newStream(java.util.List, boolean):okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.internal.http2.Http2Stream.readTimeout():okio.Timeout
        // invoke: okhttp3.Interceptor$Chain.readTimeoutMillis():int
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
        // invoke: okhttp3.internal.http2.Http2Stream.writeTimeout():okio.Timeout
        // invoke: okhttp3.Interceptor$Chain.writeTimeoutMillis():int
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
    }
}
