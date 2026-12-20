package okhttp3;
// SourceFile: Request.java from classes.dex
public class Request$Builder {
    okhttp3.RequestBody body;
    okhttp3.Headers$Builder headers;
    java.lang.String method;
    java.util.Map tags;
    okhttp3.HttpUrl url;

    public <init>():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // const-string: "GET"
        // type-ref: okhttp3.Headers$Builder
        // field-ref: okhttp3.Request$Builder->tags:java.util.Map
        // field-ref: okhttp3.Request$Builder->method:java.lang.String
        // field-ref: okhttp3.Request$Builder->headers:okhttp3.Headers$Builder
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: okhttp3.Headers$Builder.<init>():void
    }
    <init>(okhttp3.Request):void {
        // registers=4, insnsUnits=52, instructions=26, tries=0
        // type-ref: java.util.LinkedHashMap
        // field-ref: okhttp3.Request$Builder->tags:java.util.Map
        // field-ref: okhttp3.Request->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Request$Builder->url:okhttp3.HttpUrl
        // field-ref: okhttp3.Request->method:java.lang.String
        // field-ref: okhttp3.Request$Builder->method:java.lang.String
        // field-ref: okhttp3.Request->body:okhttp3.RequestBody
        // field-ref: okhttp3.Request$Builder->body:okhttp3.RequestBody
        // field-ref: okhttp3.Request->tags:java.util.Map
        // field-ref: okhttp3.Request->tags:java.util.Map
        // field-ref: okhttp3.Request$Builder->tags:java.util.Map
        // field-ref: okhttp3.Request->headers:okhttp3.Headers
        // field-ref: okhttp3.Request$Builder->headers:okhttp3.Headers$Builder
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.LinkedHashMap.<init>(java.util.Map):void
        // invoke: okhttp3.Headers.newBuilder():okhttp3.Headers$Builder
    }
    public addHeader(java.lang.String, java.lang.String):okhttp3.Request$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Request$Builder->headers:okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.add(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    public build():okhttp3.Request {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "url == null"
        // type-ref: okhttp3.Request
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.Request$Builder->url:okhttp3.HttpUrl
        // invoke: okhttp3.Request.<init>(okhttp3.Request$Builder):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public cacheControl(okhttp3.CacheControl):okhttp3.Request$Builder {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // const-string: "Cache-Control"
        // invoke: okhttp3.CacheControl.toString():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: okhttp3.Request$Builder.removeHeader(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.header(java.lang.String, java.lang.String):okhttp3.Request$Builder
    }
    public delete():okhttp3.Request$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.internal.Util->EMPTY_REQUEST:okhttp3.RequestBody
        // invoke: okhttp3.Request$Builder.delete(okhttp3.RequestBody):okhttp3.Request$Builder
    }
    public delete(okhttp3.RequestBody):okhttp3.Request$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "DELETE"
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
    }
    public get():okhttp3.Request$Builder {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "GET"
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
    }
    public head():okhttp3.Request$Builder {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "HEAD"
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
    }
    public header(java.lang.String, java.lang.String):okhttp3.Request$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Request$Builder->headers:okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.set(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    public headers(okhttp3.Headers):okhttp3.Request$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Request$Builder->headers:okhttp3.Headers$Builder
        // invoke: okhttp3.Headers.newBuilder():okhttp3.Headers$Builder
    }
    public method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder {
        // registers=5, insnsUnits=96, instructions=45, tries=0
        // const-string: "method == null"
        // const-string: "method "
        // const-string: " must not have a request body."
        // const-string: " must have a request body."
        // const-string: "method.length() == 0"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.Request$Builder->method:java.lang.String
        // field-ref: okhttp3.Request$Builder->body:okhttp3.RequestBody
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.length():int
        // invoke: okhttp3.internal.http.HttpMethod.permitsRequestBody(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: okhttp3.internal.http.HttpMethod.requiresRequestBody(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public patch(okhttp3.RequestBody):okhttp3.Request$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "PATCH"
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
    }
    public post(okhttp3.RequestBody):okhttp3.Request$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "POST"
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
    }
    public put(okhttp3.RequestBody):okhttp3.Request$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "PUT"
        // invoke: okhttp3.Request$Builder.method(java.lang.String, okhttp3.RequestBody):okhttp3.Request$Builder
    }
    public removeHeader(java.lang.String):okhttp3.Request$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Request$Builder->headers:okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.removeAll(java.lang.String):okhttp3.Headers$Builder
    }
    public tag(java.lang.Class, java.lang.Object):okhttp3.Request$Builder {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "type == null"
        // type-ref: java.util.LinkedHashMap
        // field-ref: okhttp3.Request$Builder->tags:java.util.Map
        // field-ref: okhttp3.Request$Builder->tags:java.util.Map
        // field-ref: okhttp3.Request$Builder->tags:java.util.Map
        // field-ref: okhttp3.Request$Builder->tags:java.util.Map
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.LinkedHashMap.<init>():void
        // invoke: java.lang.Class.cast(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public tag(java.lang.Object):okhttp3.Request$Builder {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Object
        // invoke: okhttp3.Request$Builder.tag(java.lang.Class, java.lang.Object):okhttp3.Request$Builder
    }
    public url(java.lang.String):okhttp3.Request$Builder {
        // registers=9, insnsUnits=85, instructions=46, tries=0
        // const-string: "url == null"
        // const-string: "ws:"
        // const-string: "http:"
        // const-string: "wss:"
        // const-string: "https:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.lang.String.regionMatches(boolean, int, java.lang.String, int, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.regionMatches(boolean, int, java.lang.String, int, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.get(java.lang.String):okhttp3.HttpUrl
        // invoke: okhttp3.Request$Builder.url(okhttp3.HttpUrl):okhttp3.Request$Builder
    }
    public url(java.net.URL):okhttp3.Request$Builder {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "url == null"
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: okhttp3.HttpUrl.get(java.lang.String):okhttp3.HttpUrl
        // invoke: okhttp3.Request$Builder.url(okhttp3.HttpUrl):okhttp3.Request$Builder
    }
    public url(okhttp3.HttpUrl):okhttp3.Request$Builder {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "url == null"
        // field-ref: okhttp3.Request$Builder->url:okhttp3.HttpUrl
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
}
