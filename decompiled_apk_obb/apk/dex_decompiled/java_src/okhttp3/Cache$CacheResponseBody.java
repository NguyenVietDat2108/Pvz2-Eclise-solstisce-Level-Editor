package okhttp3;
// SourceFile: Cache.java from classes.dex
class Cache$CacheResponseBody extends okhttp3.ResponseBody {
    private final okio.BufferedSource bodySource;
    private final java.lang.String contentLength;
    private final java.lang.String contentType;
    final okhttp3.internal.cache.DiskLruCache$Snapshot snapshot;

    <init>(okhttp3.internal.cache.DiskLruCache$Snapshot, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // type-ref: okhttp3.Cache$CacheResponseBody$1
        // field-ref: okhttp3.Cache$CacheResponseBody->snapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // field-ref: okhttp3.Cache$CacheResponseBody->contentType:java.lang.String
        // field-ref: okhttp3.Cache$CacheResponseBody->contentLength:java.lang.String
        // field-ref: okhttp3.Cache$CacheResponseBody->bodySource:okio.BufferedSource
        // invoke: okhttp3.ResponseBody.<init>():void
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.getSource(int):okio.Source
        // invoke: okhttp3.Cache$CacheResponseBody$1.<init>(okhttp3.Cache$CacheResponseBody, okio.Source, okhttp3.internal.cache.DiskLruCache$Snapshot):void
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
    }
    public contentLength():long {
        // registers=4, insnsUnits=11, instructions=6, tries=1
        // field-ref: okhttp3.Cache$CacheResponseBody->contentLength:java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: okhttp3.Cache$CacheResponseBody->contentType:java.lang.String
        // invoke: okhttp3.MediaType.parse(java.lang.String):okhttp3.MediaType
    }
    public source():okio.BufferedSource {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cache$CacheResponseBody->bodySource:okio.BufferedSource
    }
}
