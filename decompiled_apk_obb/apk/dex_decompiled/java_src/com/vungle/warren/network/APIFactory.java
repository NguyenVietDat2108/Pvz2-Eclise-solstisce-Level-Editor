package com.vungle.warren.network;
// SourceFile: APIFactory.java from classes2.dex
public class APIFactory {
    private static final java.lang.String TAG;
    private okhttp3.HttpUrl baseUrl;
    private okhttp3.Call$Factory okHttpClient;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(okhttp3.Call$Factory, java.lang.String):void {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: ""
        // const-string: "baseUrl must end in /: "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.network.APIFactory->baseUrl:okhttp3.HttpUrl
        // field-ref: com.vungle.warren.network.APIFactory->okHttpClient:okhttp3.Call$Factory
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.HttpUrl.get(java.lang.String):okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.pathSegments():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public createAPI():com.vungle.warren.network.VungleApi {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.vungle.warren.network.VungleApiImpl
        // field-ref: com.vungle.warren.network.APIFactory->baseUrl:okhttp3.HttpUrl
        // field-ref: com.vungle.warren.network.APIFactory->okHttpClient:okhttp3.Call$Factory
        // invoke: com.vungle.warren.network.VungleApiImpl.<init>(okhttp3.HttpUrl, okhttp3.Call$Factory):void
    }
}
