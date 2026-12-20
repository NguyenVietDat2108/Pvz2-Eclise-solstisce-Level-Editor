package okhttp3.internal.connection;
// SourceFile: RealConnection.java from classes.dex
public final class RealConnection extends okhttp3.internal.http2.Http2Connection$Listener implements okhttp3.Connection {
    private static final int MAX_TUNNEL_ATTEMPTS;
    private static final java.lang.String NPE_THROW_WITH_NULL;
    public int allocationLimit;
    public final java.util.List allocations;
    private final okhttp3.ConnectionPool connectionPool;
    private okhttp3.Handshake handshake;
    private okhttp3.internal.http2.Http2Connection http2Connection;
    public long idleAtNanos;
    public boolean noNewStreams;
    private okhttp3.Protocol protocol;
    private java.net.Socket rawSocket;
    private final okhttp3.Route route;
    private okio.BufferedSink sink;
    private java.net.Socket socket;
    private okio.BufferedSource source;
    public int successCount;

    public <init>(okhttp3.ConnectionPool, okhttp3.Route):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.internal.connection.RealConnection->allocationLimit:int
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.RealConnection->idleAtNanos:long
        // field-ref: okhttp3.internal.connection.RealConnection->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // invoke: okhttp3.internal.http2.Http2Connection$Listener.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    private connectSocket(int, int, okhttp3.Call, okhttp3.EventListener):void {
        // registers=9, insnsUnits=152, instructions=75, tries=2
        // const-string: "throw with null exception"
        // const-string: "Failed to connect to "
        // type-ref: java.net.Socket
        // type-ref: java.io.IOException
        // type-ref: java.net.ConnectException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: java.net.Proxy$Type->DIRECT:java.net.Proxy$Type
        // field-ref: java.net.Proxy$Type->HTTP:java.net.Proxy$Type
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: java.net.Socket.<init>(java.net.Proxy):void
        // invoke: okhttp3.Address.socketFactory():javax.net.SocketFactory
        // invoke: javax.net.SocketFactory.createSocket():java.net.Socket
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: okhttp3.EventListener.connectStart(okhttp3.Call, java.net.InetSocketAddress, java.net.Proxy):void
        // invoke: java.net.Socket.setSoTimeout(int):void
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: okhttp3.internal.platform.Platform.connectSocket(java.net.Socket, java.net.InetSocketAddress, int):void
        // invoke: okio.Okio.source(java.net.Socket):okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.Okio.sink(java.net.Socket):okio.Sink
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: java.lang.NullPointerException.getMessage():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ConnectException.<init>(java.lang.String):void
        // invoke: java.net.ConnectException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    private connectTls(okhttp3.internal.connection.ConnectionSpecSelector):void {
        // registers=9, insnsUnits=331, instructions=164, tries=4
        // const-string: "Hostname "
        // const-string: " not verified:\n    certificate: "
        // const-string: "\n    DN: "
        // const-string: "\n    subjectAltNames: "
        // const-string: " not verified (no certificates)"
        // type-ref: javax.net.ssl.SSLSocket
        // type-ref: java.security.cert.X509Certificate
        // type-ref: javax.net.ssl.SSLPeerUnverifiedException
        // type-ref: java.lang.StringBuilder
        // type-ref: javax.net.ssl.SSLPeerUnverifiedException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.connection.RealConnection->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.sslSocketFactory():javax.net.ssl.SSLSocketFactory
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: javax.net.ssl.SSLSocketFactory.createSocket(java.net.Socket, java.lang.String, int, boolean):java.net.Socket
        // invoke: okhttp3.internal.connection.ConnectionSpecSelector.configureSecureSocket(javax.net.ssl.SSLSocket):okhttp3.ConnectionSpec
        // invoke: okhttp3.ConnectionSpec.supportsTlsExtensions():boolean
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.Address.protocols():java.util.List
        // invoke: okhttp3.internal.platform.Platform.configureTlsExtensions(javax.net.ssl.SSLSocket, java.lang.String, java.util.List):void
        // invoke: javax.net.ssl.SSLSocket.startHandshake():void
        // invoke: javax.net.ssl.SSLSocket.getSession():javax.net.ssl.SSLSession
        // invoke: okhttp3.Handshake.get(javax.net.ssl.SSLSession):okhttp3.Handshake
        // invoke: okhttp3.Address.hostnameVerifier():javax.net.ssl.HostnameVerifier
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: javax.net.ssl.HostnameVerifier.verify(java.lang.String, javax.net.ssl.SSLSession):boolean
        // invoke: okhttp3.Handshake.peerCertificates():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.CertificatePinner.pin(java.security.cert.Certificate):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.security.cert.X509Certificate.getSubjectDN():java.security.Principal
        // invoke: java.security.Principal.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.allSubjectAltNames(java.security.cert.X509Certificate):java.util.List
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: javax.net.ssl.SSLPeerUnverifiedException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: javax.net.ssl.SSLPeerUnverifiedException.<init>(java.lang.String):void
        // invoke: okhttp3.Address.certificatePinner():okhttp3.CertificatePinner
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.Handshake.peerCertificates():java.util.List
        // invoke: okhttp3.CertificatePinner.check(java.lang.String, java.util.List):void
        // invoke: okhttp3.ConnectionSpec.supportsTlsExtensions():boolean
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.getSelectedProtocol(javax.net.ssl.SSLSocket):java.lang.String
        // invoke: okio.Okio.source(java.net.Socket):okio.Source
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okio.Okio.sink(java.net.Socket):okio.Sink
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okhttp3.Protocol.get(java.lang.String):okhttp3.Protocol
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.afterHandshake(javax.net.ssl.SSLSocket):void
        // invoke: okhttp3.internal.Util.isAndroidGetsocknameError(java.lang.AssertionError):boolean
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.afterHandshake(javax.net.ssl.SSLSocket):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
    }
    private connectTunnel(int, int, int, okhttp3.Call, okhttp3.EventListener):void {
        // registers=12, insnsUnits=54, instructions=28, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // invoke: okhttp3.internal.connection.RealConnection.createTunnelRequest():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.connection.RealConnection.connectSocket(int, int, okhttp3.Call, okhttp3.EventListener):void
        // invoke: okhttp3.internal.connection.RealConnection.createTunnel(int, int, okhttp3.Request, okhttp3.HttpUrl):okhttp3.Request
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: okhttp3.EventListener.connectEnd(okhttp3.Call, java.net.InetSocketAddress, java.net.Proxy, okhttp3.Protocol):void
    }
    private createTunnel(int, int, okhttp3.Request, okhttp3.HttpUrl):okhttp3.Request {
        // registers=12, insnsUnits=229, instructions=112, tries=0
        // const-string: "CONNECT "
        // const-string: " HTTP/1.1"
        // const-string: "Connection"
        // const-string: "close"
        // const-string: "Failed to authenticate with proxy"
        // const-string: "Unexpected response code for CONNECT: "
        // const-string: "TLS tunnel buffered too many bytes!"
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.internal.http1.Http1Codec
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.internal.Util.hostHeader(okhttp3.HttpUrl, boolean):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.internal.http1.Http1Codec.<init>(okhttp3.OkHttpClient, okhttp3.internal.connection.StreamAllocation, okio.BufferedSource, okio.BufferedSink):void
        // invoke: okio.BufferedSource.timeout():okio.Timeout
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
        // invoke: okio.BufferedSink.timeout():okio.Timeout
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
        // invoke: okhttp3.Request.headers():okhttp3.Headers
        // invoke: okhttp3.internal.http1.Http1Codec.writeRequest(okhttp3.Headers, java.lang.String):void
        // invoke: okhttp3.internal.http1.Http1Codec.finishRequest():void
        // invoke: okhttp3.internal.http1.Http1Codec.readResponseHeaders(boolean):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.internal.http.HttpHeaders.contentLength(okhttp3.Response):long
        // invoke: okhttp3.internal.http1.Http1Codec.newFixedLengthSource(long):okio.Source
        // invoke: okhttp3.internal.Util.skipAll(okio.Source, int, java.util.concurrent.TimeUnit):boolean
        // invoke: okio.Source.close():void
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.proxyAuthenticator():okhttp3.Authenticator
        // invoke: okhttp3.Authenticator.authenticate(okhttp3.Route, okhttp3.Response):okhttp3.Request
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Response.code():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: okio.BufferedSink.buffer():okio.Buffer
        // invoke: okio.Buffer.exhausted():boolean
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private createTunnelRequest():okhttp3.Request {
        // registers=5, insnsUnits=144, instructions=73, tries=0
        // const-string: "CONNECT"
        // const-string: "Host"
        // const-string: "Proxy-Connection"
        // const-string: "Keep-Alive"
        // const-string: "User-Agent"
        // const-string: "Preemptive Authenticate"
        // const-string: "Proxy-Authenticate"
        // const-string: "OkHttp-Preemptive"
        // type-ref: okhttp3.Request$Builder
        // type-ref: okhttp3.Response$Builder
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.internal.Util->EMPTY_RESPONSE:okhttp3.ResponseBody
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // invoke: okhttp3.Request$Builder.<init>():void
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.Request$Builder.url(okhttp3.HttpUrl):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.Util.hostHeader(okhttp3.HttpUrl, boolean):java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.internal.Version.userAgent():java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.Response$Builder.<init>():void
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.protocol(okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.code(int):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.message(java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.sentRequestAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.receivedResponseAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.header(java.lang.String, java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.proxyAuthenticator():okhttp3.Authenticator
        // invoke: okhttp3.Authenticator.authenticate(okhttp3.Route, okhttp3.Response):okhttp3.Request
    }
    private establishProtocol(okhttp3.internal.connection.ConnectionSpecSelector, int, okhttp3.Call, okhttp3.EventListener):void {
        // registers=6, insnsUnits=72, instructions=35, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->handshake:okhttp3.Handshake
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_2:okhttp3.Protocol
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.sslSocketFactory():javax.net.ssl.SSLSocketFactory
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.protocols():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: okhttp3.internal.connection.RealConnection.startHttp2(int):void
        // invoke: okhttp3.EventListener.secureConnectStart(okhttp3.Call):void
        // invoke: okhttp3.internal.connection.RealConnection.connectTls(okhttp3.internal.connection.ConnectionSpecSelector):void
        // invoke: okhttp3.EventListener.secureConnectEnd(okhttp3.Call, okhttp3.Handshake):void
        // invoke: okhttp3.internal.connection.RealConnection.startHttp2(int):void
    }
    private startHttp2(int):void {
        // registers=7, insnsUnits=54, instructions=27, tries=0
        // type-ref: okhttp3.internal.http2.Http2Connection$Builder
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
        // invoke: java.net.Socket.setSoTimeout(int):void
        // invoke: okhttp3.internal.http2.Http2Connection$Builder.<init>(boolean):void
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.internal.http2.Http2Connection$Builder.socket(java.net.Socket, java.lang.String, okio.BufferedSource, okio.BufferedSink):okhttp3.internal.http2.Http2Connection$Builder
        // invoke: okhttp3.internal.http2.Http2Connection$Builder.listener(okhttp3.internal.http2.Http2Connection$Listener):okhttp3.internal.http2.Http2Connection$Builder
        // invoke: okhttp3.internal.http2.Http2Connection$Builder.pingIntervalMillis(int):okhttp3.internal.http2.Http2Connection$Builder
        // invoke: okhttp3.internal.http2.Http2Connection$Builder.build():okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.start():void
    }
    public static testConnection(okhttp3.ConnectionPool, okhttp3.Route, java.net.Socket, long):okhttp3.internal.connection.RealConnection {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // type-ref: okhttp3.internal.connection.RealConnection
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->idleAtNanos:long
        // invoke: okhttp3.internal.connection.RealConnection.<init>(okhttp3.ConnectionPool, okhttp3.Route):void
    }
    public cancel():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
    }
    public connect(int, int, int, int, boolean, okhttp3.Call, okhttp3.EventListener):void {
        // registers=24, insnsUnits=346, instructions=176, tries=4
        // const-string: "CLEARTEXT communication to "
        // const-string: " not permitted by network security policy"
        // const-string: "CLEARTEXT communication not enabled for client"
        // const-string: "Too many tunnel connections attempted: 21"
        // const-string: "H2_PRIOR_KNOWLEDGE cannot be used with HTTPS"
        // const-string: "already connected"
        // type-ref: okhttp3.internal.connection.ConnectionSpecSelector
        // type-ref: okhttp3.internal.connection.RouteException
        // type-ref: java.net.UnknownServiceException
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.internal.connection.RouteException
        // type-ref: java.net.UnknownServiceException
        // type-ref: java.net.ProtocolException
        // type-ref: okhttp3.internal.connection.RouteException
        // type-ref: okhttp3.internal.connection.RouteException
        // type-ref: okhttp3.internal.connection.RouteException
        // type-ref: java.net.UnknownServiceException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.ConnectionSpec->CLEARTEXT:okhttp3.ConnectionSpec
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.connection.RealConnection->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.connection.RealConnection->allocationLimit:int
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->rawSocket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.connection.RealConnection->handshake:okhttp3.Handshake
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.connectionSpecs():java.util.List
        // invoke: okhttp3.internal.connection.ConnectionSpecSelector.<init>(java.util.List):void
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.sslSocketFactory():javax.net.ssl.SSLSocketFactory
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.isCleartextTrafficPermitted(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.UnknownServiceException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.connection.RouteException.<init>(java.io.IOException):void
        // invoke: java.net.UnknownServiceException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.connection.RouteException.<init>(java.io.IOException):void
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.protocols():java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: okhttp3.Route.requiresTunnel():boolean
        // invoke: okhttp3.internal.connection.RealConnection.connectTunnel(int, int, int, okhttp3.Call, okhttp3.EventListener):void
        // invoke: okhttp3.internal.connection.RealConnection.connectSocket(int, int, okhttp3.Call, okhttp3.EventListener):void
        // invoke: okhttp3.internal.connection.RealConnection.establishProtocol(okhttp3.internal.connection.ConnectionSpecSelector, int, okhttp3.Call, okhttp3.EventListener):void
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: okhttp3.EventListener.connectEnd(okhttp3.Call, java.net.InetSocketAddress, java.net.Proxy, okhttp3.Protocol):void
        // invoke: okhttp3.Route.requiresTunnel():boolean
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.connection.RouteException.<init>(java.io.IOException):void
        // invoke: okhttp3.internal.http2.Http2Connection.maxConcurrentStreams():int
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.net.Socket):void
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: okhttp3.EventListener.connectFailed(okhttp3.Call, java.net.InetSocketAddress, java.net.Proxy, okhttp3.Protocol, java.io.IOException):void
        // invoke: okhttp3.internal.connection.RouteException.<init>(java.io.IOException):void
        // invoke: okhttp3.internal.connection.RouteException.addConnectException(java.io.IOException):void
        // invoke: okhttp3.internal.connection.ConnectionSpecSelector.connectionFailed(java.io.IOException):boolean
        // invoke: java.net.UnknownServiceException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.connection.RouteException.<init>(java.io.IOException):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public handshake():okhttp3.Handshake {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->handshake:okhttp3.Handshake
    }
    public isEligible(okhttp3.Address, okhttp3.Route):boolean {
        // registers=7, insnsUnits=166, instructions=89, tries=1
        // field-ref: okhttp3.internal.connection.RealConnection->allocations:java.util.List
        // field-ref: okhttp3.internal.connection.RealConnection->allocationLimit:int
        // field-ref: okhttp3.internal.connection.RealConnection->noNewStreams:boolean
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
        // field-ref: java.net.Proxy$Type->DIRECT:java.net.Proxy$Type
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: java.net.Proxy$Type->DIRECT:java.net.Proxy$Type
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.tls.OkHostnameVerifier->INSTANCE:okhttp3.internal.tls.OkHostnameVerifier
        // invoke: java.util.List.size():int
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.internal.Internal.equalsNonHost(okhttp3.Address, okhttp3.Address):boolean
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.internal.connection.RealConnection.route():okhttp3.Route
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: java.net.InetSocketAddress.equals(java.lang.Object):boolean
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.hostnameVerifier():javax.net.ssl.HostnameVerifier
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.connection.RealConnection.supportsUrl(okhttp3.HttpUrl):boolean
        // invoke: okhttp3.Address.certificatePinner():okhttp3.CertificatePinner
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.internal.connection.RealConnection.handshake():okhttp3.Handshake
        // invoke: okhttp3.Handshake.peerCertificates():java.util.List
        // invoke: okhttp3.CertificatePinner.check(java.lang.String, java.util.List):void
    }
    public isHealthy(boolean):boolean {
        // registers=6, insnsUnits=83, instructions=45, tries=3
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // invoke: java.net.Socket.isClosed():boolean
        // invoke: java.net.Socket.isInputShutdown():boolean
        // invoke: java.net.Socket.isOutputShutdown():boolean
        // invoke: java.lang.System.nanoTime():long
        // invoke: okhttp3.internal.http2.Http2Connection.isHealthy(long):boolean
        // invoke: java.net.Socket.getSoTimeout():int
        // invoke: java.net.Socket.setSoTimeout(int):void
        // invoke: okio.BufferedSource.exhausted():boolean
        // invoke: java.net.Socket.setSoTimeout(int):void
        // invoke: java.net.Socket.setSoTimeout(int):void
        // invoke: java.net.Socket.setSoTimeout(int):void
    }
    public isMultiplexed():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
    }
    public newCodec(okhttp3.OkHttpClient, okhttp3.Interceptor$Chain, okhttp3.internal.connection.StreamAllocation):okhttp3.internal.http.HttpCodec {
        // registers=8, insnsUnits=63, instructions=31, tries=0
        // type-ref: okhttp3.internal.http2.Http2Codec
        // type-ref: okhttp3.internal.http1.Http1Codec
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.connection.RealConnection->http2Connection:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // invoke: okhttp3.internal.http2.Http2Codec.<init>(okhttp3.OkHttpClient, okhttp3.Interceptor$Chain, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http2.Http2Connection):void
        // invoke: okhttp3.Interceptor$Chain.readTimeoutMillis():int
        // invoke: java.net.Socket.setSoTimeout(int):void
        // invoke: okio.BufferedSource.timeout():okio.Timeout
        // invoke: okhttp3.Interceptor$Chain.readTimeoutMillis():int
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
        // invoke: okio.BufferedSink.timeout():okio.Timeout
        // invoke: okhttp3.Interceptor$Chain.writeTimeoutMillis():int
        // invoke: okio.Timeout.timeout(long, java.util.concurrent.TimeUnit):okio.Timeout
        // invoke: okhttp3.internal.http1.Http1Codec.<init>(okhttp3.OkHttpClient, okhttp3.internal.connection.StreamAllocation, okio.BufferedSource, okio.BufferedSink):void
    }
    public newWebSocketStreams(okhttp3.internal.connection.StreamAllocation):okhttp3.internal.ws.RealWebSocket$Streams {
        // registers=9, insnsUnits=14, instructions=9, tries=0
        // type-ref: okhttp3.internal.connection.RealConnection$1
        // field-ref: okhttp3.internal.connection.RealConnection->source:okio.BufferedSource
        // field-ref: okhttp3.internal.connection.RealConnection->sink:okio.BufferedSink
        // invoke: okhttp3.internal.connection.RealConnection$1.<init>(okhttp3.internal.connection.RealConnection, boolean, okio.BufferedSource, okio.BufferedSink, okhttp3.internal.connection.StreamAllocation):void
    }
    public onSettings(okhttp3.internal.http2.Http2Connection):void {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: okhttp3.internal.connection.RealConnection->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.internal.connection.RealConnection->allocationLimit:int
        // invoke: okhttp3.internal.http2.Http2Connection.maxConcurrentStreams():int
    }
    public onStream(okhttp3.internal.http2.Http2Stream):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.ErrorCode->REFUSED_STREAM:okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.http2.Http2Stream.close(okhttp3.internal.http2.ErrorCode):void
    }
    public protocol():okhttp3.Protocol {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
    }
    public route():okhttp3.Route {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
    }
    public socket():java.net.Socket {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.connection.RealConnection->socket:java.net.Socket
    }
    public supportsUrl(okhttp3.HttpUrl):boolean {
        // registers=6, insnsUnits=78, instructions=42, tries=0
        // type-ref: java.security.cert.X509Certificate
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->handshake:okhttp3.Handshake
        // field-ref: okhttp3.internal.tls.OkHostnameVerifier->INSTANCE:okhttp3.internal.tls.OkHostnameVerifier
        // field-ref: okhttp3.internal.connection.RealConnection->handshake:okhttp3.Handshake
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.Handshake.peerCertificates():java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.internal.tls.OkHostnameVerifier.verify(java.lang.String, java.security.cert.X509Certificate):boolean
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=116, instructions=52, tries=0
        // const-string: "Connection{"
        // const-string: ":"
        // const-string: ", proxy="
        // const-string: " hostAddress="
        // const-string: " cipherSuite="
        // const-string: "none"
        // const-string: " protocol="
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->route:okhttp3.Route
        // field-ref: okhttp3.internal.connection.RealConnection->handshake:okhttp3.Handshake
        // field-ref: okhttp3.internal.connection.RealConnection->protocol:okhttp3.Protocol
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Route.address():okhttp3.Address
        // invoke: okhttp3.Address.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Route.socketAddress():java.net.InetSocketAddress
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Handshake.cipherSuite():okhttp3.CipherSuite
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
