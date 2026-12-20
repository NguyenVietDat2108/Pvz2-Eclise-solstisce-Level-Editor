package okhttp3;
// SourceFile: Response.java from classes.dex
public class Response$Builder {
    okhttp3.ResponseBody body;
    okhttp3.Response cacheResponse;
    int code;
    okhttp3.Handshake handshake;
    okhttp3.Headers$Builder headers;
    java.lang.String message;
    okhttp3.Response networkResponse;
    okhttp3.Response priorResponse;
    okhttp3.Protocol protocol;
    long receivedResponseAtMillis;
    okhttp3.Request request;
    long sentRequestAtMillis;

    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: okhttp3.Headers$Builder
        // field-ref: okhttp3.Response$Builder->code:int
        // field-ref: okhttp3.Response$Builder->headers:okhttp3.Headers$Builder
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.Headers$Builder.<init>():void
    }
    <init>(okhttp3.Response):void {
        // registers=4, insnsUnits=59, instructions=30, tries=0
        // field-ref: okhttp3.Response$Builder->code:int
        // field-ref: okhttp3.Response->request:okhttp3.Request
        // field-ref: okhttp3.Response$Builder->request:okhttp3.Request
        // field-ref: okhttp3.Response->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Response$Builder->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Response->code:int
        // field-ref: okhttp3.Response$Builder->code:int
        // field-ref: okhttp3.Response->message:java.lang.String
        // field-ref: okhttp3.Response$Builder->message:java.lang.String
        // field-ref: okhttp3.Response->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Response$Builder->handshake:okhttp3.Handshake
        // field-ref: okhttp3.Response->headers:okhttp3.Headers
        // field-ref: okhttp3.Response$Builder->headers:okhttp3.Headers$Builder
        // field-ref: okhttp3.Response->body:okhttp3.ResponseBody
        // field-ref: okhttp3.Response$Builder->body:okhttp3.ResponseBody
        // field-ref: okhttp3.Response->networkResponse:okhttp3.Response
        // field-ref: okhttp3.Response$Builder->networkResponse:okhttp3.Response
        // field-ref: okhttp3.Response->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.Response$Builder->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.Response->priorResponse:okhttp3.Response
        // field-ref: okhttp3.Response$Builder->priorResponse:okhttp3.Response
        // field-ref: okhttp3.Response->sentRequestAtMillis:long
        // field-ref: okhttp3.Response$Builder->sentRequestAtMillis:long
        // field-ref: okhttp3.Response->receivedResponseAtMillis:long
        // field-ref: okhttp3.Response$Builder->receivedResponseAtMillis:long
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.Headers.newBuilder():okhttp3.Headers$Builder
    }
    private checkPriorResponse(okhttp3.Response):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "priorResponse.body != null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: okhttp3.Response->body:okhttp3.ResponseBody
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private checkSupportResponse(java.lang.String, okhttp3.Response):void {
        // registers=4, insnsUnits=109, instructions=49, tries=0
        // const-string: ".priorResponse != null"
        // const-string: ".cacheResponse != null"
        // const-string: ".networkResponse != null"
        // const-string: ".body != null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Response->body:okhttp3.ResponseBody
        // field-ref: okhttp3.Response->networkResponse:okhttp3.Response
        // field-ref: okhttp3.Response->cacheResponse:okhttp3.Response
        // field-ref: okhttp3.Response->priorResponse:okhttp3.Response
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addHeader(java.lang.String, java.lang.String):okhttp3.Response$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Response$Builder->headers:okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.add(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    public body(okhttp3.ResponseBody):okhttp3.Response$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->body:okhttp3.ResponseBody
    }
    public build():okhttp3.Response {
        // registers=4, insnsUnits=71, instructions=34, tries=0
        // const-string: "message == null"
        // const-string: "code < 0: "
        // const-string: "protocol == null"
        // const-string: "request == null"
        // type-ref: okhttp3.Response
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: okhttp3.Response$Builder->request:okhttp3.Request
        // field-ref: okhttp3.Response$Builder->protocol:okhttp3.Protocol
        // field-ref: okhttp3.Response$Builder->code:int
        // field-ref: okhttp3.Response$Builder->message:java.lang.String
        // field-ref: okhttp3.Response$Builder->code:int
        // invoke: okhttp3.Response.<init>(okhttp3.Response$Builder):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public cacheResponse(okhttp3.Response):okhttp3.Response$Builder {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "cacheResponse"
        // field-ref: okhttp3.Response$Builder->cacheResponse:okhttp3.Response
        // invoke: okhttp3.Response$Builder.checkSupportResponse(java.lang.String, okhttp3.Response):void
    }
    public code(int):okhttp3.Response$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->code:int
    }
    public handshake(okhttp3.Handshake):okhttp3.Response$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->handshake:okhttp3.Handshake
    }
    public header(java.lang.String, java.lang.String):okhttp3.Response$Builder {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Response$Builder->headers:okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.set(java.lang.String, java.lang.String):okhttp3.Headers$Builder
    }
    public headers(okhttp3.Headers):okhttp3.Response$Builder {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: okhttp3.Response$Builder->headers:okhttp3.Headers$Builder
        // invoke: okhttp3.Headers.newBuilder():okhttp3.Headers$Builder
    }
    public message(java.lang.String):okhttp3.Response$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->message:java.lang.String
    }
    public networkResponse(okhttp3.Response):okhttp3.Response$Builder {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "networkResponse"
        // field-ref: okhttp3.Response$Builder->networkResponse:okhttp3.Response
        // invoke: okhttp3.Response$Builder.checkSupportResponse(java.lang.String, okhttp3.Response):void
    }
    public priorResponse(okhttp3.Response):okhttp3.Response$Builder {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: okhttp3.Response$Builder->priorResponse:okhttp3.Response
        // invoke: okhttp3.Response$Builder.checkPriorResponse(okhttp3.Response):void
    }
    public protocol(okhttp3.Protocol):okhttp3.Response$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->protocol:okhttp3.Protocol
    }
    public receivedResponseAtMillis(long):okhttp3.Response$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->receivedResponseAtMillis:long
    }
    public removeHeader(java.lang.String):okhttp3.Response$Builder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.Response$Builder->headers:okhttp3.Headers$Builder
        // invoke: okhttp3.Headers$Builder.removeAll(java.lang.String):okhttp3.Headers$Builder
    }
    public request(okhttp3.Request):okhttp3.Response$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->request:okhttp3.Request
    }
    public sentRequestAtMillis(long):okhttp3.Response$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.Response$Builder->sentRequestAtMillis:long
    }
}
