package okhttp3;
// SourceFile: Cache.java from classes2.dex
class Cache$1 implements okhttp3.internal.cache.InternalCache {
    final okhttp3.Cache this$0;

    <init>(okhttp3.Cache):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache$1->this$0:okhttp3.Cache
        // invoke: java.lang.Object.<init>():void
    }
    public get(okhttp3.Request):okhttp3.Response {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Cache$1->this$0:okhttp3.Cache
        // invoke: okhttp3.Cache.get(okhttp3.Request):okhttp3.Response
    }
    public put(okhttp3.Response):okhttp3.internal.cache.CacheRequest {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Cache$1->this$0:okhttp3.Cache
        // invoke: okhttp3.Cache.put(okhttp3.Response):okhttp3.internal.cache.CacheRequest
    }
    public remove(okhttp3.Request):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache$1->this$0:okhttp3.Cache
        // invoke: okhttp3.Cache.remove(okhttp3.Request):void
    }
    public trackConditionalCacheHit():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache$1->this$0:okhttp3.Cache
        // invoke: okhttp3.Cache.trackConditionalCacheHit():void
    }
    public trackResponse(okhttp3.internal.cache.CacheStrategy):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache$1->this$0:okhttp3.Cache
        // invoke: okhttp3.Cache.trackResponse(okhttp3.internal.cache.CacheStrategy):void
    }
    public update(okhttp3.Response, okhttp3.Response):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Cache$1->this$0:okhttp3.Cache
        // invoke: okhttp3.Cache.update(okhttp3.Response, okhttp3.Response):void
    }
}
