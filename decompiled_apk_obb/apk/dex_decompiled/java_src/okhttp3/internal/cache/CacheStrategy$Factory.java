package okhttp3.internal.cache;
// SourceFile: CacheStrategy.java from classes2.dex
public class CacheStrategy$Factory {
    private int ageSeconds;
    final okhttp3.Response cacheResponse;
    private java.lang.String etag;
    private java.util.Date expires;
    private java.util.Date lastModified;
    private java.lang.String lastModifiedString;
    final long nowMillis;
    private long receivedResponseMillis;
    final okhttp3.Request request;
    private long sentRequestMillis;
    private java.util.Date servedDate;
    private java.lang.String servedDateString;

    public <init>(long, okhttp3.Request, okhttp3.Response):void {
        // registers=8, insnsUnits=123, instructions=65, tries=0
        // const-string: "Date"
        // const-string: "Expires"
        // const-string: "Last-Modified"
        // const-string: "ETag"
        // const-string: "Age"
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->ageSeconds:int
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->nowMillis:long
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->sentRequestMillis:long
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->receivedResponseMillis:long
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->servedDate:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->servedDateString:java.lang.String
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->expires:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->lastModified:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->lastModifiedString:java.lang.String
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->etag:java.lang.String
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->ageSeconds:int
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.Response.sentRequestAtMillis():long
        // invoke: okhttp3.Response.receivedResponseAtMillis():long
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.size():int
        // invoke: okhttp3.Headers.name(int):java.lang.String
        // invoke: okhttp3.Headers.value(int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpDate.parse(java.lang.String):java.util.Date
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpDate.parse(java.lang.String):java.util.Date
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpDate.parse(java.lang.String):java.util.Date
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.parseSeconds(java.lang.String, int):int
    }
    private cacheResponseAge():long {
        // registers=10, insnsUnits=47, instructions=27, tries=0
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->servedDate:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->receivedResponseMillis:long
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->ageSeconds:int
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->ageSeconds:int
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->receivedResponseMillis:long
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->sentRequestMillis:long
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->nowMillis:long
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.Math.max(long, long):long
    }
    private computeFreshnessLifetime():long {
        // registers=8, insnsUnits=102, instructions=56, tries=0
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->expires:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->servedDate:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->receivedResponseMillis:long
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->expires:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->lastModified:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->servedDate:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->sentRequestMillis:long
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->lastModified:java.util.Date
        // invoke: okhttp3.Response.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.maxAgeSeconds():int
        // invoke: okhttp3.CacheControl.maxAgeSeconds():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.util.Date.getTime():long
        // invoke: java.util.Date.getTime():long
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.query():java.lang.String
        // invoke: java.util.Date.getTime():long
        // invoke: java.util.Date.getTime():long
    }
    private getCandidate():okhttp3.internal.cache.CacheStrategy {
        // registers=14, insnsUnits=293, instructions=150, tries=0
        // const-string: "Warning"
        // const-string: "110 HttpURLConnection \"Response is stale\""
        // const-string: "113 HttpURLConnection \"Heuristic expiration\""
        // const-string: "If-Modified-Since"
        // const-string: "If-None-Match"
        // type-ref: okhttp3.internal.cache.CacheStrategy
        // type-ref: okhttp3.internal.cache.CacheStrategy
        // type-ref: okhttp3.internal.cache.CacheStrategy
        // type-ref: okhttp3.internal.cache.CacheStrategy
        // type-ref: okhttp3.internal.cache.CacheStrategy
        // type-ref: okhttp3.internal.cache.CacheStrategy
        // type-ref: okhttp3.internal.cache.CacheStrategy
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->etag:java.lang.String
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->lastModified:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->lastModifiedString:java.lang.String
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->servedDate:java.util.Date
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->servedDateString:java.lang.String
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.Internal->instance:okhttp3.internal.Internal
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // invoke: okhttp3.internal.cache.CacheStrategy.<init>(okhttp3.Request, okhttp3.Response):void
        // invoke: okhttp3.Request.isHttps():boolean
        // invoke: okhttp3.Response.handshake():okhttp3.Handshake
        // invoke: okhttp3.internal.cache.CacheStrategy.<init>(okhttp3.Request, okhttp3.Response):void
        // invoke: okhttp3.internal.cache.CacheStrategy.isCacheable(okhttp3.Response, okhttp3.Request):boolean
        // invoke: okhttp3.internal.cache.CacheStrategy.<init>(okhttp3.Request, okhttp3.Response):void
        // invoke: okhttp3.Request.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.noCache():boolean
        // invoke: okhttp3.internal.cache.CacheStrategy$Factory.hasConditions(okhttp3.Request):boolean
        // invoke: okhttp3.Response.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.internal.cache.CacheStrategy$Factory.cacheResponseAge():long
        // invoke: okhttp3.internal.cache.CacheStrategy$Factory.computeFreshnessLifetime():long
        // invoke: okhttp3.CacheControl.maxAgeSeconds():int
        // invoke: okhttp3.CacheControl.maxAgeSeconds():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.CacheControl.minFreshSeconds():int
        // invoke: okhttp3.CacheControl.minFreshSeconds():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: okhttp3.CacheControl.mustRevalidate():boolean
        // invoke: okhttp3.CacheControl.maxStaleSeconds():int
        // invoke: okhttp3.CacheControl.maxStaleSeconds():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: okhttp3.CacheControl.noCache():boolean
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.internal.cache.CacheStrategy$Factory.isFreshnessLifetimeHeuristic():boolean
        // invoke: okhttp3.Response$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.internal.cache.CacheStrategy.<init>(okhttp3.Request, okhttp3.Response):void
        // invoke: okhttp3.Request.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.newBuilder():okhttp3.Headers$Builder
        // invoke: okhttp3.internal.Internal.addLenient(okhttp3.Headers$Builder, java.lang.String, java.lang.String):void
        // invoke: okhttp3.Request.newBuilder():okhttp3.Request$Builder
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
        // invoke: okhttp3.Request$Builder.headers(okhttp3.Headers):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.internal.cache.CacheStrategy.<init>(okhttp3.Request, okhttp3.Response):void
        // invoke: okhttp3.internal.cache.CacheStrategy.<init>(okhttp3.Request, okhttp3.Response):void
        // invoke: okhttp3.internal.cache.CacheStrategy.<init>(okhttp3.Request, okhttp3.Response):void
    }
    private static hasConditions(okhttp3.Request):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // const-string: "If-Modified-Since"
        // const-string: "If-None-Match"
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
    }
    private isFreshnessLifetimeHeuristic():boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->expires:java.util.Date
        // invoke: okhttp3.Response.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.maxAgeSeconds():int
    }
    public get():okhttp3.internal.cache.CacheStrategy {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: okhttp3.internal.cache.CacheStrategy
        // field-ref: okhttp3.internal.cache.CacheStrategy->networkRequest:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy$Factory->request:okhttp3.Request
        // invoke: okhttp3.internal.cache.CacheStrategy$Factory.getCandidate():okhttp3.internal.cache.CacheStrategy
        // invoke: okhttp3.Request.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.onlyIfCached():boolean
        // invoke: okhttp3.internal.cache.CacheStrategy.<init>(okhttp3.Request, okhttp3.Response):void
    }
}
