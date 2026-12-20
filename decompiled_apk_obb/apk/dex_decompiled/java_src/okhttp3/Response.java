package okhttp3;
// SourceFile: Response.java from classes.dex
public final class Response implements java.io.Closeable {
    final okhttp3.ResponseBody body;
    private okhttp3.CacheControl cacheControl;
    final okhttp3.Response cacheResponse;
    final int code;
    final okhttp3.Handshake handshake;
    final okhttp3.Headers headers;
    final java.lang.String message;
    final okhttp3.Response networkResponse;
    final okhttp3.Response priorResponse;
    final okhttp3.Protocol protocol;
    final long receivedResponseAtMillis;
    final okhttp3.Request request;
    final long sentRequestAtMillis;

    <init>(okhttp3.Response$Builder):void {
        // registers=4, insnsUnits=56, instructions=28, tries=0
        // field-ref: okhttp3.Response$Builder->request:okhttp3.Request
        // field-ref: okhttp3.Response->request:okhttp3.Request
        // field-ref: okhttp3.Response$Builder->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Response->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Response$Builder->code:int
        // field-ref: okhttp3.Response->code:int
        // field-ref: okhttp3.Response$Builder->message:java.lang.String
        // field-ref: okhttp3.Response->message:java.lang.String
        // field-ref: okhttp3.Response$Builder->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Response->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Response$Builder->headers:okhttp3.Headers$Builder
        // field-ref: okhttp3.Response->headers:okhttp3.Headers
        // field-ref: okhttp3.Response$Builder->body:okhttp3.ResponseBody
        // field-ref: okhttp3.Response->body:okhttp3.ResponseBody
        // field-ref: okhttp3.Response$Builder->networkResponse:okhttp3.Response
        // field-ref: okhttp3.Response->networkResponse:okhttp3.Response
        // field-ref: okhttp3.Response$Builder->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.Response->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.Response$Builder->priorResponse:okhttp3.Response
        // field-ref: okhttp3.Response->priorResponse:okhttp3.Response
        // field-ref: okhttp3.Response$Builder->sentRequestAtMillis:long
        // field-ref: okhttp3.Response->sentRequestAtMillis:long
        // field-ref: okhttp3.Response$Builder->receivedResponseAtMillis:long
        // field-ref: okhttp3.Response->receivedResponseAtMillis:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.Headers$Builder.build():okhttp3.Headers
    }
    public body():okhttp3.ResponseBody {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->body:okhttp3.ResponseBody
    }
    public cacheControl():okhttp3.CacheControl {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: okhttp3.Response->cacheControl:okhttp3.CacheControl
        // field-ref: okhttp3.Response->headers:okhttp3.Headers
        // field-ref: okhttp3.Response->cacheControl:okhttp3.CacheControl
        // invoke: okhttp3.CacheControl.parse(okhttp3.Headers):okhttp3.CacheControl
    }
    public cacheResponse():okhttp3.Response {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->cacheResponse:okhttp3.Response
    }
    public challenges():java.util.List {
        // registers=3, insnsUnits=29, instructions=16, tries=0
        // const-string: "WWW-Authenticate"
        // const-string: "Proxy-Authenticate"
        // field-ref: okhttp3.Response->code:int
        // invoke: okhttp3.Response.headers():okhttp3.Headers
        // invoke: okhttp3.internal.http.HttpHeaders.parseChallenges(okhttp3.Headers, java.lang.String):java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public close():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "response is not eligible for a body and must not be closed"
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.Response->body:okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.close():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public code():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->code:int
    }
    public handshake():okhttp3.Handshake {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->handshake:okhttp3.Handshake
    }
    public header(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: okhttp3.Response.header(java.lang.String, java.lang.String):java.lang.String
    }
    public header(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: okhttp3.Response->headers:okhttp3.Headers
        // invoke: okhttp3.Headers.get(java.lang.String):java.lang.String
    }
    public headers(java.lang.String):java.util.List {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Response->headers:okhttp3.Headers
        // invoke: okhttp3.Headers.values(java.lang.String):java.util.List
    }
    public headers():okhttp3.Headers {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->headers:okhttp3.Headers
    }
    public isRedirect():boolean {
        // registers=3, insnsUnits=30, instructions=11, tries=0
        // field-ref: okhttp3.Response->code:int
    }
    public isSuccessful():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: okhttp3.Response->code:int
    }
    public message():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->message:java.lang.String
    }
    public networkResponse():okhttp3.Response {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->networkResponse:okhttp3.Response
    }
    public newBuilder():okhttp3.Response$Builder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.<init>(okhttp3.Response):void
    }
    public peekBody(long):okhttp3.ResponseBody {
        // registers=7, insnsUnits=52, instructions=25, tries=0
        // type-ref: okio.Buffer
        // field-ref: okhttp3.Response->body:okhttp3.ResponseBody
        // field-ref: okhttp3.Response->body:okhttp3.ResponseBody
        // invoke: okhttp3.ResponseBody.source():okio.BufferedSource
        // invoke: okio.BufferedSource.request(long):boolean
        // invoke: okio.BufferedSource.buffer():okio.Buffer
        // invoke: okio.Buffer.clone():okio.Buffer
        // invoke: okio.Buffer.size():long
        // invoke: okio.Buffer.<init>():void
        // invoke: okio.Buffer.write(okio.Buffer, long):void
        // invoke: okio.Buffer.clear():void
        // invoke: okhttp3.ResponseBody.contentType():okhttp3.MediaType
        // invoke: okio.Buffer.size():long
        // invoke: okhttp3.ResponseBody.create(okhttp3.MediaType, long, okio.BufferedSource):okhttp3.ResponseBody
    }
    public priorResponse():okhttp3.Response {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->priorResponse:okhttp3.Response
    }
    public protocol():okhttp3.Protocol {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->protocol:okhttp3.Protocol
    }
    public receivedResponseAtMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->receivedResponseAtMillis:long
    }
    public request():okhttp3.Request {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->request:okhttp3.Request
    }
    public sentRequestAtMillis():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response->sentRequestAtMillis:long
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=59, instructions=25, tries=0
        // const-string: "Response{protocol="
        // const-string: ", code="
        // const-string: ", message="
        // const-string: ", url="
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Response->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Response->code:int
        // field-ref: okhttp3.Response->message:java.lang.String
        // field-ref: okhttp3.Response->request:okhttp3.Request
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: okhttp3.Request.url():okhttp3.HttpUrl
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
