package okhttp3.internal.http;
// SourceFile: BridgeInterceptor.java from classes2.dex
public final class BridgeInterceptor implements okhttp3.Interceptor {
    private final okhttp3.CookieJar cookieJar;

    public <init>(okhttp3.CookieJar):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http.BridgeInterceptor->cookieJar:okhttp3.CookieJar
        // invoke: java.lang.Object.<init>():void
    }
    private cookieHeader(java.util.List):java.lang.String {
        // registers=7, insnsUnits=52, instructions=25, tries=0
        // const-string: "; "
        // type-ref: java.lang.StringBuilder
        // type-ref: okhttp3.Cookie
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: okhttp3.Cookie.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: okhttp3.Cookie.value():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public intercept(okhttp3.Interceptor$Chain):okhttp3.Response {
        // registers=12, insnsUnits=263, instructions=126, tries=0
        // const-string: "Content-Type"
        // const-string: "Content-Length"
        // const-string: "Transfer-Encoding"
        // const-string: "chunked"
        // const-string: "Host"
        // const-string: "Connection"
        // const-string: "Keep-Alive"
        // const-string: "Accept-Encoding"
        // const-string: "gzip"
        // const-string: "Range"
        // const-string: "Cookie"
        // const-string: "User-Agent"
        // const-string: "Content-Encoding"
        // type-ref: okio.GzipSource
        // type-ref: okhttp3.internal.http.RealResponseBody
        // field-ref: okhttp3.internal.http.BridgeInterceptor->cookieJar:okhttp3.CookieJar
        // field-ref: okhttp3.internal.http.BridgeInterceptor->cookieJar:okhttp3.CookieJar
        // invoke: okhttp3.Interceptor$Chain.request():okhttp3.Request
        // invoke: okhttp3.Request.newBuilder():okhttp3.Request$Builder
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.RequestBody.contentType():okhttp3.MediaType
        // invoke: okhttp3.MediaType.toString():java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.RequestBody.contentLength():long
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.removeHeader(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.removeHeader(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.internal.Util.hostHeader(okhttp3.HttpUrl, boolean):java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.CookieJar.loadForRequest(okhttp3.HttpUrl):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: okhttp3.internal.http.BridgeInterceptor.cookieHeader(java.util.List):java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: okhttp3.internal.Version.userAgent():java.lang.String
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.Interceptor$Chain.proceed(okhttp3.Request):okhttp3.Response
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.internal.http.HttpHeaders.receiveHeaders(okhttp3.CookieJar, okhttp3.HttpUrl, okhttp3.Headers):void
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.hasBody(okhttp3.Response):boolean
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okio.GzipSource.<init>(okio.Source):void
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.newBuilder():okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.removeAll(java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.removeAll(java.lang.String):okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
        // invoke: okhttp3.Response$Builder.headers(okhttp3.Headers):okhttp3.Response$Builder
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okhttp3.internal.http.RealResponseBody.<init>(java.lang.String, long, okio.BufferedSource):void
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
    }
}
