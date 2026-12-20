package com.ea.nimble.pushtng;
// SourceFile: NimbleAndroidHttpRequest.java from classes.dex
public class NimbleAndroidHttpRequest implements com.ea.eadp.http.models.HttpRequest {
    private static final java.lang.String LOG_TAG;
    private java.lang.String body;
    private java.util.HashMap headers;
    private com.ea.nimble.INetwork nimbleNetwork;
    private java.net.URL resource;

    public <init>():void {
        // registers=4, insnsUnits=38, instructions=19, tries=1
        // const-string: "NimbleAndroidHttpRequest"
        // const-string: "NimbleNetwork unavailble at this time."
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->nimbleNetwork:com.ea.nimble.INetwork
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->headers:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ea.nimble.Network.getComponent():com.ea.nimble.INetwork
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    static access$000(com.ea.nimble.pushtng.NimbleAndroidHttpRequest, com.ea.nimble.NetworkConnectionHandle, com.ea.eadp.http.models.HttpRequestListener):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpRequest.sendResponseCallback(com.ea.nimble.NetworkConnectionHandle, com.ea.eadp.http.models.HttpRequestListener):void
    }
    private sendResponseCallback(com.ea.nimble.NetworkConnectionHandle, com.ea.eadp.http.models.HttpRequestListener):void {
        // registers=7, insnsUnits=96, instructions=46, tries=1
        // const-string: "IOException reading response body: "
        // const-string: "NimbleAndroidHttpRequest"
        // type-ref: com.ea.nimble.pushtng.NimbleAndroidHttpResponse
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpResponse.<init>():void
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getStatusCode():int
        // invoke: com.ea.eadp.http.models.HttpResponse.setCode(int):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getUrl():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: com.ea.eadp.http.models.HttpResponse.setUrl(java.lang.String):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getDataStream():java.io.InputStream
        // invoke: com.ea.nimble.Utility.readStringFromStream(java.io.InputStream):java.lang.String
        // invoke: com.ea.eadp.http.models.HttpResponse.setBody(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NetworkConnectionHandle.getResponse():com.ea.nimble.IHttpResponse
        // invoke: com.ea.nimble.IHttpResponse.getHeaders():java.util.Map
        // invoke: com.ea.eadp.http.models.HttpResponse.setHeaders(java.util.Map):void
        // invoke: com.ea.eadp.http.models.HttpRequestListener.onComplete(com.ea.eadp.http.models.HttpResponse):void
    }
    public delete():com.ea.eadp.http.models.HttpResponse {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Synchronous communication not supported."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public deleteAsync(com.ea.eadp.http.models.HttpRequestListener):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Delete requests not supported."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public get():com.ea.eadp.http.models.HttpResponse {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Synchronous communication not supported."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public getAsync(com.ea.eadp.http.models.HttpRequestListener):void {
        // registers=6, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest$1
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->nimbleNetwork:com.ea.nimble.INetwork
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->resource:java.net.URL
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpRequest$1.<init>(com.ea.nimble.pushtng.NimbleAndroidHttpRequest, com.ea.eadp.http.models.HttpRequestListener):void
        // invoke: com.ea.nimble.INetwork.sendGetRequest(java.net.URL, java.util.HashMap, com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle
    }
    public getResource():java.net.URL {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->resource:java.net.URL
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getValueForHeader(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
    }
    public post():com.ea.eadp.http.models.HttpResponse {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Synchronous communication not supported."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public postAsync(com.ea.eadp.http.models.HttpRequestListener):void {
        // registers=7, insnsUnits=30, instructions=14, tries=0
        // const-string: "UTF-8"
        // type-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest$2
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->nimbleNetwork:com.ea.nimble.INetwork
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->resource:java.net.URL
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->headers:java.util.HashMap
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->body:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpRequest$2.<init>(com.ea.nimble.pushtng.NimbleAndroidHttpRequest, com.ea.eadp.http.models.HttpRequestListener):void
        // invoke: com.ea.nimble.INetwork.sendPostRequest(java.net.URL, java.util.HashMap, byte[], com.ea.nimble.NetworkConnectionCallback):com.ea.nimble.NetworkConnectionHandle
    }
    public put():com.ea.eadp.http.models.HttpResponse {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Synchronous communication not supported."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public putAsync(com.ea.eadp.http.models.HttpRequestListener):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Put requests not supported."
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public setBody(java.lang.String):com.ea.eadp.http.models.HttpRequest {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Content-Type"
        // const-string: "application/x-www-form-urlencoded"
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->body:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpRequest.setHeader(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest
    }
    public setBody(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpRequest.setBody(java.lang.String):com.ea.eadp.http.models.HttpRequest
    }
    public setHeader(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->headers:java.util.HashMap
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public setJsonBody(java.lang.String):com.ea.eadp.http.models.HttpRequest {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Content-Type"
        // const-string: "application/json"
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->body:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpRequest.setHeader(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest
    }
    public setJsonBody(java.lang.String, java.lang.String):com.ea.eadp.http.models.HttpRequest {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpRequest.setJsonBody(java.lang.String):com.ea.eadp.http.models.HttpRequest
    }
    public setResource(java.net.URL):com.ea.eadp.http.models.HttpRequest {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.pushtng.NimbleAndroidHttpRequest->resource:java.net.URL
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
}
