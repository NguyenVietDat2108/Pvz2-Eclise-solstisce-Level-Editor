package okhttp3;
// SourceFile: OkHttpClient.java from classes.dex
public final class OkHttpClient$Builder {
    okhttp3.Authenticator authenticator;
    okhttp3.Cache cache;
    int callTimeout;
    okhttp3.internal.tls.CertificateChainCleaner certificateChainCleaner;
    okhttp3.CertificatePinner certificatePinner;
    int connectTimeout;
    okhttp3.ConnectionPool connectionPool;
    java.util.List connectionSpecs;
    okhttp3.CookieJar cookieJar;
    okhttp3.Dispatcher dispatcher;
    okhttp3.Dns dns;
    okhttp3.EventListener$Factory eventListenerFactory;
    boolean followRedirects;
    boolean followSslRedirects;
    javax.net.ssl.HostnameVerifier hostnameVerifier;
    final java.util.List interceptors;
    okhttp3.internal.cache.InternalCache internalCache;
    final java.util.List networkInterceptors;
    int pingInterval;
    java.util.List protocols;
    java.net.Proxy proxy;
    okhttp3.Authenticator proxyAuthenticator;
    java.net.ProxySelector proxySelector;
    int readTimeout;
    boolean retryOnConnectionFailure;
    javax.net.SocketFactory socketFactory;
    javax.net.ssl.SSLSocketFactory sslSocketFactory;
    int writeTimeout;

    public <init>():void {
        // registers=3, insnsUnits=113, instructions=55, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: okhttp3.Dispatcher
        // type-ref: okhttp3.internal.proxy.NullProxySelector
        // type-ref: okhttp3.ConnectionPool
        // field-ref: okhttp3.OkHttpClient$Builder->interceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->networkInterceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->dispatcher:okhttp3.Dispatcher
        // field-ref: okhttp3.OkHttpClient->DEFAULT_PROTOCOLS:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->protocols:java.util.List
        // field-ref: okhttp3.OkHttpClient->DEFAULT_CONNECTION_SPECS:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->connectionSpecs:java.util.List
        // field-ref: okhttp3.EventListener->NONE:okhttp3.EventListener
        // field-ref: okhttp3.OkHttpClient$Builder->eventListenerFactory:okhttp3.EventListener$Factory
        // field-ref: okhttp3.OkHttpClient$Builder->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.OkHttpClient$Builder->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.CookieJar->NO_COOKIES:okhttp3.CookieJar
        // field-ref: okhttp3.OkHttpClient$Builder->cookieJar:okhttp3.CookieJar
        // field-ref: okhttp3.OkHttpClient$Builder->socketFactory:javax.net.SocketFactory
        // field-ref: okhttp3.internal.tls.OkHostnameVerifier->INSTANCE:okhttp3.internal.tls.OkHostnameVerifier
        // field-ref: okhttp3.OkHttpClient$Builder->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.CertificatePinner->DEFAULT:okhttp3.CertificatePinner
        // field-ref: okhttp3.OkHttpClient$Builder->certificatePinner:okhttp3.CertificatePinner
        // field-ref: okhttp3.Authenticator->NONE:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient$Builder->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.Authenticator->NONE:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient$Builder->authenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient$Builder->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.Dns->SYSTEM:okhttp3.Dns
        // field-ref: okhttp3.OkHttpClient$Builder->dns:okhttp3.Dns
        // field-ref: okhttp3.OkHttpClient$Builder->followSslRedirects:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->followRedirects:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->retryOnConnectionFailure:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->callTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->connectTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->readTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->writeTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->pingInterval:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: okhttp3.Dispatcher.<init>():void
        // invoke: okhttp3.EventListener.factory(okhttp3.EventListener):okhttp3.EventListener$Factory
        // invoke: java.net.ProxySelector.getDefault():java.net.ProxySelector
        // invoke: okhttp3.internal.proxy.NullProxySelector.<init>():void
        // invoke: javax.net.SocketFactory.getDefault():javax.net.SocketFactory
        // invoke: okhttp3.ConnectionPool.<init>():void
    }
    <init>(okhttp3.OkHttpClient):void {
        // registers=5, insnsUnits=132, instructions=64, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: okhttp3.OkHttpClient$Builder->interceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->networkInterceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient->dispatcher:okhttp3.Dispatcher
        // field-ref: okhttp3.OkHttpClient$Builder->dispatcher:okhttp3.Dispatcher
        // field-ref: okhttp3.OkHttpClient->proxy:java.net.Proxy
        // field-ref: okhttp3.OkHttpClient$Builder->proxy:java.net.Proxy
        // field-ref: okhttp3.OkHttpClient->protocols:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->protocols:java.util.List
        // field-ref: okhttp3.OkHttpClient->connectionSpecs:java.util.List
        // field-ref: okhttp3.OkHttpClient$Builder->connectionSpecs:java.util.List
        // field-ref: okhttp3.OkHttpClient->interceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient->networkInterceptors:java.util.List
        // field-ref: okhttp3.OkHttpClient->eventListenerFactory:okhttp3.EventListener$Factory
        // field-ref: okhttp3.OkHttpClient$Builder->eventListenerFactory:okhttp3.EventListener$Factory
        // field-ref: okhttp3.OkHttpClient->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.OkHttpClient$Builder->proxySelector:java.net.ProxySelector
        // field-ref: okhttp3.OkHttpClient->cookieJar:okhttp3.CookieJar
        // field-ref: okhttp3.OkHttpClient$Builder->cookieJar:okhttp3.CookieJar
        // field-ref: okhttp3.OkHttpClient->internalCache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.OkHttpClient$Builder->internalCache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.OkHttpClient->cache:okhttp3.Cache
        // field-ref: okhttp3.OkHttpClient$Builder->cache:okhttp3.Cache
        // field-ref: okhttp3.OkHttpClient->socketFactory:javax.net.SocketFactory
        // field-ref: okhttp3.OkHttpClient$Builder->socketFactory:javax.net.SocketFactory
        // field-ref: okhttp3.OkHttpClient->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient$Builder->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.OkHttpClient$Builder->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // field-ref: okhttp3.OkHttpClient->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.OkHttpClient$Builder->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // field-ref: okhttp3.OkHttpClient->certificatePinner:okhttp3.CertificatePinner
        // field-ref: okhttp3.OkHttpClient$Builder->certificatePinner:okhttp3.CertificatePinner
        // field-ref: okhttp3.OkHttpClient->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient$Builder->proxyAuthenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient->authenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient$Builder->authenticator:okhttp3.Authenticator
        // field-ref: okhttp3.OkHttpClient->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.OkHttpClient$Builder->connectionPool:okhttp3.ConnectionPool
        // field-ref: okhttp3.OkHttpClient->dns:okhttp3.Dns
        // field-ref: okhttp3.OkHttpClient$Builder->dns:okhttp3.Dns
        // field-ref: okhttp3.OkHttpClient->followSslRedirects:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->followSslRedirects:boolean
        // field-ref: okhttp3.OkHttpClient->followRedirects:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->followRedirects:boolean
        // field-ref: okhttp3.OkHttpClient->retryOnConnectionFailure:boolean
        // field-ref: okhttp3.OkHttpClient$Builder->retryOnConnectionFailure:boolean
        // field-ref: okhttp3.OkHttpClient->callTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->callTimeout:int
        // field-ref: okhttp3.OkHttpClient->connectTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->connectTimeout:int
        // field-ref: okhttp3.OkHttpClient->readTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->readTimeout:int
        // field-ref: okhttp3.OkHttpClient->writeTimeout:int
        // field-ref: okhttp3.OkHttpClient$Builder->writeTimeout:int
        // field-ref: okhttp3.OkHttpClient->pingInterval:int
        // field-ref: okhttp3.OkHttpClient$Builder->pingInterval:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.addAll(java.util.Collection):boolean
        // invoke: java.util.List.addAll(java.util.Collection):boolean
    }
    public addInterceptor(okhttp3.Interceptor):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "interceptor == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.OkHttpClient$Builder->interceptors:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addNetworkInterceptor(okhttp3.Interceptor):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "interceptor == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.OkHttpClient$Builder->networkInterceptors:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public authenticator(okhttp3.Authenticator):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "authenticator == null"
        // field-ref: okhttp3.OkHttpClient$Builder->authenticator:okhttp3.Authenticator
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public build():okhttp3.OkHttpClient {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.OkHttpClient
        // invoke: okhttp3.OkHttpClient.<init>(okhttp3.OkHttpClient$Builder):void
    }
    public cache(okhttp3.Cache):okhttp3.OkHttpClient$Builder {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->cache:okhttp3.Cache
        // field-ref: okhttp3.OkHttpClient$Builder->internalCache:okhttp3.internal.cache.InternalCache
    }
    public callTimeout(long, java.util.concurrent.TimeUnit):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "timeout"
        // field-ref: okhttp3.OkHttpClient$Builder->callTimeout:int
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public callTimeout(java.time.Duration):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "timeout"
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.OkHttpClient$Builder->callTimeout:int
        // invoke: java.time.Duration.toMillis():long
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public certificatePinner(okhttp3.CertificatePinner):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "certificatePinner == null"
        // field-ref: okhttp3.OkHttpClient$Builder->certificatePinner:okhttp3.CertificatePinner
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public connectTimeout(long, java.util.concurrent.TimeUnit):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "timeout"
        // field-ref: okhttp3.OkHttpClient$Builder->connectTimeout:int
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public connectTimeout(java.time.Duration):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "timeout"
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.OkHttpClient$Builder->connectTimeout:int
        // invoke: java.time.Duration.toMillis():long
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public connectionPool(okhttp3.ConnectionPool):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "connectionPool == null"
        // field-ref: okhttp3.OkHttpClient$Builder->connectionPool:okhttp3.ConnectionPool
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public connectionSpecs(java.util.List):okhttp3.OkHttpClient$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->connectionSpecs:java.util.List
        // invoke: okhttp3.internal.Util.immutableList(java.util.List):java.util.List
    }
    public cookieJar(okhttp3.CookieJar):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "cookieJar == null"
        // field-ref: okhttp3.OkHttpClient$Builder->cookieJar:okhttp3.CookieJar
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public dispatcher(okhttp3.Dispatcher):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "dispatcher == null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.OkHttpClient$Builder->dispatcher:okhttp3.Dispatcher
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public dns(okhttp3.Dns):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "dns == null"
        // field-ref: okhttp3.OkHttpClient$Builder->dns:okhttp3.Dns
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public eventListener(okhttp3.EventListener):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "eventListener == null"
        // field-ref: okhttp3.OkHttpClient$Builder->eventListenerFactory:okhttp3.EventListener$Factory
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.EventListener.factory(okhttp3.EventListener):okhttp3.EventListener$Factory
    }
    public eventListenerFactory(okhttp3.EventListener$Factory):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "eventListenerFactory == null"
        // field-ref: okhttp3.OkHttpClient$Builder->eventListenerFactory:okhttp3.EventListener$Factory
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public followRedirects(boolean):okhttp3.OkHttpClient$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->followRedirects:boolean
    }
    public followSslRedirects(boolean):okhttp3.OkHttpClient$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->followSslRedirects:boolean
    }
    public hostnameVerifier(javax.net.ssl.HostnameVerifier):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "hostnameVerifier == null"
        // field-ref: okhttp3.OkHttpClient$Builder->hostnameVerifier:javax.net.ssl.HostnameVerifier
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public interceptors():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->interceptors:java.util.List
    }
    public networkInterceptors():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->networkInterceptors:java.util.List
    }
    public pingInterval(long, java.util.concurrent.TimeUnit):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "interval"
        // field-ref: okhttp3.OkHttpClient$Builder->pingInterval:int
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public pingInterval(java.time.Duration):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "timeout"
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.OkHttpClient$Builder->pingInterval:int
        // invoke: java.time.Duration.toMillis():long
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public protocols(java.util.List):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=142, instructions=68, tries=0
        // const-string: "protocols must contain h2_prior_knowledge or http/1.1: "
        // const-string: "protocols containing h2_prior_knowledge cannot use other protocols: "
        // const-string: "protocols must not contain null"
        // const-string: "protocols must not contain http/1.0: "
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->H2_PRIOR_KNOWLEDGE:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->HTTP_1_0:okhttp3.Protocol
        // field-ref: okhttp3.Protocol->SPDY_3:okhttp3.Protocol
        // field-ref: okhttp3.OkHttpClient$Builder->protocols:java.util.List
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.remove(java.lang.Object):boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public proxy(java.net.Proxy):okhttp3.OkHttpClient$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->proxy:java.net.Proxy
    }
    public proxyAuthenticator(okhttp3.Authenticator):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "proxyAuthenticator == null"
        // field-ref: okhttp3.OkHttpClient$Builder->proxyAuthenticator:okhttp3.Authenticator
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public proxySelector(java.net.ProxySelector):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "proxySelector == null"
        // field-ref: okhttp3.OkHttpClient$Builder->proxySelector:java.net.ProxySelector
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public readTimeout(long, java.util.concurrent.TimeUnit):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "timeout"
        // field-ref: okhttp3.OkHttpClient$Builder->readTimeout:int
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public readTimeout(java.time.Duration):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "timeout"
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.OkHttpClient$Builder->readTimeout:int
        // invoke: java.time.Duration.toMillis():long
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public retryOnConnectionFailure(boolean):okhttp3.OkHttpClient$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->retryOnConnectionFailure:boolean
    }
    setInternalCache(okhttp3.internal.cache.InternalCache):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: okhttp3.OkHttpClient$Builder->internalCache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.OkHttpClient$Builder->cache:okhttp3.Cache
    }
    public socketFactory(javax.net.SocketFactory):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "socketFactory == null"
        // field-ref: okhttp3.OkHttpClient$Builder->socketFactory:javax.net.SocketFactory
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public sslSocketFactory(javax.net.ssl.SSLSocketFactory):okhttp3.OkHttpClient$Builder {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "sslSocketFactory == null"
        // field-ref: okhttp3.OkHttpClient$Builder->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient$Builder->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.platform.Platform.get():okhttp3.internal.platform.Platform
        // invoke: okhttp3.internal.platform.Platform.buildCertificateChainCleaner(javax.net.ssl.SSLSocketFactory):okhttp3.internal.tls.CertificateChainCleaner
    }
    public sslSocketFactory(javax.net.ssl.SSLSocketFactory, javax.net.ssl.X509TrustManager):okhttp3.OkHttpClient$Builder {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // const-string: "sslSocketFactory == null"
        // const-string: "trustManager == null"
        // field-ref: okhttp3.OkHttpClient$Builder->sslSocketFactory:javax.net.ssl.SSLSocketFactory
        // field-ref: okhttp3.OkHttpClient$Builder->certificateChainCleaner:okhttp3.internal.tls.CertificateChainCleaner
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: okhttp3.internal.tls.CertificateChainCleaner.get(javax.net.ssl.X509TrustManager):okhttp3.internal.tls.CertificateChainCleaner
    }
    public writeTimeout(long, java.util.concurrent.TimeUnit):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "timeout"
        // field-ref: okhttp3.OkHttpClient$Builder->writeTimeout:int
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
    public writeTimeout(java.time.Duration):okhttp3.OkHttpClient$Builder {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "timeout"
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.OkHttpClient$Builder->writeTimeout:int
        // invoke: java.time.Duration.toMillis():long
        // invoke: okhttp3.internal.Util.checkDuration(java.lang.String, long, java.util.concurrent.TimeUnit):int
    }
}
