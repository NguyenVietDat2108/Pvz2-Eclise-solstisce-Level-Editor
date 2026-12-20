package com.vungle.warren;
// SourceFile: VungleApiClient.java from classes2.dex
class VungleApiClient$GzipRequestInterceptor$1 extends okhttp3.RequestBody {
    final com.vungle.warren.VungleApiClient$GzipRequestInterceptor this$0;
    final okio.Buffer val$output;
    final okhttp3.RequestBody val$requestBody;

    <init>(com.vungle.warren.VungleApiClient$GzipRequestInterceptor, okhttp3.RequestBody, okio.Buffer):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.VungleApiClient$GzipRequestInterceptor$1->this$0:com.vungle.warren.VungleApiClient$GzipRequestInterceptor
        // field-ref: com.vungle.warren.VungleApiClient$GzipRequestInterceptor$1->val$requestBody:okhttp3.RequestBody
        // field-ref: com.vungle.warren.VungleApiClient$GzipRequestInterceptor$1->val$output:okio.Buffer
        // invoke: okhttp3.RequestBody.<init>():void
    }
    public contentLength():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.VungleApiClient$GzipRequestInterceptor$1->val$output:okio.Buffer
        // invoke: okio.Buffer.size():long
    }
    public contentType():okhttp3.MediaType {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.VungleApiClient$GzipRequestInterceptor$1->val$requestBody:okhttp3.RequestBody
        // invoke: okhttp3.RequestBody.contentType():okhttp3.MediaType
    }
    public writeTo(okio.BufferedSink):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.VungleApiClient$GzipRequestInterceptor$1->val$output:okio.Buffer
        // invoke: okio.Buffer.snapshot():okio.ByteString
        // invoke: okio.BufferedSink.write(okio.ByteString):okio.BufferedSink
    }
}
