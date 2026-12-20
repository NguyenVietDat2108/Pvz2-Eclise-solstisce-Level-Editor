package com.vungle.warren.network;
// SourceFile: Response.java from classes2.dex
public final class Response {
    private final java.lang.Object body;
    private final okhttp3.ResponseBody errorBody;
    private final okhttp3.Response rawResponse;

    private <init>(okhttp3.Response, java.lang.Object, okhttp3.ResponseBody):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.network.Response->rawResponse:okhttp3.Response
        // field-ref: com.vungle.warren.network.Response->body:java.lang.Object
        // field-ref: com.vungle.warren.network.Response->errorBody:okhttp3.ResponseBody
        // invoke: java.lang.Object.<init>():void
    }
    public static error(int, okhttp3.ResponseBody):com.vungle.warren.network.Response {
        // registers=4, insnsUnits=76, instructions=36, tries=0
        // const-string: "Response.error()"
        // const-string: "http://localhost/"
        // const-string: "code < 400: "
        // type-ref: okhttp3.Response$Builder
        // type-ref: okhttp3.Request$Builder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // invoke: okhttp3.Response$Builder.<init>():void
        // invoke: okhttp3.Response$Builder.code(int):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.message(java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.protocol(okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.Request$Builder.<init>():void
        // invoke: okhttp3.Request$Builder.url(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: com.vungle.warren.network.Response.error(okhttp3.ResponseBody, okhttp3.Response):com.vungle.warren.network.Response
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static error(okhttp3.ResponseBody, okhttp3.Response):com.vungle.warren.network.Response {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "rawResponse should not be successful response"
        // type-ref: com.vungle.warren.network.Response
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okhttp3.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.network.Response.<init>(okhttp3.Response, java.lang.Object, okhttp3.ResponseBody):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static success(java.lang.Object):com.vungle.warren.network.Response {
        // registers=4, insnsUnits=51, instructions=25, tries=0
        // const-string: "OK"
        // const-string: "http://localhost/"
        // type-ref: okhttp3.Response$Builder
        // type-ref: okhttp3.Request$Builder
        // field-ref: okhttp3.Protocol->HTTP_1_1:okhttp3.Protocol
        // invoke: okhttp3.Response$Builder.<init>():void
        // invoke: okhttp3.Response$Builder.code(int):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.message(java.lang.String):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.protocol(okhttp3.Protocol):okhttp3.Response$Builder
        // invoke: okhttp3.Request$Builder.<init>():void
        // invoke: okhttp3.Request$Builder.url(java.lang.String):okhttp3.Request$Builder
        // invoke: okhttp3.Request$Builder.build():okhttp3.Request
        // invoke: okhttp3.Response$Builder.request(okhttp3.Request):okhttp3.Response$Builder
        // invoke: okhttp3.Response$Builder.build():okhttp3.Response
        // invoke: com.vungle.warren.network.Response.success(java.lang.Object, okhttp3.Response):com.vungle.warren.network.Response
    }
    public static success(java.lang.Object, okhttp3.Response):com.vungle.warren.network.Response {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "rawResponse must be successful response"
        // type-ref: com.vungle.warren.network.Response
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okhttp3.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.network.Response.<init>(okhttp3.Response, java.lang.Object, okhttp3.ResponseBody):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public body():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.Response->body:java.lang.Object
    }
    public code():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.Response->rawResponse:okhttp3.Response
        // invoke: okhttp3.Response.code():int
    }
    public errorBody():okhttp3.ResponseBody {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.Response->errorBody:okhttp3.ResponseBody
    }
    public headers():okhttp3.Headers {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.Response->rawResponse:okhttp3.Response
        // invoke: okhttp3.Response.headers():okhttp3.Headers
    }
    public isSuccessful():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.Response->rawResponse:okhttp3.Response
        // invoke: okhttp3.Response.isSuccessful():boolean
    }
    public message():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.Response->rawResponse:okhttp3.Response
        // invoke: okhttp3.Response.message():java.lang.String
    }
    public raw():okhttp3.Response {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.Response->rawResponse:okhttp3.Response
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.network.Response->rawResponse:okhttp3.Response
        // invoke: okhttp3.Response.toString():java.lang.String
    }
}
