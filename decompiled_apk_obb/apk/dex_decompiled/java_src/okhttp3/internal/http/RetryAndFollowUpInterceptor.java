package okhttp3.internal.http;
// SourceFile: RetryAndFollowUpInterceptor.java from classes2.dex
public final class RetryAndFollowUpInterceptor implements okhttp3.Interceptor {
    private static final int MAX_FOLLOW_UPS;
    private java.lang.Object callStackTrace;
    private boolean canceled;
    private final okhttp3.OkHttpClient client;
    private final boolean forWebSocket;
    private okhttp3.internal.connection.StreamAllocation streamAllocation;

    public <init>(okhttp3.OkHttpClient, boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->forWebSocket:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private createAddress(okhttp3.HttpUrl):okhttp3.Address {
        // registers=19, insnsUnits=91, instructions=50, tries=0
        // type-ref: okhttp3.Address
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // invoke: okhttp3.HttpUrl.isHttps():boolean
        // invoke: okhttp3.OkHttpClient.sslSocketFactory():javax.net.ssl.SSLSocketFactory
        // invoke: okhttp3.OkHttpClient.hostnameVerifier():javax.net.ssl.HostnameVerifier
        // invoke: okhttp3.OkHttpClient.certificatePinner():okhttp3.CertificatePinner
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: okhttp3.OkHttpClient.dns():okhttp3.Dns
        // invoke: okhttp3.OkHttpClient.socketFactory():javax.net.SocketFactory
        // invoke: okhttp3.OkHttpClient.proxyAuthenticator():okhttp3.Authenticator
        // invoke: okhttp3.OkHttpClient.proxy():java.net.Proxy
        // invoke: okhttp3.OkHttpClient.protocols():java.util.List
        // invoke: okhttp3.OkHttpClient.connectionSpecs():java.util.List
        // invoke: okhttp3.OkHttpClient.proxySelector():java.net.ProxySelector
        // invoke: okhttp3.Address.<init>(java.lang.String, int, okhttp3.Dns, javax.net.SocketFactory, javax.net.ssl.SSLSocketFactory, javax.net.ssl.HostnameVerifier, okhttp3.CertificatePinner, okhttp3.Authenticator, java.net.Proxy, java.util.List, java.util.List, java.net.ProxySelector):void
    }
    private followUpRequest(okhttp3.Response, okhttp3.Route):okhttp3.Request {
        // registers=9, insnsUnits=346, instructions=173, tries=0
        // const-string: "GET"
        // const-string: "Received HTTP_PROXY_AUTH (407) code while not using proxy"
        // const-string: "HEAD"
        // const-string: "Location"
        // const-string: "Transfer-Encoding"
        // const-string: "Content-Length"
        // const-string: "Content-Type"
        // const-string: "Authorization"
        // type-ref: okhttp3.internal.http.UnrepeatableRequestBody
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: java.net.Proxy$Type->HTTP:java.net.Proxy$Type
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: okhttp3.OkHttpClient.retryOnConnectionFailure():boolean
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.Response.priorResponse():okhttp3.Response
        // invoke: okhttp3.Response.priorResponse():okhttp3.Response
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.retryAfter(okhttp3.Response, int):int
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Route.proxy():java.net.Proxy
        // invoke: java.net.Proxy.type():java.net.Proxy$Type
        // invoke: okhttp3.OkHttpClient.proxyAuthenticator():okhttp3.Authenticator
        // invoke: okhttp3.Authenticator.authenticate(okhttp3.Route, okhttp3.Response):okhttp3.Request
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okhttp3.Response.priorResponse():okhttp3.Response
        // invoke: okhttp3.Response.priorResponse():okhttp3.Response
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.retryAfter(okhttp3.Response, int):int
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.OkHttpClient.authenticator():okhttp3.Authenticator
        // invoke: okhttp3.Authenticator.authenticate(okhttp3.Route, okhttp3.Response):okhttp3.Request
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.OkHttpClient.followRedirects():boolean
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.resolve(java.lang.String):okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.scheme():java.lang.String
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.scheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.OkHttpClient.followSslRedirects():boolean
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.newBuilder():okhttp3.Request$Builder
        // invoke: okhttp3.internal.http.HttpMethod.permitsRequestBody(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpMethod.redirectsWithBody(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpMethod.redirectsToGet(java.lang.String):boolean
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.removeHeader(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.removeHeader(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.removeHeader(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.sameConnection(okhttp3.Response, okhttp3.HttpUrl):boolean
        // invoke: okhttp3.Request$Builder.removeHeader(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.url(okhttp3.HttpUrl):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    private isRecoverable(java.io.IOException, boolean):boolean {
        // registers=6, insnsUnits=38, instructions=23, tries=0
        // type-ref: java.net.ProtocolException
        // type-ref: java.io.InterruptedIOException
        // type-ref: java.net.SocketTimeoutException
        // type-ref: javax.net.ssl.SSLHandshakeException
        // type-ref: java.security.cert.CertificateException
        // type-ref: javax.net.ssl.SSLPeerUnverifiedException
        // invoke: java.io.IOException.getCause():java.lang.Throwable
    }
    private recover(java.io.IOException, okhttp3.internal.connection.StreamAllocation, boolean, okhttp3.Request):boolean {
        // registers=7, insnsUnits=38, instructions=22, tries=0
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // invoke: okhttp3.internal.connection.StreamAllocation.streamFailed(java.io.IOException):void
        // invoke: okhttp3.OkHttpClient.retryOnConnectionFailure():boolean
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.requestIsUnrepeatable(java.io.IOException, okhttp3.Request):boolean
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.isRecoverable(java.io.IOException, boolean):boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.hasMoreRoutes():boolean
    }
    private requestIsUnrepeatable(java.io.IOException, okhttp3.Request):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // type-ref: okhttp3.internal.http.UnrepeatableRequestBody
        // type-ref: java.io.FileNotFoundException
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
    }
    private retryAfter(okhttp3.Response, int):int {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // const-string: "Retry-After"
        // const-string: "\\d+"
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.matches(java.lang.String):boolean
        // invoke: java.lang.Integer.valueOf(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
    }
    private sameConnection(okhttp3.Response, okhttp3.HttpUrl):boolean {
        // registers=5, insnsUnits=50, instructions=27, tries=0
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: okhttp3.HttpUrl.host():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: okhttp3.HttpUrl.port():int
        // invoke: okhttp3.HttpUrl.scheme():java.lang.String
        // invoke: okhttp3.HttpUrl.scheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public cancel():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->canceled:boolean
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.internal.connection.StreamAllocation.cancel():void
    }
    public intercept(okhttp3.Interceptor$Chain):okhttp3.Response {
        // registers=16, insnsUnits=294, instructions=153, tries=3
        // const-string: "Closing the body of "
        // const-string: " didn't close its backing stream. Bad interceptor?"
        // const-string: "Cannot retry streamed HTTP body"
        // const-string: "Too many follow-up requests: "
        // const-string: "Canceled"
        // type-ref: okhttp3.internal.http.RealInterceptorChain
        // type-ref: okhttp3.internal.connection.StreamAllocation
        // type-ref: okhttp3.internal.http.UnrepeatableRequestBody
        // type-ref: okhttp3.internal.connection.StreamAllocation
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.HttpRetryException
        // type-ref: java.net.ProtocolException
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.internal.http2.ConnectionShutdownException
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->callStackTrace:java.lang.Object
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->canceled:boolean
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->client:okhttp3.OkHttpClient
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->callStackTrace:java.lang.Object
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->streamAllocation:okhttp3.internal.connection.StreamAllocation
        // invoke: okhttp3.Interceptor$Chain.request():okhttp3.Request
        // invoke: okhttp3.internal.http.RealInterceptorChain.call():okhttp3.Call
        // invoke: okhttp3.internal.http.RealInterceptorChain.eventListener():okhttp3.EventListener
        // invoke: okhttp3.OkHttpClient.connectionPool():okhttp3.ConnectionPool
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.createAddress(okhttp3.HttpUrl):okhttp3.Address
        // invoke: okhttp3.internal.connection.StreamAllocation.<init>(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.Call, okhttp3.EventListener, java.lang.Object):void
        // invoke: okhttp3.internal.http.RealInterceptorChain.proceed(okhttp3.Request, okhttp3.internal.connection.StreamAllocation, okhttp3.internal.http.HttpCodec, okhttp3.internal.connection.RealConnection):okhttp3.Response
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Response$Builder.priorResponse(okhttp3.Response):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.internal.connection.StreamAllocation.route():okhttp3.Route
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.followUpRequest(okhttp3.Response, okhttp3.Route):okhttp3.Request
        // invoke: okhttp3.internal.connection.StreamAllocation.release():void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.sameConnection(okhttp3.Response, okhttp3.HttpUrl):boolean
        // invoke: okhttp3.internal.connection.StreamAllocation.release():void
        // invoke: okhttp3.OkHttpClient.connectionPool():okhttp3.ConnectionPool
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.createAddress(okhttp3.HttpUrl):okhttp3.Address
        // invoke: okhttp3.internal.connection.StreamAllocation.<init>(okhttp3.ConnectionPool, okhttp3.Address, okhttp3.Call, okhttp3.EventListener, java.lang.Object):void
        // invoke: okhttp3.internal.connection.StreamAllocation.codec():okhttp3.internal.http.HttpCodec
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.connection.StreamAllocation.release():void
        // invoke: okhttp3.Response.code():int
        // invoke: java.net.HttpRetryException.<init>(java.lang.String, int):void
        // invoke: okhttp3.internal.connection.StreamAllocation.release():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.ProtocolException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.connection.StreamAllocation.release():void
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.recover(java.io.IOException, okhttp3.internal.connection.StreamAllocation, boolean, okhttp3.Request):boolean
        // invoke: okhttp3.internal.connection.RouteException.getLastConnectException():java.io.IOException
        // invoke: okhttp3.internal.http.RetryAndFollowUpInterceptor.recover(java.io.IOException, okhttp3.internal.connection.StreamAllocation, boolean, okhttp3.Request):boolean
        // invoke: okhttp3.internal.connection.RouteException.getFirstConnectException():java.io.IOException
        // invoke: okhttp3.internal.connection.StreamAllocation.streamFailed(java.io.IOException):void
        // invoke: okhttp3.internal.connection.StreamAllocation.release():void
        // invoke: okhttp3.internal.connection.StreamAllocation.release():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public isCanceled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->canceled:boolean
    }
    public setCallStackTrace(java.lang.Object):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->callStackTrace:java.lang.Object
    }
    public streamAllocation():okhttp3.internal.connection.StreamAllocation {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http.RetryAndFollowUpInterceptor->streamAllocation:okhttp3.internal.connection.StreamAllocation
    }
}
