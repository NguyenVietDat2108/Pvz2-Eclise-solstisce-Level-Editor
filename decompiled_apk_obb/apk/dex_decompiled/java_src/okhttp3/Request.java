package okhttp3;
// SourceFile: Request.java from classes.dex
public final class Request {
    final okhttp3.RequestBody body;
    private okhttp3.CacheControl cacheControl;
    final okhttp3.Headers headers;
    final java.lang.String method;
    final java.util.Map tags;
    final okhttp3.HttpUrl url;

    <init>(okhttp3.Request$Builder):void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // field-ref: okhttp3.Request$Builder->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Request->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Request$Builder->method:java.lang.String
        // field-ref: okhttp3.Request->method:java.lang.String
        // field-ref: okhttp3.Request$Builder->headers:okhttp3.Headers$Builder
        // field-ref: okhttp3.Request->headers:okhttp3.Headers
        // field-ref: okhttp3.Request$Builder->body:okhttp3.RequestBody
        // field-ref: okhttp3.Request->body:okhttp3.RequestBody
        // field-ref: okhttp3.Request$Builder->tags:java.util.Map
        // field-ref: okhttp3.Request->tags:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
        // invoke: okhttp3.internal.Util.immutableMap(java.util.Map):java.util.Map
    }
    public body():okhttp3.RequestBody {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Request->body:okhttp3.RequestBody
    }
    public cacheControl():okhttp3.CacheControl {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: okhttp3.Request->cacheControl:okhttp3.CacheControl
        // field-ref: okhttp3.Request->headers:okhttp3.Headers
        // field-ref: okhttp3.Request->cacheControl:okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.parse(okhttp3.Headers):okhttp3.CacheControl
    }
    public header(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Request->headers:okhttp3.Headers
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
    }
    public headers(java.lang.String):java.util.List {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Request->headers:okhttp3.Headers
        // invoke: okhttp3.Headers.values(java.lang.String):java.util.List
    }
    public headers():okhttp3.Headers {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Request->headers:okhttp3.Headers
    }
    public isHttps():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Request->url:okhttp3.HttpUrl
        // invoke: okhttp3.HttpUrl.isHttps():boolean
    }
    public method():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Request->method:java.lang.String
    }
    public newBuilder():okhttp3.Request$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.<init>(okhttp3.Request):void
    }
    public tag():java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Object
        // invoke: okhttp3.Request.tag(java.lang.Class):java.lang.Object
    }
    public tag(java.lang.Class):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: okhttp3.Request->tags:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=45, instructions=19, tries=0
        // const-string: "Request{method="
        // const-string: ", url="
        // const-string: ", tags="
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Request->method:java.lang.String
        // field-ref: okhttp3.Request->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Request->tags:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public url():okhttp3.HttpUrl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Request->url:okhttp3.HttpUrl
    }
}
