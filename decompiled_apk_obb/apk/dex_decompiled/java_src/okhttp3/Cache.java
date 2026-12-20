package okhttp3;
// SourceFile: Cache.java from classes.dex
public final class Cache implements java.io.Closeable, java.io.Flushable {
    private static final int ENTRY_BODY;
    private static final int ENTRY_COUNT;
    private static final int ENTRY_METADATA;
    private static final int VERSION;
    final okhttp3.internal.cache.DiskLruCache cache;
    private int hitCount;
    final okhttp3.internal.cache.InternalCache internalCache;
    private int networkCount;
    private int requestCount;
    int writeAbortCount;
    int writeSuccessCount;

    public <init>(java.io.File, long):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.io.FileSystem->SYSTEM:okhttp3.internal.io.FileSystem
        // invoke: okhttp3.Cache.<init>(java.io.File, long, okhttp3.internal.io.FileSystem):void
    }
    <init>(java.io.File, long, okhttp3.internal.io.FileSystem):void {
        // registers=12, insnsUnits=24, instructions=13, tries=0
        // type-ref: okhttp3.Cache$1
        // field-ref: okhttp3.Cache->internalCache:okhttp3.internal.cache.InternalCache
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.Cache$1.<init>(okhttp3.Cache):void
        // invoke: okhttp3.internal.cache.DiskLruCache.create(okhttp3.internal.io.FileSystem, java.io.File, int, int, long):okhttp3.internal.cache.DiskLruCache
    }
    private abortQuietly(okhttp3.internal.cache.DiskLruCache$Editor):void {
        // registers=2, insnsUnits=6, instructions=3, tries=1
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.abort():void
    }
    public static key(okhttp3.HttpUrl):java.lang.String {
        // registers=1, insnsUnits=17, instructions=9, tries=0
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: okio.ByteString.encodeUtf8(java.lang.String):okio.ByteString
        // invoke: okio.ByteString.md5():okio.ByteString
        // invoke: okio.ByteString.hex():java.lang.String
    }
    static readInt(okio.BufferedSource):int {
        // registers=6, insnsUnits=71, instructions=34, tries=1
        // const-string: "expected an int but was \""
        // const-string: "\""
        // type-ref: java.io.IOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.IOException
        // invoke: okio.BufferedSource.readDecimalLong():long
        // invoke: okio.BufferedSource.readUtf8LineStrict():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.NumberFormatException.getMessage():java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.close():void
    }
    public delete():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.delete():void
    }
    public directory():java.io.File {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.getDirectory():java.io.File
    }
    public evictAll():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.evictAll():void
    }
    public flush():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.flush():void
    }
    get(okhttp3.Request):okhttp3.Response {
        // registers=6, insnsUnits=51, instructions=27, tries=2
        // type-ref: okhttp3.Cache$Entry
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.Cache.key(okhttp3.HttpUrl):java.lang.String
        // invoke: okhttp3.internal.cache.DiskLruCache.get(java.lang.String):okhttp3.internal.cache.DiskLruCache$Snapshot
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.getSource(int):okio.Source
        // invoke: okhttp3.Cache$Entry.<init>(okio.Source):void
        // invoke: okhttp3.Cache$Entry.response(okhttp3.internal.cache.DiskLruCache$Snapshot):okhttp3.Response
        // invoke: okhttp3.Cache$Entry.matches(okhttp3.Request, okhttp3.Response):boolean
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    public hitCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.Cache->hitCount:int
    }
    public initialize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.initialize():void
    }
    public isClosed():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.isClosed():boolean
    }
    public maxSize():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.getMaxSize():long
    }
    public networkCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.Cache->networkCount:int
    }
    put(okhttp3.Response):okhttp3.internal.cache.CacheRequest {
        // registers=5, insnsUnits=87, instructions=45, tries=3
        // const-string: "GET"
        // type-ref: okhttp3.Cache$Entry
        // type-ref: okhttp3.Cache$CacheRequestImpl
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: okhttp3.internal.http.HttpMethod.invalidatesCache(java.lang.String):boolean
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Cache.remove(okhttp3.Request):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: okhttp3.internal.http.HttpHeaders.hasVaryAll(okhttp3.Response):boolean
        // invoke: okhttp3.Cache$Entry.<init>(okhttp3.Response):void
        // invoke: okhttp3.Response.request():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.Cache.key(okhttp3.HttpUrl):java.lang.String
        // invoke: okhttp3.internal.cache.DiskLruCache.edit(java.lang.String):okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: okhttp3.Cache$Entry.writeTo(okhttp3.internal.cache.DiskLruCache$Editor):void
        // invoke: okhttp3.Cache$CacheRequestImpl.<init>(okhttp3.Cache, okhttp3.internal.cache.DiskLruCache$Editor):void
        // invoke: okhttp3.Cache.abortQuietly(okhttp3.internal.cache.DiskLruCache$Editor):void
    }
    remove(okhttp3.Request):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.Cache.key(okhttp3.HttpUrl):java.lang.String
        // invoke: okhttp3.internal.cache.DiskLruCache.remove(java.lang.String):boolean
    }
    public requestCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.Cache->requestCount:int
    }
    public size():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Cache->cache:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.DiskLruCache.size():long
    }
    trackConditionalCacheHit():void {
        // registers=2, insnsUnits=12, instructions=9, tries=1
        // field-ref: okhttp3.Cache->hitCount:int
        // field-ref: okhttp3.Cache->hitCount:int
    }
    trackResponse(okhttp3.internal.cache.CacheStrategy):void {
        // registers=3, insnsUnits=33, instructions=20, tries=1
        // field-ref: okhttp3.Cache->requestCount:int
        // field-ref: okhttp3.Cache->requestCount:int
        // field-ref: okhttp3.internal.cache.CacheStrategy->networkRequest:okhttp3.Request
        // field-ref: okhttp3.Cache->networkCount:int
        // field-ref: okhttp3.Cache->networkCount:int
        // field-ref: okhttp3.internal.cache.CacheStrategy->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.Cache->hitCount:int
        // field-ref: okhttp3.Cache->hitCount:int
    }
    update(okhttp3.Response, okhttp3.Response):void {
        // registers=4, insnsUnits=31, instructions=15, tries=2
        // type-ref: okhttp3.Cache$Entry
        // type-ref: okhttp3.Cache$CacheResponseBody
        // field-ref: okhttp3.Cache$CacheResponseBody->snapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // invoke: okhttp3.Cache$Entry.<init>(okhttp3.Response):void
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.edit():okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: okhttp3.Cache$Entry.writeTo(okhttp3.internal.cache.DiskLruCache$Editor):void
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.commit():void
        // invoke: okhttp3.Cache.abortQuietly(okhttp3.internal.cache.DiskLruCache$Editor):void
    }
    public urls():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.Cache$2
        // invoke: okhttp3.Cache$2.<init>(okhttp3.Cache):void
    }
    public writeAbortCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.Cache->writeAbortCount:int
    }
    public writeSuccessCount():int {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: okhttp3.Cache->writeSuccessCount:int
    }
}
