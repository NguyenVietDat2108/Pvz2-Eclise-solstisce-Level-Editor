package com.vungle.warren;
// SourceFile: VungleApiClient.java from classes2.dex
class VungleApiClient$GzipRequestInterceptor implements okhttp3.Interceptor {
    private static final java.lang.String CONTENT_ENCODING;
    private static final java.lang.String GZIP;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private gzip(okhttp3.RequestBody):okhttp3.RequestBody {
        // registers=4, insnsUnits=26, instructions=11, tries=0
        // type-ref: okio.Buffer
        // type-ref: okio.GzipSink
        // type-ref: com.vungle.warren.VungleApiClient$GzipRequestInterceptor$1
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.GzipSink.<init>(okio.Sink):void
        // invoke: okio.Okio.buffer(okio.Sink):okio.BufferedSink
        // invoke: okhttp3.RequestBody.writeTo(okio.BufferedSink):void
        // invoke: okio.BufferedSink.close():void
        // invoke: com.vungle.warren.VungleApiClient$GzipRequestInterceptor$1.<init>(com.vungle.warren.VungleApiClient$GzipRequestInterceptor, okhttp3.RequestBody, okio.Buffer):void
    }
    public intercept(okhttp3.Interceptor$Chain):okhttp3.Response {
        // registers=6, insnsUnits=59, instructions=31, tries=0
        // const-string: "Content-Encoding"
        // const-string: "gzip"
        // invoke: okhttp3.Interceptor$Chain.request():okhttp3.Request
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: okhttp3.Request.header(java.lang.String):java.lang.String
        // invoke: okhttp3.Request.newBuilder():okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request.method():java.lang.String
        // invoke: okhttp3.Request.body():okhttp3.RequestBody
        // invoke: com.vungle.warren.VungleApiClient$GzipRequestInterceptor.gzip(okhttp3.RequestBody):okhttp3.RequestBody
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.Interceptor$Chain.proceed(okhttp3.Request):okhttp3.Response
        // invoke: okhttp3.Interceptor$Chain.proceed(okhttp3.Request):okhttp3.Response
    }
}
