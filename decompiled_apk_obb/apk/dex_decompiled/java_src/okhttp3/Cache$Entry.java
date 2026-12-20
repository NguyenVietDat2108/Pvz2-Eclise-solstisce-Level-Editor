package okhttp3;
// SourceFile: Cache.java from classes.dex
final class Cache$Entry {
    private static final java.lang.String RECEIVED_MILLIS;
    private static final java.lang.String SENT_MILLIS;
    private final int code;
    private final okhttp3.Handshake handshake;
    private final java.lang.String message;
    private final okhttp3.Protocol protocol;
    private final long receivedResponseMillis;
    private final java.lang.String requestMethod;
    private final okhttp3.Headers responseHeaders;
    private final long sentRequestMillis;
    private final java.lang.String url;
    private final okhttp3.Headers varyHeaders;

    static <clinit>():void {
        // registers=2, insnsUnits=55, instructions=25, tries=0
        // const-string: "-Sent-Millis"
        // const-string: "-Received-Millis"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Cache$Entry->SENT_MILLIS:java.lang.String
        // field-ref: okhttp3.Cache$Entry->RECEIVED_MILLIS:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.getPrefix():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.getPrefix():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    <init>(okhttp3.Response):void {
        // registers=4, insnsUnits=76, instructions=38, tries=0
        // field-ref: okhttp3.Cache$Entry->url:java.lang.String
        // field-ref: okhttp3.Cache$Entry->varyHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->requestMethod:java.lang.String
        // field-ref: okhttp3.Cache$Entry->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Cache$Entry->code:int
        // field-ref: okhttp3.Cache$Entry->message:java.lang.String
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Cache$Entry->sentRequestMillis:long
        // field-ref: okhttp3.Cache$Entry->receivedResponseMillis:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okhttp3.internal.http.HttpHeaders.varyHeaders(okhttp3.Response):okhttp3.Headers
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: okhttp3.Response.protocol():okhttp3.Protocol
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.Response.message():java.lang.String
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Response.handshake():okhttp3.Handshake
        // invoke: okhttp3.Response.sentRequestAtMillis():long
        // invoke: okhttp3.Response.receivedResponseAtMillis():long
    }
    <init>(okio.Source):void {
        // registers=10, insnsUnits=231, instructions=116, tries=1
        // const-string: "expected \"\" but was \""
        // const-string: "\""
        // type-ref: okhttp3.Headers$Builder
        // type-ref: okhttp3.Headers$Builder
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Cache$Entry->url:java.lang.String
        // field-ref: okhttp3.Cache$Entry->requestMethod:java.lang.String
        // field-ref: okhttp3.Cache$Entry->varyHeaders:okhttp3.Headers
        // field-ref: okhttp3.internal.http.StatusLine->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Cache$Entry->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.http.StatusLine->code:int
        // field-ref: okhttp3.Cache$Entry->code:int
        // field-ref: okhttp3.internal.http.StatusLine->message:java.lang.String
        // field-ref: okhttp3.Cache$Entry->message:java.lang.String
        // field-ref: okhttp3.Cache$Entry->SENT_MILLIS:java.lang.String
        // field-ref: okhttp3.Cache$Entry->RECEIVED_MILLIS:java.lang.String
        // field-ref: okhttp3.Cache$Entry->sentRequestMillis:long
        // field-ref: okhttp3.Cache$Entry->receivedResponseMillis:long
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.TlsVersion->SSL_3_0:okhttp3.TlsVersion
        // field-ref: okhttp3.Cache$Entry->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Cache$Entry->handshake:okhttp3.Handshake
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: okhttp3.Cache.readInt(okio.BufferedSource):int
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okhttp3.internal.http.StatusLine.parse(java.lang.String):okhttp3.internal.http.StatusLine
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: okhttp3.Cache.readInt(okio.BufferedSource):int
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okhttp3.Headers$Builder.addLenient(java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.get(java.lang.String):java.lang.String
        // invoke: okhttp3.Headers$Builder.get(java.lang.String):java.lang.String
        // invoke: okhttp3.Headers$Builder.removeAll(java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.removeAll(java.lang.String):okhttp3.Headers$Builder
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
        // invoke: okhttp3.Cache$Entry.isHttps():boolean
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okhttp3.CipherSuite.forJavaName(java.lang.String):okhttp3.CipherSuite
        // invoke: okhttp3.Cache$Entry.readCertificateList(okio.BufferedSource):java.util.List
        // invoke: okhttp3.Cache$Entry.readCertificateList(okio.BufferedSource):java.util.List
        // invoke: okio.BufferedSource.exhausted():boolean
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okhttp3.TlsVersion.forJavaName(java.lang.String):okhttp3.TlsVersion
        // invoke: okhttp3.Handshake.get(okhttp3.TlsVersion, okhttp3.CipherSuite, java.util.List, java.util.List):okhttp3.Handshake
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: okio.Source.close():void
        // invoke: okio.Source.close():void
    }
    private isHttps():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "https://"
        // field-ref: okhttp3.Cache$Entry->url:java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    private readCertificateList(okio.BufferedSource):java.util.List {
        // registers=8, insnsUnits=70, instructions=37, tries=1
        // const-string: "X.509"
        // type-ref: java.util.ArrayList
        // type-ref: okio.Buffer
        // type-ref: java.io.IOException
        // invoke: okhttp3.Cache.readInt(okio.BufferedSource):int
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.security.cert.CertificateFactory.getInstance(java.lang.String):java.security.cert.CertificateFactory
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.ByteString.decodeBase64(java.lang.String):okio.ByteString
        // invoke: okio.Buffer.write(okio.ByteString):okio.Buffer
        // invoke: okio.Buffer.inputStream():java.io.InputStream
        // invoke: java.security.cert.CertificateFactory.generateCertificate(java.io.InputStream):java.security.cert.Certificate
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.security.cert.CertificateException.getMessage():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private writeCertList(okio.BufferedSink, java.util.List):void {
        // registers=7, insnsUnits=63, instructions=34, tries=1
        // type-ref: java.security.cert.Certificate
        // type-ref: java.io.IOException
        // invoke: java.util.List.size():int
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.security.cert.Certificate.getEncoded():byte[]
        // invoke: okio.ByteString.of(byte[]):okio.ByteString
        // invoke: okio.ByteString.base64():java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: java.security.cert.CertificateEncodingException.getMessage():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public matches(okhttp3.Request, okhttp3.Response):boolean {
        // registers=5, insnsUnits=40, instructions=22, tries=0
        // field-ref: okhttp3.Cache$Entry->url:java.lang.String
        // field-ref: okhttp3.Cache$Entry->requestMethod:java.lang.String
        // field-ref: okhttp3.Cache$Entry->varyHeaders:okhttp3.Headers
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.varyMatches(okhttp3.Response, okhttp3.Headers, okhttp3.Request):boolean
    }
    public response(okhttp3.internal.cache.DiskLruCache$Snapshot):okhttp3.Response {
        // registers=7, insnsUnits=109, instructions=54, tries=0
        // const-string: "Content-Type"
        // const-string: "Content-Length"
        // type-ref: okhttp3.Request$Builder
        // type-ref: okhttp3.Response$Builder
        // type-ref: okhttp3.Cache$CacheResponseBody
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->url:java.lang.String
        // field-ref: okhttp3.Cache$Entry->requestMethod:java.lang.String
        // field-ref: okhttp3.Cache$Entry->varyHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Cache$Entry->code:int
        // field-ref: okhttp3.Cache$Entry->message:java.lang.String
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Cache$Entry->sentRequestMillis:long
        // field-ref: okhttp3.Cache$Entry->receivedResponseMillis:long
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: okhttp3.Request$Builder.<init>():void
        // invoke: okhttp3.Request$Builder.url(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.headers(okhttp3.Headers):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.Response$Builder.<init>():void
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.protocol(okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.code(int):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.message(java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.headers(okhttp3.Headers):okhttp3.Response$Builder
        // invoke: okhttp3.Cache$CacheResponseBody.<init>(okhttp3.internal.cache.DiskLruCache$Snapshot, java.lang.String, java.lang.String):void
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.handshake(okhttp3.Handshake):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.sentRequestAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.receivedResponseAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
    }
    public writeTo(okhttp3.internal.cache.DiskLruCache$Editor):void {
        // registers=9, insnsUnits=263, instructions=127, tries=0
        // const-string: ": "
        // type-ref: okhttp3.internal.http.StatusLine
        // field-ref: okhttp3.Cache$Entry->url:java.lang.String
        // field-ref: okhttp3.Cache$Entry->requestMethod:java.lang.String
        // field-ref: okhttp3.Cache$Entry->varyHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->varyHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->varyHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->varyHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Cache$Entry->code:int
        // field-ref: okhttp3.Cache$Entry->message:java.lang.String
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->responseHeaders:okhttp3.Headers
        // field-ref: okhttp3.Cache$Entry->SENT_MILLIS:java.lang.String
        // field-ref: okhttp3.Cache$Entry->sentRequestMillis:long
        // field-ref: okhttp3.Cache$Entry->RECEIVED_MILLIS:java.lang.String
        // field-ref: okhttp3.Cache$Entry->receivedResponseMillis:long
        // field-ref: okhttp3.Cache$Entry->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Cache$Entry->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Cache$Entry->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Cache$Entry->handshake:okhttp3.Handshake
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.newSink(int):okio.Sink
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.Headers.size():int
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.internal.http.StatusLine.<init>(okhttp3.Protocol, int, java.lang.String):void
        // invoke: okhttp3.internal.http.StatusLine.toString():java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.Headers.size():int
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeDecimalLong(long):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.Cache$Entry.isHttps():boolean
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.Handshake.cipherSuite():okhttp3.CipherSuite
        // invoke: okhttp3.CipherSuite.javaName():java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okhttp3.Handshake.peerCertificates():java.util.List
        // invoke: okhttp3.Cache$Entry.writeCertList(okio.BufferedSink, java.util.List):void
        // invoke: okhttp3.Handshake.localCertificates():java.util.List
        // invoke: okhttp3.Cache$Entry.writeCertList(okio.BufferedSink, java.util.List):void
        // invoke: okhttp3.Handshake.tlsVersion():okhttp3.TlsVersion
        // invoke: okhttp3.TlsVersion.javaName():java.lang.String
        // invoke: okio.BufferedSink.writeUtf8(java.lang.String):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.close():void
    }
}
