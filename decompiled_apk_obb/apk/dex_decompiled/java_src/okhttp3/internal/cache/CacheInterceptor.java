package okhttp3.internal.cache;
// SourceFile: CacheInterceptor.java from classes2.dex
public final class CacheInterceptor implements okhttp3.Interceptor {
    final okhttp3.internal.cache.InternalCache cache;

    public <init>(okhttp3.internal.cache.InternalCache):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.cache.CacheInterceptor->cache:okhttp3.internal.cache.InternalCache
        // invoke: java.lang.Object.<init>():void
    }
    private cacheWritingResponse(okhttp3.internal.cache.CacheRequest, okhttp3.Response):okhttp3.Response {
        // registers=7, insnsUnits=63, instructions=32, tries=0
        // const-string: "Content-Type"
        // type-ref: okhttp3.internal.cache.CacheInterceptor$1
        // type-ref: okhttp3.internal.http.RealResponseBody
        // invoke: okhttp3.internal.cache.CacheRequest.body():okio.Sink
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okhttp3.internal.cache.CacheInterceptor$1.<init>(okhttp3.internal.cache.CacheInterceptor, okio.BufferedSource, okhttp3.internal.cache.CacheRequest, okio.BufferedSink):void
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.contentLength():long
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
        // invoke: okhttp3.internal.http.RealResponseBody.<init>(java.lang.String, long, okio.BufferedSource):void
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
    }
    private static combine(okhttp3.Headers, okhttp3.Headers):okhttp3.Headers {
        // registers=9, insnsUnits=103, instructions=53, tries=0
        // const-string: "Warning"
        // const-string: "1"
        // type-ref: okhttp3.Headers$Builder
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // invoke: okhttp3.Headers$Builder.<init>():void
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: okhttp3.internal.cache.CacheInterceptor.isContentSpecificHeader(java.lang.String):boolean
        // invoke: okhttp3.internal.cache.CacheInterceptor.isEndToEnd(java.lang.String):boolean
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: okhttp3.internal.Internal.addLenient(okhttp3.Headers$Builder, java.lang.String, java.lang.String):void
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okhttp3.internal.cache.CacheInterceptor.isContentSpecificHeader(java.lang.String):boolean
        // invoke: okhttp3.internal.cache.CacheInterceptor.isEndToEnd(java.lang.String):boolean
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: okhttp3.internal.Internal.addLenient(okhttp3.Headers$Builder, java.lang.String, java.lang.String):void
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
    }
    static isContentSpecificHeader(java.lang.String):boolean {
        // registers=2, insnsUnits=29, instructions=17, tries=0
        // const-string: "Content-Length"
        // const-string: "Content-Encoding"
        // const-string: "Content-Type"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    static isEndToEnd(java.lang.String):boolean {
        // registers=2, insnsUnits=68, instructions=36, tries=0
        // const-string: "Connection"
        // const-string: "Keep-Alive"
        // const-string: "Proxy-Authenticate"
        // const-string: "Proxy-Authorization"
        // const-string: "TE"
        // const-string: "Trailers"
        // const-string: "Transfer-Encoding"
        // const-string: "Upgrade"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    private static stripBody(okhttp3.Response):okhttp3.Response {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
    }
    public intercept(okhttp3.Interceptor$Chain):okhttp3.Response {
        // registers=7, insnsUnits=316, instructions=157, tries=2
        // const-string: "Unsatisfiable Request (only-if-cached)"
        // type-ref: okhttp3.internal.cache.CacheStrategy$Factory
        // type-ref: okhttp3.Response$Builder
        // field-ref: okhttp3.internal.cache.CacheInterceptor->cache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.internal.cache.CacheStrategy->networkRequest:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheInterceptor->cache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: okhttp3.internal.Util->EMPTY_RESPONSE:okhttp3.ResponseBody
        // field-ref: okhttp3.internal.cache.CacheInterceptor->cache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.internal.cache.CacheInterceptor->cache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.internal.cache.CacheInterceptor->cache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.internal.cache.CacheInterceptor->cache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.internal.cache.CacheInterceptor->cache:okhttp3.internal.cache.InternalCache
        // invoke: okhttp3.Interceptor$Chain.request():okhttp3.Request
        // invoke: okhttp3.internal.cache.InternalCache.get(okhttp3.Request):okhttp3.Response
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: okhttp3.Interceptor$Chain.request():okhttp3.Request
        // invoke: okhttp3.internal.cache.CacheStrategy$Factory.<init>(long, okhttp3.Request, okhttp3.Response):void
        // invoke: okhttp3.internal.cache.CacheStrategy$Factory.get():okhttp3.internal.cache.CacheStrategy
        // invoke: okhttp3.internal.cache.InternalCache.trackResponse(okhttp3.internal.cache.CacheStrategy):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.Response$Builder.<init>():void
        // invoke: okhttp3.Interceptor$Chain.request():okhttp3.Request
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.protocol(okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.code(int):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.message(java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.sentRequestAtMillis(long):okhttp3.Response$Builder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: okhttp3.Response$Builder.receivedResponseAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.internal.cache.CacheInterceptor.stripBody(okhttp3.Response):okhttp3.Response
        // invoke: okhttp3.Response$Builder.cacheResponse(okhttp3.Response):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Interceptor$Chain.proceed(okhttp3.Request):okhttp3.Response
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.internal.cache.CacheInterceptor.combine(okhttp3.Headers, okhttp3.Headers):okhttp3.Headers
        // invoke: okhttp3.Response$Builder.headers(okhttp3.Headers):okhttp3.Response$Builder
        // invoke: okhttp3.Response.sentRequestAtMillis():long
        // invoke: okhttp3.Response$Builder.sentRequestAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.Response.receivedResponseAtMillis():long
        // invoke: okhttp3.Response$Builder.receivedResponseAtMillis(long):okhttp3.Response$Builder
        // invoke: okhttp3.internal.cache.CacheInterceptor.stripBody(okhttp3.Response):okhttp3.Response
        // invoke: okhttp3.Response$Builder.cacheResponse(okhttp3.Response):okhttp3.Response$Builder
        // invoke: okhttp3.internal.cache.CacheInterceptor.stripBody(okhttp3.Response):okhttp3.Response
        // invoke: okhttp3.Response$Builder.networkResponse(okhttp3.Response):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.internal.cache.InternalCache.trackConditionalCacheHit():void
        // invoke: okhttp3.internal.cache.InternalCache.update(okhttp3.Response, okhttp3.Response):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.internal.cache.CacheInterceptor.stripBody(okhttp3.Response):okhttp3.Response
        // invoke: okhttp3.Response$Builder.cacheResponse(okhttp3.Response):okhttp3.Response$Builder
        // invoke: okhttp3.internal.cache.CacheInterceptor.stripBody(okhttp3.Response):okhttp3.Response
        // invoke: okhttp3.Response$Builder.networkResponse(okhttp3.Response):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.internal.http.HttpHeaders.hasBody(okhttp3.Response):boolean
        // invoke: okhttp3.internal.cache.CacheStrategy.isCacheable(okhttp3.Response, okhttp3.Request):boolean
        // invoke: okhttp3.internal.cache.InternalCache.put(okhttp3.Response):okhttp3.internal.cache.CacheRequest
        // invoke: okhttp3.internal.cache.CacheInterceptor.cacheWritingResponse(okhttp3.internal.cache.CacheRequest, okhttp3.Response):okhttp3.Response
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: okhttp3.internal.http.HttpMethod.invalidatesCache(java.lang.String):boolean
        // invoke: okhttp3.internal.cache.InternalCache.remove(okhttp3.Request):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
}
