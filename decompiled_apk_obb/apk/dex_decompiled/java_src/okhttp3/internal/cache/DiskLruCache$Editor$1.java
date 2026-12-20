package okhttp3.internal.cache;
// SourceFile: DiskLruCache.java from classes2.dex
class DiskLruCache$Editor$1 extends okhttp3.internal.cache.FaultHidingSink {
    final okhttp3.internal.cache.DiskLruCache$Editor this$1;

    <init>(okhttp3.internal.cache.DiskLruCache$Editor, okio.Sink):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor$1->this$1:okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: okhttp3.internal.cache.FaultHidingSink.<init>(okio.Sink):void
    }
    protected onException(java.io.IOException):void {
        // registers=3, insnsUnits=15, instructions=10, tries=1
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor$1->this$1:okhttp3.internal.cache.DiskLruCache$Editor
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor->this$0:okhttp3.internal.cache.DiskLruCache
        // field-ref: okhttp3.internal.cache.DiskLruCache$Editor$1->this$1:okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.detach():void
    }
}
