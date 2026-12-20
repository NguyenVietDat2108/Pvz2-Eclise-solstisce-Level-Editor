package com.unity3d.services.core.request;
// SourceFile: WebRequest.java from classes2.dex
public class WebRequest {
    private java.io.ByteArrayOutputStream _baos;
    private java.lang.String _body;
    private boolean _canceled;
    private int _connectTimeout;
    private long _contentLength;
    private java.util.Map _headers;
    private com.unity3d.services.core.request.IWebRequestProgressListener _progressListener;
    private int _readTimeout;
    private java.lang.String _requestType;
    private int _responseCode;
    private java.util.Map _responseHeaders;
    private java.net.URL _url;

    public <init>(java.lang.String, java.lang.String, java.util.Map):void {
        // registers=10, insnsUnits=12, instructions=8, tries=0
        // invoke: com.unity3d.services.core.request.WebRequest.<init>(java.lang.String, java.lang.String, java.util.Map, int, int):void
    }
    public <init>(java.lang.String, java.lang.String, java.util.Map, int, int):void {
        // registers=8, insnsUnits=37, instructions=19, tries=0
        // type-ref: java.net.URL
        // field-ref: com.unity3d.services.core.request.WebRequest$RequestType->GET:com.unity3d.services.core.request.WebRequest$RequestType
        // field-ref: com.unity3d.services.core.request.WebRequest->_requestType:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequest->_responseCode:int
        // field-ref: com.unity3d.services.core.request.WebRequest->_contentLength:long
        // field-ref: com.unity3d.services.core.request.WebRequest->_canceled:boolean
        // field-ref: com.unity3d.services.core.request.WebRequest->_url:java.net.URL
        // field-ref: com.unity3d.services.core.request.WebRequest->_requestType:java.lang.String
        // field-ref: com.unity3d.services.core.request.WebRequest->_headers:java.util.Map
        // field-ref: com.unity3d.services.core.request.WebRequest->_connectTimeout:int
        // field-ref: com.unity3d.services.core.request.WebRequest->_readTimeout:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.core.request.WebRequest$RequestType.name():java.lang.String
        // invoke: java.net.URL.<init>(java.lang.String):void
    }
    private getHttpUrlConnectionWithHeaders():java.net.HttpURLConnection {
        // registers=8, insnsUnits=306, instructions=145, tries=3
        // const-string: "https://"
        // const-string: "Open HTTPS connection: "
        // const-string: "http://"
        // const-string: "Setting header: "
        // const-string: "="
        // const-string: "Set Request Method: "
        // const-string: ", "
        // const-string: "Open HTTP connection: "
        // const-string: "Invalid url-protocol in url: "
        // type-ref: javax.net.ssl.HttpsURLConnection
        // type-ref: com.unity3d.services.core.request.NetworkIOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.NetworkIOException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.NetworkIOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.request.WebRequest.getUrl():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.unity3d.services.core.request.WebRequest.getUrl():java.net.URL
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.NetworkIOException.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequest.getUrl():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.unity3d.services.core.request.WebRequest.getUrl():java.net.URL
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: com.unity3d.services.core.request.WebRequest.getConnectTimeout():int
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: com.unity3d.services.core.request.WebRequest.getReadTimeout():int
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: com.unity3d.services.core.request.WebRequest.getRequestType():java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequest.getHeaders():java.util.Map
        // invoke: com.unity3d.services.core.request.WebRequest.getHeaders():java.util.Map
        // invoke: java.util.Map.size():int
        // invoke: com.unity3d.services.core.request.WebRequest.getHeaders():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.core.request.WebRequest.getHeaders():java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.request.WebRequest.getRequestType():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.net.ProtocolException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.NetworkIOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.NetworkIOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.core.request.WebRequest.getUrl():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public cancel():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_canceled:boolean
    }
    public getBody():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_body:java.lang.String
    }
    public getConnectTimeout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_connectTimeout:int
    }
    public getContentLength():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_contentLength:long
    }
    public getHeaders():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_headers:java.util.Map
    }
    public getQuery():java.lang.String {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_url:java.net.URL
        // invoke: java.net.URL.getQuery():java.lang.String
    }
    public getReadTimeout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_readTimeout:int
    }
    public getRequestType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_requestType:java.lang.String
    }
    public getResponseCode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_responseCode:int
    }
    public getResponseHeaders():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_responseHeaders:java.util.Map
    }
    public getUrl():java.net.URL {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_url:java.net.URL
    }
    public isCanceled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_canceled:boolean
    }
    public makeRequest():java.lang.String {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "UTF-8"
        // type-ref: java.io.ByteArrayOutputStream
        // field-ref: com.unity3d.services.core.request.WebRequest->_baos:java.io.ByteArrayOutputStream
        // field-ref: com.unity3d.services.core.request.WebRequest->_baos:java.io.ByteArrayOutputStream
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: com.unity3d.services.core.request.WebRequest.makeStreamRequest(java.io.OutputStream):long
        // invoke: java.io.ByteArrayOutputStream.toString(java.lang.String):java.lang.String
    }
    public makeStreamRequest(java.io.OutputStream):long {
        // registers=20, insnsUnits=413, instructions=212, tries=8
        // const-string: "Error closing writer"
        // const-string: "UTF-8"
        // const-string: "Error while writing POST params"
        // const-string: "Error writing POST params: "
        // const-string: "X-OrigLength"
        // const-string: "Unknown Exception: "
        // const-string: "Network exception: "
        // const-string: "Can't open error stream: "
        // const-string: "Response code: "
        // type-ref: java.io.PrintWriter
        // type-ref: java.io.OutputStreamWriter
        // type-ref: com.unity3d.services.core.request.NetworkIOException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.ByteArrayOutputStream
        // type-ref: java.io.BufferedInputStream
        // type-ref: byte[]
        // type-ref: java.lang.Exception
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.NetworkIOException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.NetworkIOException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.request.NetworkIOException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.core.request.WebRequest$RequestType->POST:com.unity3d.services.core.request.WebRequest$RequestType
        // field-ref: com.unity3d.services.core.request.WebRequest->_responseCode:int
        // field-ref: com.unity3d.services.core.request.WebRequest->_contentLength:long
        // field-ref: com.unity3d.services.core.request.WebRequest->_contentLength:long
        // field-ref: com.unity3d.services.core.request.WebRequest->_baos:java.io.ByteArrayOutputStream
        // field-ref: com.unity3d.services.core.request.WebRequest->_contentLength:long
        // field-ref: com.unity3d.services.core.request.WebRequest->_contentLength:long
        // field-ref: com.unity3d.services.core.request.WebRequest->_baos:java.io.ByteArrayOutputStream
        // field-ref: com.unity3d.services.core.request.WebRequest->_responseHeaders:java.util.Map
        // field-ref: com.unity3d.services.core.request.WebRequest->_progressListener:com.unity3d.services.core.request.IWebRequestProgressListener
        // field-ref: com.unity3d.services.core.request.WebRequest->_contentLength:long
        // field-ref: com.unity3d.services.core.request.WebRequest->_responseCode:int
        // field-ref: com.unity3d.services.core.request.WebRequest->_responseHeaders:java.util.Map
        // field-ref: com.unity3d.services.core.request.WebRequest->_progressListener:com.unity3d.services.core.request.IWebRequestProgressListener
        // field-ref: com.unity3d.services.core.request.WebRequest->_contentLength:long
        // invoke: com.unity3d.services.core.request.WebRequest.getHttpUrlConnectionWithHeaders():java.net.HttpURLConnection
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: com.unity3d.services.core.request.WebRequest.getRequestType():java.lang.String
        // invoke: com.unity3d.services.core.request.WebRequest$RequestType.name():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.lang.String):void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer, boolean):void
        // invoke: com.unity3d.services.core.request.WebRequest.getBody():java.lang.String
        // invoke: com.unity3d.services.core.request.WebRequest.getQuery():java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequest.getBody():java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.flush():void
        // invoke: java.io.PrintWriter.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.NetworkIOException.<init>(java.lang.String):void
        // invoke: java.io.PrintWriter.close():void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getContentLength():int
        // invoke: java.net.HttpURLConnection.getHeaderFieldInt(java.lang.String, int):int
        // invoke: java.io.ByteArrayOutputStream.<init>(int):void
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getErrorStream():java.io.InputStream
        // invoke: com.unity3d.services.core.request.WebRequest.getUrl():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.IWebRequestProgressListener.onRequestStart(java.lang.String, long, int, java.util.Map):void
        // invoke: java.io.BufferedInputStream.<init>(java.io.InputStream):void
        // invoke: com.unity3d.services.core.request.WebRequest.isCanceled():boolean
        // invoke: java.io.BufferedInputStream.read(byte[]):int
        // invoke: java.io.OutputStream.write(byte[], int, int):void
        // invoke: com.unity3d.services.core.request.WebRequest.getUrl():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.IWebRequestProgressListener.onRequestProgress(java.lang.String, long, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.NetworkIOException.<init>(java.lang.String):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.OutputStream.flush():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.NetworkIOException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.request.NetworkIOException.<init>(java.lang.String):void
    }
    public setBody(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_body:java.lang.String
    }
    public setConnectTimeout(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_connectTimeout:int
    }
    public setProgressListener(com.unity3d.services.core.request.IWebRequestProgressListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_progressListener:com.unity3d.services.core.request.IWebRequestProgressListener
    }
    public setReadTimeout(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.request.WebRequest->_readTimeout:int
    }
}
