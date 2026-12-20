package com.vungle.warren;
// SourceFile: VungleApiClient.java from classes2.dex
class VungleApiClient$1 implements okhttp3.Interceptor {
    final com.vungle.warren.VungleApiClient this$0;

    <init>(com.vungle.warren.VungleApiClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleApiClient$1->this$0:com.vungle.warren.VungleApiClient
        // invoke: java.lang.Object.<init>():void
    }
    public intercept(okhttp3.Interceptor$Chain):okhttp3.Response {
        // registers=14, insnsUnits=193, instructions=97, tries=1
        // const-string: "Retry-After"
        // const-string: "Server is busy"
        // const-string: "application/json; charset=utf-8"
        // const-string: "{\"Error\":\"Retry-After\"}"
        // const-string: "Retry-After value is not an valid value"
        // type-ref: java.lang.Long
        // type-ref: okhttp3.Response$Builder
        // field-ref: com.vungle.warren.VungleApiClient$1->this$0:com.vungle.warren.VungleApiClient
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // field-ref: com.vungle.warren.VungleApiClient$1->this$0:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.VungleApiClient$1->this$0:com.vungle.warren.VungleApiClient
        // invoke: okhttp3.Interceptor$Chain.request():okhttp3.Request
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.encodedPath():java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.access$000(com.vungle.warren.VungleApiClient):java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: okhttp3.Response$Builder.<init>():void
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: okhttp3.Response$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.code(int):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.protocol(okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.message(java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.MediaType.parse(java.lang.String):okhttp3.MediaType
        // invoke: okhttp3.ResponseBody.create(okhttp3.MediaType, java.lang.String):okhttp3.ResponseBody
        // invoke: okhttp3.Response$Builder.body(okhttp3.ResponseBody):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: com.vungle.warren.VungleApiClient.access$000(com.vungle.warren.VungleApiClient):java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: okhttp3.Interceptor$Chain.proceed(okhttp3.Request):okhttp3.Response
        // invoke: okhttp3.Response.code():int
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: com.vungle.warren.VungleApiClient.access$000(com.vungle.warren.VungleApiClient):java.util.Map
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.VungleApiClient.access$100():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
}
