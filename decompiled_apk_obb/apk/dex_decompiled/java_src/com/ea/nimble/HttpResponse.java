package com.ea.nimble;
// SourceFile: HttpResponse.java from classes.dex
public class HttpResponse implements com.ea.nimble.IHttpResponse {
    public com.ea.nimble.ByteBufferIOStream data;
    public long downloadedContentLength;
    public java.lang.Exception error;
    public long expectedContentLength;
    public java.util.HashMap headers;
    public boolean isCompleted;
    public long lastModified;
    public int statusCode;
    public java.net.URL url;

    public <init>():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.ea.nimble.ByteBufferIOStream
        // field-ref: com.ea.nimble.HttpResponse->url:java.net.URL
        // field-ref: com.ea.nimble.HttpResponse->isCompleted:boolean
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // field-ref: com.ea.nimble.HttpResponse->headers:java.util.HashMap
        // field-ref: com.ea.nimble.HttpResponse->expectedContentLength:long
        // field-ref: com.ea.nimble.HttpResponse->downloadedContentLength:long
        // field-ref: com.ea.nimble.HttpResponse->lastModified:long
        // field-ref: com.ea.nimble.HttpResponse->data:com.ea.nimble.ByteBufferIOStream
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.ByteBufferIOStream.<init>():void
    }
    public getDataStream():java.io.InputStream {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ea.nimble.HttpResponse->data:com.ea.nimble.ByteBufferIOStream
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ByteBufferIOStream.getInputStream():java.io.InputStream
    }
    public getDownloadedContentLength():long {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpResponse->downloadedContentLength:long
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getError():java.lang.Exception {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpResponse->error:java.lang.Exception
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getExpectedContentLength():long {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpResponse->expectedContentLength:long
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getHeaders():java.util.Map {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpResponse->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getLastModified():java.util.Date {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // type-ref: java.util.Date
        // type-ref: java.util.Date
        // field-ref: com.ea.nimble.HttpResponse->lastModified:long
        // field-ref: com.ea.nimble.HttpResponse->lastModified:long
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.<init>(long):void
    }
    public getStatusCode():int {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpResponse->statusCode:int
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getUrl():java.net.URL {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpResponse->url:java.net.URL
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public isCompleted():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.HttpResponse->isCompleted:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
}
