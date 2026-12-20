package okhttp3.internal.cache;
// SourceFile: InternalCache.java from classes2.dex
public  abstract interface InternalCache {
    public abstract get(okhttp3.Request):okhttp3.Response {
    }
    public abstract put(okhttp3.Response):okhttp3.internal.cache.CacheRequest {
    }
    public abstract remove(okhttp3.Request):void {
    }
    public abstract trackConditionalCacheHit():void {
    }
    public abstract trackResponse(okhttp3.internal.cache.CacheStrategy):void {
    }
    public abstract update(okhttp3.Response, okhttp3.Response):void {
    }
}
