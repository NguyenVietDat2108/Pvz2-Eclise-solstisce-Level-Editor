package com.vungle.warren.network;
// SourceFile: HttpException.java from classes2.dex
public class HttpException extends java.lang.RuntimeException {
    private final int code;
    private final java.lang.String message;
    private final com.vungle.warren.network.Response response;

    public <init>(com.vungle.warren.network.Response):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.vungle.warren.network.HttpException->code:int
        // field-ref: com.vungle.warren.network.HttpException->message:java.lang.String
        // field-ref: com.vungle.warren.network.HttpException->response:com.vungle.warren.network.Response
        // invoke: com.vungle.warren.network.HttpException.getMessage(com.vungle.warren.network.Response):java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.vungle.warren.network.Response.code():int
        // invoke: com.vungle.warren.network.Response.message():java.lang.String
    }
    private static getMessage(com.vungle.warren.network.Response):java.lang.String {
        // registers=3, insnsUnits=34, instructions=15, tries=0
        // const-string: "HTTP "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.network.Response.code():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.network.Response.message():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public code():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.HttpException->code:int
    }
    public message():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.HttpException->message:java.lang.String
    }
    public response():com.vungle.warren.network.Response {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.network.HttpException->response:com.vungle.warren.network.Response
    }
}
