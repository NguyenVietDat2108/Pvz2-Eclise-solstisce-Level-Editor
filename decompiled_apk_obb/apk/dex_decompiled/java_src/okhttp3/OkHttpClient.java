package okhttp3;
// SourceFile: OkHttpClient.java from classes.dex
public class OkHttpClient implements java.lang.Cloneable, okhttp3.Call$Factory, okhttp3.WebSocket$Factory {
    static final java.util.List DEFAULT_CONNECTION_SPECS;
    static final java.util.List DEFAULT_PROTOCOLS;
    final okhttp3.Authenticator authenticator;
    final okhttp3.Cache cache;
    final int callTimeout;
    final okhttp3.internal.tls.CertificateChainCleaner certificateChainCleaner;
    final okhttp3.CertificatePinner certificatePinner;
    final int connectTimeout;
    final okhttp3.ConnectionPool connectionPool;
    final java.util.List connectionSpecs;
    final okhttp3.CookieJar cookieJar;
    final okhttp3.Dispatcher dispatcher;
    final okhttp3.Dns dns;
    final okhttp3.EventListener$Factory eventListenerFactory;
    final boolean followRedirects;
    final boolean followSslRedirects;
    final javax.net.ssl.HostnameVerifier hostnameVerifier;
    final java.util.List interceptors;
    final okhttp3.internal.cache.InternalCache internalCache;
    final java.util.List networkInterceptors;
    final int pingInterval;
    final java.util.List protocols;
    final java.net.Proxy proxy;
    final okhttp3.Authenticator proxyAuthenticator;
    final java.net.ProxySelector proxySelector;
    final int readTimeout;
    final boolean retryOnConnectionFailure;
    final javax.net.SocketFactory socketFactory;
    final javax.net.ssl.SSLSocketFactory sslSocketFactory;
    final int writeTimeout;

    static <clinit>():void {
        // registers=5, insnsUnits=43, instructions=23, tries=0
        // type-ref: okhttp3.Protocol[]
        // type-ref: okhttp3.ConnectionSpec[]
        // type-ref: okhttp3.OkHttpClient$1
        // field-ref: okhttp3.Protocol->HTTP_2:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.OkHttpClient->DEFAULT_PROTOCOLS:java.util.List
        // field-ref: okhttp3.ConnectionSpec->MODERN_TLS:okhttp3.ConnectionSpec
        // field-ref: okhttp3.ConnectionSpec->CLEARTEXT:okhttp3.ConnectionSpec
        // field-ref: okhttp3.OkHttpClient->DEFAULT_CONNECTION_SPECS:java.util.List
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // invoke: okhttp3.internal.Util.immutableList(java.lang.Object[]):java.util.List
        // invoke: okhttp3.internal.Util.immutableList(java.lang.Object[]):java.util.List
        // invoke: okhttp3.OkHttpClient$1.<init>():void
    }
    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.<init>():void
        // invoke: okhttp3.OkHttpClient.<init>(okhttp3.OkHttpClient$Builder):void
    }
    <init>(okhttp3.OkHttpClient$Builder):void {
        // registers=6, insnsUnits=264, instructions=133, tries=0
        // const-string: "Null network interceptor: "
        // const-string: "Null interceptor: "
        // type-ref: okhttp3.ConnectionSpec
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.OkHttpClient$Builder->dispatcher:okhttp3.Dispatcher
        // field-ref: okhttp3.OkHttpClient->dispatcher:okhttp3.Dispatcher
        // field-ref: okhttp3.OkHttpClient$Builder->proxy:java.net.Proxy
        // field-ref: okhttp3.OkHttpClient->proxy:java.net.Proxy
        // field-ref: okhttp3.OkHttpClient$Builder->protocols:java.util.List
        // field-ref: okhttp3.OkHttpClient->protocols:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->connectionSpecs:java.util.List
        // field-ref: okhttp3.OkHttpClient->connectionSpecs:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->interceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient->interceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->networkInterceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient->networkInterceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->eventListenerFactory:okhttp3.EventListener$Factory
        // field-ref: okhttp3.OkHttpClient->eventListenerFactory:okhttp3.EventListener$Factory
        // field-ref: okhttp3.OkHttpClient$Builder->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.OkHttpClient->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.OkHttpClient$Builder->cookieJar:okhttp3.CookieJar
        // field-ref: okhttp3.OkHttpClient->cookieJar:okhttp3.CookieJar
        // field-ref: okhttp3.OkHttpClient$Builder->cache:okhttp3.Cache
        // field-ref: okhttp3.OkHttpClient->cache:okhttp3.Cache
        // field-ref: okhttp3.OkHttpClient$Builder->internalCache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.OkHttpClient->internalCache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.OkHttpClient$Builder->socketFactory:javax.net.SocketFactory
        // field-ref: okhttp3.OkHttpClient->socketFactory:javax.net.SocketFactory
        // field-ref: okhttp3.OkHttpClient$Builder->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.OkHttpClient$Builder->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient$Builder->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.OkHttpClient->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.OkHttpClient->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient$Builder->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.OkHttpClient->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.OkHttpClient$Builder->certificatePinner:okhttp3.CertificatePinner
        // field-ref: okhttp3.OkHttpClient->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.OkHttpClient->certificatePinner:okhttp3.CertificatePinner
        // field-ref: okhttp3.OkHttpClient$Builder->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient$Builder->authenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient->authenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient$Builder->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.OkHttpClient->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.OkHttpClient$Builder->dns:okhttp3.Dns
        // field-ref: okhttp3.OkHttpClient->dns:okhttp3.Dns
        // field-ref: okhttp3.OkHttpClient$Builder->followSslRedirects:boolean
        // field-ref: okhttp3.OkHttpClient->followSslRedirects:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->followRedirects:boolean
        // field-ref: okhttp3.OkHttpClient->followRedirects:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->retryOnConnectionFailure:boolean
        // field-ref: okhttp3.OkHttpClient->retryOnConnectionFailure:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->callTimeout:int
        // field-ref: okhttp3.OkHttpClient->callTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->connectTimeout:int
        // field-ref: okhttp3.OkHttpClient->connectTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->readTimeout:int
        // field-ref: okhttp3.OkHttpClient->readTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->writeTimeout:int
        // field-ref: okhttp3.OkHttpClient->writeTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->pingInterval:int
        // field-ref: okhttp3.OkHttpClient->pingInterval:int
        // field-ref: okhttp3.OkHttpClient->interceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient->networkInterceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient->networkInterceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient->interceptors:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: okhttp3.ConnectionSpec.isTls():boolean
        // invoke: okhttp3.internal.Util.platformTrustManager():javax.net.ssl.X509TrustManager
        // invoke: okhttp3.OkHttpClient.newSslSocketFactory(javax.net.ssl.X509TrustManager):javax.net.ssl.SSLSocketFactory
        // invoke: okhttp3.internal.tls.CertificateChainCleaner.get(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.CertificateChainCleaner
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.configureSslSocketFactory(javax.net.ssl.SSLSocketFactory):void
        // invoke: okhttp3.CertificatePinner.withCertificateChainCleaner(okhttp3.internal.tls.CertificateChainCleaner):okhttp3.CertificatePinner
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static newSslSocketFactory(javax.net.ssl.X509TrustManager):javax.net.ssl.SSLSocketFactory {
        // registers=4, insnsUnits=31, instructions=18, tries=1
        // const-string: "No System TLS"
        // type-ref: javax.net.ssl.TrustManager[]
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.getSSLContext():javax.net.ssl.SSLContext
        // invoke: javax.net.ssl.SSLContext.init(javax.net.ssl.KeyManager[], javax.net.ssl.TrustManager[], java.security.SecureRandom):void
        // invoke: javax.net.ssl.SSLContext.getSocketFactory():javax.net.ssl.SSLSocketFactory
        // invoke: okhttp3.internal.Util.assertionError(java.lang.String, java.lang.Exception):java.lang.AssertionError
    }
    public authenticator():okhttp3.Authenticator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->authenticator:okhttp3.Authenticator
    }
    public cache():okhttp3.Cache {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->cache:okhttp3.Cache
    }
    public callTimeoutMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->callTimeout:int
    }
    public certificatePinner():okhttp3.CertificatePinner {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->certificatePinner:okhttp3.CertificatePinner
    }
    public connectTimeoutMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->connectTimeout:int
    }
    public connectionPool():okhttp3.ConnectionPool {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->connectionPool:okhttp3.ConnectionPool
    }
    public connectionSpecs():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->connectionSpecs:java.util.List
    }
    public cookieJar():okhttp3.CookieJar {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->cookieJar:okhttp3.CookieJar
    }
    public dispatcher():okhttp3.Dispatcher {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->dispatcher:okhttp3.Dispatcher
    }
    public dns():okhttp3.Dns {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->dns:okhttp3.Dns
    }
    public eventListenerFactory():okhttp3.EventListener$Factory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->eventListenerFactory:okhttp3.EventListener$Factory
    }
    public followRedirects():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->followRedirects:boolean
    }
    public followSslRedirects():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->followSslRedirects:boolean
    }
    public hostnameVerifier():javax.net.ssl.HostnameVerifier {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->hostnameVerifier:javax.net.ssl.HostnameVerifier
    }
    public interceptors():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->interceptors:java.util.List
    }
    internalCache():okhttp3.internal.cache.InternalCache {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: okhttp3.OkHttpClient->cache:okhttp3.Cache
        // field-ref: okhttp3.Cache->internalCache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.OkHttpClient->internalCache:okhttp3.internal.cache.InternalCache
    }
    public networkInterceptors():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->networkInterceptors:java.util.List
    }
    public newBuilder():okhttp3.OkHttpClient$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.OkHttpClient$Builder
        // invoke: okhttp3.OkHttpClient$Builder.<init>(okhttp3.OkHttpClient):void
    }
    public newCall(okhttp3.Request):okhttp3.Call {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.RealCall.newRealCall(okhttp3.OkHttpClient, okhttp3.Request, boolean):okhttp3.RealCall
    }
    public newWebSocket(okhttp3.Request, okhttp3.WebSocketListener):okhttp3.WebSocket {
        // registers=10, insnsUnits=20, instructions=11, tries=0
        // type-ref: okhttp3.internal.ws.RealWebSocket
        // type-ref: java.util.Random
        // field-ref: okhttp3.OkHttpClient->pingInterval:int
        // invoke: java.util.Random.<init>():void
        // invoke: okhttp3.internal.ws.RealWebSocket.<init>(okhttp3.Request, okhttp3.WebSocketListener, java.util.Random, long):void
        // invoke: okhttp3.internal.ws.RealWebSocket.connect(okhttp3.OkHttpClient):void
    }
    public pingIntervalMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->pingInterval:int
    }
    public protocols():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->protocols:java.util.List
    }
    public proxy():java.net.Proxy {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->proxy:java.net.Proxy
    }
    public proxyAuthenticator():okhttp3.Authenticator {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->proxyAuthenticator:okhttp3.Authenticator
    }
    public proxySelector():java.net.ProxySelector {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->proxySelector:java.net.ProxySelector
    }
    public readTimeoutMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->readTimeout:int
    }
    public retryOnConnectionFailure():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->retryOnConnectionFailure:boolean
    }
    public socketFactory():javax.net.SocketFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->socketFactory:javax.net.SocketFactory
    }
    public sslSocketFactory():javax.net.ssl.SSLSocketFactory {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->sslSocketFactory:javax.net.ssl.SSLSocketFactory
    }
    public writeTimeoutMillis():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient->writeTimeout:int
    }
}
