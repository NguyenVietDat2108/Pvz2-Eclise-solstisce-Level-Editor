package okhttp3;
// SourceFile: Cache.java from classes2.dex
final class Cache$CacheRequestImpl implements okhttp3.internal.cache.CacheRequest {
    private okio.Sink body;
    private okio.Sink cacheOut;
    boolean done;
    private final okhttp3.internal.cache.DiskLruCache$Editor editor;
    final okhttp3.Cache this$0;

    <init>(okhttp3.Cache, okhttp3.internal.cache.DiskLruCache$Editor):void {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // type-ref: okhttp3.Cache$CacheRequestImpl$1
        // field-ref: okhttp3.Cache$CacheRequestImpl->this$0:okhttp3.Cache
        // field-ref: okhttp3.Cache$CacheRequestImpl->editor:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.Cache$CacheRequestImpl->cacheOut:okio.Sink
        // field-ref: okhttp3.Cache$CacheRequestImpl->body:okio.Sink
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.newSink(int):okio.Sink
        // invoke: okhttp3.Cache$CacheRequestImpl$1.<init>(okhttp3.Cache$CacheRequestImpl, okio.Sink, okhttp3.Cache, okhttp3.internal.cache.DiskLruCache$Editor):void
    }
    public abort():void {
        // registers=5, insnsUnits=34, instructions=21, tries=3
        // field-ref: okhttp3.Cache$CacheRequestImpl->this$0:okhttp3.Cache
        // field-ref: okhttp3.Cache$CacheRequestImpl->done:boolean
        // field-ref: okhttp3.Cache$CacheRequestImpl->done:boolean
        // field-ref: okhttp3.Cache$CacheRequestImpl->this$0:okhttp3.Cache
        // field-ref: okhttp3.Cache->writeAbortCount:int
        // field-ref: okhttp3.Cache->writeAbortCount:int
        // field-ref: okhttp3.Cache$CacheRequestImpl->cacheOut:okio.Sink
        // field-ref: okhttp3.Cache$CacheRequestImpl->editor:okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.abort():void
    }
    public body():okio.Sink {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Cache$CacheRequestImpl->body:okio.Sink
    }
}
