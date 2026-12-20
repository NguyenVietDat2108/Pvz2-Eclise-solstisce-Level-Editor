package com.vungle.warren.network;
// SourceFile: OkHttpCall.java from classes2.dex
final class OkHttpCall$ExceptionCatchingResponseBody extends okhttp3.ResponseBody {
    private final okhttp3.ResponseBody delegate;
    java.io.IOException thrownException;

    <init>(okhttp3.ResponseBody):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody->delegate:okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.<init>():void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody->delegate:okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody->delegate:okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.contentLength():long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody->delegate:okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.contentType():okhttp3.MediaType
    }
    public source():okio.BufferedSource {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody$1
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody->delegate:okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody$1.<init>(com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody, okio.Source):void
        // invoke: okio.Okio.buffer(okio.Source):okio.BufferedSource
    }
    throwIfCaught():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody->thrownException:java.io.IOException
    }
}
