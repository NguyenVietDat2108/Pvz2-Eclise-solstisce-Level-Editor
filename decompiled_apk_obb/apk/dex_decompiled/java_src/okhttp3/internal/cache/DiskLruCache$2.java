package okhttp3.internal.cache;
// SourceFile: DiskLruCache.java from classes2.dex
class DiskLruCache$2 extends okhttp3.internal.cache.FaultHidingSink {
    static final boolean $assertionsDisabled;
    final okhttp3.internal.cache.DiskLruCache this$0;

    static <clinit>():void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // type-ref: okhttp3.internal.cache.DiskLruCache
    }
    <init>(okhttp3.internal.cache.DiskLruCache, okio.Sink):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$2->this$0:okhttp3.internal.cache.DiskLruCache
        // invoke: okhttp3.internal.cache.FaultHidingSink.<init>(okio.Sink):void
    }
    protected onException(java.io.IOException):void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$2->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache->hasJournalErrors:boolean
    }
}
