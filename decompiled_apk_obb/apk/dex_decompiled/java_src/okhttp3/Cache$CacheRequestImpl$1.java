package okhttp3;
// SourceFile: Cache.java from classes2.dex
class Cache$CacheRequestImpl$1 extends okio.ForwardingSink {
    final okhttp3.Cache$CacheRequestImpl this$1;
    final okhttp3.internal.cache.DiskLruCache$Editor val$editor;
    final okhttp3.Cache val$this$0;

    <init>(okhttp3.Cache$CacheRequestImpl, okio.Sink, okhttp3.Cache, okhttp3.internal.cache.DiskLruCache$Editor):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: okhttp3.Cache$CacheRequestImpl$1->this$1:okhttp3.Cache$CacheRequestImpl
        // field-ref: okhttp3.Cache$CacheRequestImpl$1->val$this$0:okhttp3.Cache
        // field-ref: okhttp3.Cache$CacheRequestImpl$1->val$editor:okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: okio.ForwardingSink.<init>(okio.Sink):void
    }
    public close():void {
        // registers=5, insnsUnits=40, instructions=24, tries=2
        // field-ref: okhttp3.Cache$CacheRequestImpl$1->this$1:okhttp3.Cache$CacheRequestImpl
        // field-ref: okhttp3.Cache$CacheRequestImpl->this$0:okhttp3.Cache
        // field-ref: okhttp3.Cache$CacheRequestImpl$1->this$1:okhttp3.Cache$CacheRequestImpl
        // field-ref: okhttp3.Cache$CacheRequestImpl->done:boolean
        // field-ref: okhttp3.Cache$CacheRequestImpl$1->this$1:okhttp3.Cache$CacheRequestImpl
        // field-ref: okhttp3.Cache$CacheRequestImpl->done:boolean
        // field-ref: okhttp3.Cache$CacheRequestImpl$1->this$1:okhttp3.Cache$CacheRequestImpl
        // field-ref: okhttp3.Cache$CacheRequestImpl->this$0:okhttp3.Cache
        // field-ref: okhttp3.Cache->writeSuccessCount:int
        // field-ref: okhttp3.Cache->writeSuccessCount:int
        // field-ref: okhttp3.Cache$CacheRequestImpl$1->val$editor:okhttp3.internal.cache.DiskLruCache$Editor
        // invoke: okio.ForwardingSink.close():void
        // invoke: okhttp3.internal.cache.DiskLruCache$Editor.commit():void
    }
}
