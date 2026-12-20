package com.vungle.warren.network;
// SourceFile: OkHttpCall.java from classes2.dex
class OkHttpCall$1 implements okhttp3.Callback {
    final com.vungle.warren.network.OkHttpCall this$0;
    final com.vungle.warren.network.Callback val$callback;

    <init>(com.vungle.warren.network.OkHttpCall, com.vungle.warren.network.Callback):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.OkHttpCall$1->this$0:com.vungle.warren.network.OkHttpCall
        // field-ref: com.vungle.warren.network.OkHttpCall$1->val$callback:com.vungle.warren.network.Callback
        // invoke: java.lang.Object.<init>():void
    }
    private callFailure(java.lang.Throwable):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "Error on executing callback"
        // field-ref: com.vungle.warren.network.OkHttpCall$1->val$callback:com.vungle.warren.network.Callback
        // field-ref: com.vungle.warren.network.OkHttpCall$1->this$0:com.vungle.warren.network.OkHttpCall
        // invoke: com.vungle.warren.network.Callback.onFailure(com.vungle.warren.network.Call, java.lang.Throwable):void
        // invoke: com.vungle.warren.network.OkHttpCall.access$200():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public onFailure(okhttp3.Call, java.io.IOException):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.network.OkHttpCall$1.callFailure(java.lang.Throwable):void
    }
    public onResponse(okhttp3.Call, okhttp3.Response):void {
        // registers=4, insnsUnits=34, instructions=18, tries=2
        // const-string: "Error on excuting callback"
        // field-ref: com.vungle.warren.network.OkHttpCall$1->this$0:com.vungle.warren.network.OkHttpCall
        // field-ref: com.vungle.warren.network.OkHttpCall$1->val$callback:com.vungle.warren.network.Callback
        // field-ref: com.vungle.warren.network.OkHttpCall$1->this$0:com.vungle.warren.network.OkHttpCall
        // invoke: com.vungle.warren.network.OkHttpCall.access$000(com.vungle.warren.network.OkHttpCall):com.vungle.warren.network.converters.Converter
        // invoke: com.vungle.warren.network.OkHttpCall.access$100(com.vungle.warren.network.OkHttpCall, okhttp3.Response, com.vungle.warren.network.converters.Converter):com.vungle.warren.network.Response
        // invoke: com.vungle.warren.network.Callback.onResponse(com.vungle.warren.network.Call, com.vungle.warren.network.Response):void
        // invoke: com.vungle.warren.network.OkHttpCall.access$200():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.vungle.warren.network.OkHttpCall$1.callFailure(java.lang.Throwable):void
    }
}
