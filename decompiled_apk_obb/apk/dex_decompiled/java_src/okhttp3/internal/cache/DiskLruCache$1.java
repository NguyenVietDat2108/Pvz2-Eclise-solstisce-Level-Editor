package okhttp3.internal.cache;
// SourceFile: DiskLruCache.java from classes2.dex
class DiskLruCache$1 implements java.lang.Runnable {
    final okhttp3.internal.cache.DiskLruCache this$0;

    <init>(okhttp3.internal.cache.DiskLruCache):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=72, instructions=43, tries=5
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->initialized:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->closed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->mostRecentTrimFailed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->redundantOpCount:int
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->mostRecentRebuildFailed:boolean
        // field-ref: okhttp3.internal.cache.DiskLruCache$1->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->journalWriter:okio.BufferedSink
        // invoke: okhttp3.internal.cache.DiskLruCache.trimToSize():void
        // invoke: okhttp3.internal.cache.DiskLruCache.journalRebuildRequired():boolean
        // invoke: okhttp3.internal.cache.DiskLruCache.rebuildJournal():void
        // invoke: okio.Okio.blackhole():okio.Sink
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
    }
}
