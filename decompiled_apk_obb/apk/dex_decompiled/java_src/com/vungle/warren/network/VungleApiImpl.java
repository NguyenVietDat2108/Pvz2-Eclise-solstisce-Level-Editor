package com.vungle.warren.network;
// SourceFile: VungleApiImpl.java from classes2.dex
public class VungleApiImpl implements com.vungle.warren.network.VungleApi {
    private static final java.lang.String CONFIG;
    private static final com.vungle.warren.network.converters.Converter emptyResponseConverter;
    private static final com.vungle.warren.network.converters.Converter jsonConverter;
    okhttp3.HttpUrl baseUrl;
    okhttp3.Call$Factory okHttpClient;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.vungle.warren.network.converters.JsonConverter
        // type-ref: com.vungle.warren.network.converters.EmptyResponseConverter
        // field-ref: com.vungle.warren.network.VungleApiImpl->jsonConverter:com.vungle.warren.network.converters.Converter
        // field-ref: com.vungle.warren.network.VungleApiImpl->emptyResponseConverter:com.vungle.warren.network.converters.Converter
        // invoke: com.vungle.warren.network.converters.JsonConverter.<init>():void
        // invoke: com.vungle.warren.network.converters.EmptyResponseConverter.<init>():void
    }
    public <init>(okhttp3.HttpUrl, okhttp3.Call$Factory):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.VungleApiImpl->baseUrl:okhttp3.HttpUrl
        // field-ref: com.vungle.warren.network.VungleApiImpl->okHttpClient:okhttp3.Call$Factory
        // invoke: java.lang.Object.<init>():void
    }
    private createNewGetCall(java.lang.String, java.lang.String, java.util.Map, com.vungle.warren.network.converters.Converter):com.vungle.warren.network.Call {
        // registers=7, insnsUnits=78, instructions=39, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.vungle.warren.network.OkHttpCall
        // field-ref: com.vungle.warren.network.VungleApiImpl->okHttpClient:okhttp3.Call$Factory
        // invoke: okhttp3.HttpUrl.get(java.lang.String):okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.newBuilder():okhttp3.HttpUrl$Builder
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: okhttp3.HttpUrl$Builder.addQueryParameter(java.lang.String, java.lang.String):okhttp3.HttpUrl$Builder
        // invoke: okhttp3.HttpUrl$Builder.build():okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: com.vungle.warren.network.VungleApiImpl.defaultBuilder(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.get():okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.Call$Factory.newCall(okhttp3.Request):okhttp3.Call
        // invoke: com.vungle.warren.network.OkHttpCall.<init>(okhttp3.Call, com.vungle.warren.network.converters.Converter):void
    }
    private createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // const-string: ""
        // type-ref: com.vungle.warren.network.OkHttpCall
        // field-ref: com.vungle.warren.network.VungleApiImpl->okHttpClient:okhttp3.Call$Factory
        // field-ref: com.vungle.warren.network.VungleApiImpl->jsonConverter:com.vungle.warren.network.converters.Converter
        // invoke: com.google.gson.JsonObject.toString():java.lang.String
        // invoke: com.vungle.warren.network.VungleApiImpl.defaultBuilder(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.RequestBody.create(okhttp3.MediaType, java.lang.String):okhttp3.RequestBody
        // invoke: okhttp3.Request$Builder.post(okhttp3.RequestBody):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.Call$Factory.newCall(okhttp3.Request):okhttp3.Call
        // invoke: com.vungle.warren.network.OkHttpCall.<init>(okhttp3.Call, com.vungle.warren.network.converters.Converter):void
    }
    private defaultBuilder(java.lang.String, java.lang.String):okhttp3.Request$Builder {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: "User-Agent"
        // const-string: "Vungle-Version"
        // const-string: "5.9.0"
        // const-string: "Content-Type"
        // const-string: "application/json"
        // type-ref: okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.<init>():void
        // invoke: okhttp3.Request$Builder.url(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder
    }
    public ads(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
    public bustAnalytics(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
    public cacheBust(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
    public config(java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // const-string: "config"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.network.VungleApiImpl->baseUrl:okhttp3.HttpUrl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: okhttp3.HttpUrl.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
    public pingTPAT(java.lang.String, java.lang.String):com.vungle.warren.network.Call {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.vungle.warren.network.VungleApiImpl->emptyResponseConverter:com.vungle.warren.network.converters.Converter
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewGetCall(java.lang.String, java.lang.String, java.util.Map, com.vungle.warren.network.converters.Converter):com.vungle.warren.network.Call
    }
    public reportAd(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
    public reportNew(java.lang.String, java.lang.String, java.util.Map):com.vungle.warren.network.Call {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.VungleApiImpl->jsonConverter:com.vungle.warren.network.converters.Converter
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewGetCall(java.lang.String, java.lang.String, java.util.Map, com.vungle.warren.network.converters.Converter):com.vungle.warren.network.Call
    }
    public ri(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
    public sendLog(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
    public willPlayAd(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.network.VungleApiImpl.createNewPostCall(java.lang.String, java.lang.String, com.google.gson.JsonObject):com.vungle.warren.network.Call
    }
}
