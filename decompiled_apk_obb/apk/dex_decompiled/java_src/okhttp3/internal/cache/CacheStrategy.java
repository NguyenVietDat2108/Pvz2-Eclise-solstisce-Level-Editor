package okhttp3.internal.cache;
// SourceFile: CacheStrategy.java from classes.dex
public final class CacheStrategy {
    public final okhttp3.Response cacheResponse;
    public final okhttp3.Request networkRequest;

    <init>(okhttp3.Request, okhttp3.Response):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.internal.cache.CacheStrategy->networkRequest:okhttp3.Request
        // field-ref: okhttp3.internal.cache.CacheStrategy->cacheResponse:okhttp3.Response
        // invoke: java.lang.Object.<init>():void
    }
    public static isCacheable(okhttp3.Response, okhttp3.Request):boolean {
        // registers=5, insnsUnits=122, instructions=59, tries=0
        // const-string: "Expires"
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.Response.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Response.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.maxAgeSeconds():int
        // invoke: okhttp3.Response.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.isPublic():boolean
        // invoke: okhttp3.Response.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.isPrivate():boolean
        // invoke: okhttp3.Response.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.noStore():boolean
        // invoke: okhttp3.Request.cacheControl():okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.noStore():boolean
    }
}
