package com.vungle.warren;
// SourceFile: VungleApiClient.java from classes2.dex
class VungleApiClient$2 implements java.lang.Runnable {
    final com.vungle.warren.VungleApiClient this$0;

    <init>(com.vungle.warren.VungleApiClient):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleApiClient$2->this$0:com.vungle.warren.VungleApiClient
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=70, instructions=33, tries=1
        // const-string: "ua"
        // const-string: "Cannot Get UserAgent. Setting Default Device UserAgent."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.VungleApiClient$2->this$0:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.VungleApiClient$2->this$0:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.VungleApiClient$2->this$0:com.vungle.warren.VungleApiClient
        // field-ref: com.vungle.warren.VungleApiClient$2->this$0:com.vungle.warren.VungleApiClient
        // invoke: com.vungle.warren.VungleApiClient.access$300(com.vungle.warren.VungleApiClient):android.content.Context
        // invoke: android.webkit.WebSettings.getDefaultUserAgent(android.content.Context):java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.access$202(com.vungle.warren.VungleApiClient, java.lang.String):java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.access$400(com.vungle.warren.VungleApiClient):com.google.gson.JsonObject
        // invoke: com.vungle.warren.VungleApiClient.access$200(com.vungle.warren.VungleApiClient):java.lang.String
        // invoke: com.google.gson.JsonObject.addProperty(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.VungleApiClient.access$200(com.vungle.warren.VungleApiClient):java.lang.String
        // invoke: com.vungle.warren.VungleApiClient.access$500(com.vungle.warren.VungleApiClient, java.lang.String):void
        // invoke: com.vungle.warren.VungleApiClient.access$100():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
