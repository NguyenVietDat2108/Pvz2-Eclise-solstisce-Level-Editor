package okhttp3.internal.cache;
// SourceFile: CacheInterceptor.java from classes2.dex
class CacheInterceptor$1 implements okio.Source {
    boolean cacheRequestClosed;
    final okhttp3.internal.cache.CacheInterceptor this$0;
    final okio.BufferedSink val$cacheBody;
    final okhttp3.internal.cache.CacheRequest val$cacheRequest;
    final okio.BufferedSource val$source;

    <init>(okhttp3.internal.cache.CacheInterceptor, okio.BufferedSource, okhttp3.internal.cache.CacheRequest, okio.BufferedSink):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->this$0:okhttp3.internal.cache.CacheInterceptor
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$source:okio.BufferedSource
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$cacheRequest:okhttp3.internal.cache.CacheRequest
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$cacheBody:okio.BufferedSink
        // invoke: java.lang.Object.<init>():void
    }
    public close():void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->cacheRequestClosed:boolean
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->cacheRequestClosed:boolean
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$cacheRequest:okhttp3.internal.cache.CacheRequest
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$source:okio.BufferedSource
        // invoke: okhttp3.internal.Util.discard(okio.Source, int, java.util.concurrent.TimeUnit):boolean
        // invoke: okhttp3.internal.cache.CacheRequest.abort():void
        // invoke: okio.BufferedSource.close():void
    }
    public read(okio.Buffer, long):long {
        // registers=12, insnsUnits=61, instructions=32, tries=1
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$source:okio.BufferedSource
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->cacheRequestClosed:boolean
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->cacheRequestClosed:boolean
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$cacheBody:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$cacheBody:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$cacheBody:okio.BufferedSink
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->cacheRequestClosed:boolean
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->cacheRequestClosed:boolean
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$cacheRequest:okhttp3.internal.cache.CacheRequest
        // invoke: okio.BufferedSource.read(okio.Buffer, long):long
        // invoke: okio.BufferedSink.close():void
        // invoke: okio.BufferedSink.buffer():okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.copyTo(okio.Buffer, long, long):okio.Buffer
        // invoke: okio.BufferedSink.emitCompleteSegments():okio.BufferedSink
        // invoke: okhttp3.internal.cache.CacheRequest.abort():void
    }
    public timeout():okio.Timeout {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.cache.CacheInterceptor$1->val$source:okio.BufferedSource
        // invoke: okio.BufferedSource.timeout():okio.Timeout
    }
}
