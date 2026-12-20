package com.vungle.warren.network;
// SourceFile: OkHttpCall.java from classes2.dex
final class OkHttpCall$NoContentResponseBody extends okhttp3.ResponseBody {
    private final long contentLength;
    private final okhttp3.MediaType contentType;

    <init>(okhttp3.MediaType, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$NoContentResponseBody->contentType:okhttp3.MediaType
        // field-ref: com.vungle.warren.network.OkHttpCall$NoContentResponseBody->contentLength:long
        // invoke: okhttp3.ResponseBody.<init>():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$NoContentResponseBody->contentLength:long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$NoContentResponseBody->contentType:okhttp3.MediaType
    }
    public source():okio.BufferedSource {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Cannot read raw response body of a converted body."
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
