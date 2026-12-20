package com.vungle.warren.network;
// SourceFile: OkHttpCall.java from classes2.dex
class OkHttpCall$ExceptionCatchingResponseBody$1 extends okio.ForwardingSource {
    final com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody this$0;

    <init>(com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody, okio.Source):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody$1->this$0:com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody
        // invoke: okio.ForwardingSource.<init>(okio.Source):void
    }
    public read(okio.Buffer, long):long {
        // registers=4, insnsUnits=11, instructions=7, tries=1
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody$1->this$0:com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody
        // field-ref: com.vungle.warren.network.OkHttpCall$ExceptionCatchingResponseBody->thrownException:java.io.IOException
        // invoke: okio.ForwardingSource.read(okio.Buffer, long):long
    }
}
