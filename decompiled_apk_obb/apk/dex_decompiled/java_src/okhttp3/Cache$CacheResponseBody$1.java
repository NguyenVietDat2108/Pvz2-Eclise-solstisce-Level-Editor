package okhttp3;
// SourceFile: Cache.java from classes2.dex
class Cache$CacheResponseBody$1 extends okio.ForwardingSource {
    final okhttp3.Cache$CacheResponseBody this$0;
    final okhttp3.internal.cache.DiskLruCache$Snapshot val$snapshot;

    <init>(okhttp3.Cache$CacheResponseBody, okio.Source, okhttp3.internal.cache.DiskLruCache$Snapshot):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.Cache$CacheResponseBody$1->this$0:okhttp3.Cache$CacheResponseBody
        // field-ref: okhttp3.Cache$CacheResponseBody$1->val$snapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // invoke: okio.ForwardingSource.<init>(okio.Source):void
    }
    public close():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: okhttp3.Cache$CacheResponseBody$1->val$snapshot:okhttp3.internal.cache.DiskLruCache$Snapshot
        // invoke: okhttp3.internal.cache.DiskLruCache$Snapshot.close():void
        // invoke: okio.ForwardingSource.close():void
    }
}
