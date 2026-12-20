package com.vungle.warren.network;
// SourceFile: OkHttpCall.java from classes2.dex
final class OkHttpCall implements com.vungle.warren.network.Call {
    private static final java.lang.String TAG;
    private final com.vungle.warren.network.converters.Converter converter;
    private okhttp3.Call rawCall;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(okhttp3.Call, com.vungle.warren.network.converters.Converter):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall->rawCall:okhttp3.Call
        // field-ref: com.vungle.warren.network.OkHttpCall->converter:com.vungle.warren.network.converters.Converter
        // invoke: java.lang.Object.<init>():void
    }
    static access$000(com.vungle.warren.network.OkHttpCall):com.vungle.warren.network.converters.Converter {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall->converter:com.vungle.warren.network.converters.Converter
    }
    static access$100(com.vungle.warren.network.OkHttpCall, okhttp3.Response, com.vungle.warren.network.converters.Converter):com.vungle.warren.network.Response {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.network.OkHttpCall.parseResponse(okhttp3.Response, com.vungle.warren.network.converters.Converter):com.vungle.warren.network.Response
    }
    static access$200():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall->TAG:java.lang.String
    }
    private parseResponse(okhttp3.Response, com.vungle.warren.network.converters.Converter):com.vungle.warren.network.Response {
        // registers=8, insnsUnits=116, instructions=59, tries=2
        // type-ref: com.vungle.warren.network.OkHttpCall$NoContentResponseBody
        // type-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody
        // type-ref: okio.Buffer
        // invoke: okhttp3.Response.body():okhttp3.ResponseBody
        // invoke: okhttp3.Response.newBuilder():okhttp3.Response$Builder
        // invoke: okhttp3.ResponseBody.contentType():okhttp3.MediaType
        // invoke: okhttp3.ResponseBody.contentLength():long
        // invoke: com.vungle.warren.network.OkHttpCall$NoContentResponseBody.<init>(okhttp3.MediaType, long):void
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: okhttp3.Response.code():int
        // invoke: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody.<init>(okhttp3.ResponseBody):void
        // invoke: com.vungle.warren.network.converters.Converter.convert(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.network.Response.success(java.lang.Object, okhttp3.Response):com.vungle.warren.network.Response
        // invoke: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody.throwIfCaught():void
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: com.vungle.warren.network.Response.success(java.lang.Object, okhttp3.Response):com.vungle.warren.network.Response
        // invoke: okio.Buffer.<init>():void
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okio.BufferedSource.readAll(okio.Sink):long
        // invoke: okhttp3.ResponseBody.contentType():okhttp3.MediaType
        // invoke: okhttp3.ResponseBody.contentLength():long
        // invoke: okhttp3.ResponseBody.create(okhttp3.MediaType, long, okio.BufferedSource):okhttp3.ResponseBody
        // invoke: com.vungle.warren.network.Response.error(okhttp3.ResponseBody, okhttp3.Response):com.vungle.warren.network.Response
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: okhttp3.ResponseBody.close():void
    }
    public enqueue(com.vungle.warren.network.Callback):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.vungle.warren.network.OkHttpCall$1
        // field-ref: com.vungle.warren.network.OkHttpCall->rawCall:okhttp3.Call
        // invoke: com.vungle.warren.network.OkHttpCall$1.<init>(com.vungle.warren.network.OkHttpCall, com.vungle.warren.network.Callback):void
        // invoke: okhttp3.Call.enqueue(okhttp3.Callback):void
    }
    public execute():com.vungle.warren.network.Response {
        // registers=3, insnsUnits=18, instructions=12, tries=2
        // field-ref: com.vungle.warren.network.OkHttpCall->rawCall:okhttp3.Call
        // field-ref: com.vungle.warren.network.OkHttpCall->converter:com.vungle.warren.network.converters.Converter
        // invoke: okhttp3.Call.execute():okhttp3.Response
        // invoke: com.vungle.warren.network.OkHttpCall.parseResponse(okhttp3.Response, com.vungle.warren.network.converters.Converter):com.vungle.warren.network.Response
    }
}
