package com.ea.nimble;
// SourceFile: HttpRequest.java from classes.dex
public class HttpRequest implements com.ea.nimble.IHttpRequest {
    private static int DEFAULT_NETWORK_TIMEOUT;
    public java.io.ByteArrayOutputStream data;
    public java.util.HashMap headers;
    public com.ea.nimble.IHttpRequest$Method method;
    public boolean runInBackground;
    public java.lang.String targetFilePath;
    public double timeout;
    public java.net.URL url;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // field-ref: com.ea.nimble.IHttpRequest$Method->GET:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.HttpRequest->DEFAULT_NETWORK_TIMEOUT:int
        // field-ref: com.ea.nimble.HttpRequest->timeout:double
        // field-ref: com.ea.nimble.HttpRequest->targetFilePath:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(java.net.URL):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // invoke: com.ea.nimble.HttpRequest.<init>():void
    }
    public getData():byte[] {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.HttpRequest->data:java.io.ByteArrayOutputStream
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
    }
    public getHeaders():java.util.HashMap {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpRequest->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getHeaders():java.util.Map {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ea.nimble.HttpRequest.getHeaders():java.util.HashMap
    }
    public getMethod():com.ea.nimble.IHttpRequest$Method {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpRequest->method:com.ea.nimble.IHttpRequest$Method
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getRunInBackground():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpRequest->runInBackground:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getTargetFilePath():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpRequest->targetFilePath:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getTimeout():double {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpRequest->timeout:double
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getUrl():java.net.URL {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpRequest->url:java.net.URL
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
}
