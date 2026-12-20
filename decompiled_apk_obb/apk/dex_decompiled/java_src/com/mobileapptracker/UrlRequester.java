package com.mobileapptracker;
// from classes2.dex
public class UrlRequester {
    private org.apache.http.client.HttpClient a;

    public <init>():void {
        // registers=6, insnsUnits=82, instructions=34, tries=0
        // const-string: "http"
        // const-string: "https"
        // const-string: "UTF-8"
        // type-ref: org.apache.http.conn.scheme.SchemeRegistry
        // type-ref: org.apache.http.conn.scheme.Scheme
        // type-ref: org.apache.http.conn.scheme.Scheme
        // type-ref: org.apache.http.params.BasicHttpParams
        // type-ref: org.apache.http.impl.conn.tsccm.ThreadSafeClientConnManager
        // type-ref: org.apache.http.impl.client.DefaultHttpClient
        // field-ref: org.apache.http.HttpVersion->HTTP_1_1:org.apache.http.HttpVersion
        // field-ref: com.mobileapptracker.UrlRequester->a:org.apache.http.client.HttpClient
        // invoke: java.lang.Object.<init>():void
        // invoke: org.apache.http.conn.scheme.SchemeRegistry.<init>():void
        // invoke: org.apache.http.conn.scheme.PlainSocketFactory.getSocketFactory():org.apache.http.conn.scheme.PlainSocketFactory
        // invoke: org.apache.http.conn.scheme.Scheme.<init>(java.lang.String, org.apache.http.conn.scheme.SocketFactory, int):void
        // invoke: org.apache.http.conn.scheme.SchemeRegistry.register(org.apache.http.conn.scheme.Scheme):org.apache.http.conn.scheme.Scheme
        // invoke: org.apache.http.conn.ssl.SSLSocketFactory.getSocketFactory():org.apache.http.conn.ssl.SSLSocketFactory
        // invoke: org.apache.http.conn.scheme.Scheme.<init>(java.lang.String, org.apache.http.conn.scheme.SocketFactory, int):void
        // invoke: org.apache.http.conn.scheme.SchemeRegistry.register(org.apache.http.conn.scheme.Scheme):org.apache.http.conn.scheme.Scheme
        // invoke: org.apache.http.params.BasicHttpParams.<init>():void
        // invoke: org.apache.http.params.HttpProtocolParams.setVersion(org.apache.http.params.HttpParams, org.apache.http.ProtocolVersion):void
        // invoke: org.apache.http.params.HttpProtocolParams.setContentCharset(org.apache.http.params.HttpParams, java.lang.String):void
        // invoke: org.apache.http.params.HttpConnectionParams.setSocketBufferSize(org.apache.http.params.HttpParams, int):void
        // invoke: org.apache.http.params.HttpConnectionParams.setConnectionTimeout(org.apache.http.params.HttpParams, int):void
        // invoke: org.apache.http.params.HttpConnectionParams.setSoTimeout(org.apache.http.params.HttpParams, int):void
        // invoke: org.apache.http.impl.conn.tsccm.ThreadSafeClientConnManager.<init>(org.apache.http.params.HttpParams, org.apache.http.conn.scheme.SchemeRegistry):void
        // invoke: org.apache.http.impl.client.DefaultHttpClient.<init>(org.apache.http.conn.ClientConnectionManager, org.apache.http.params.HttpParams):void
    }
    public requestUrl(java.lang.String, org.json.JSONObject):org.json.JSONObject {
        // registers=7, insnsUnits=182, instructions=87, tries=3
        // const-string: "application/json"
        // const-string: "MobileAppTracker"
        // const-string: "Request was sent"
        // const-string: "UTF-8"
        // const-string: "\n"
        // const-string: "Request failed with status "
        // type-ref: org.apache.http.entity.StringEntity
        // type-ref: org.apache.http.client.methods.HttpPost
        // type-ref: org.apache.http.client.methods.HttpGet
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.InputStreamReader
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONTokener
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.mobileapptracker.UrlRequester->a:org.apache.http.client.HttpClient
        // field-ref: com.mobileapptracker.UrlRequester->a:org.apache.http.client.HttpClient
        // invoke: org.json.JSONObject.length():int
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: org.apache.http.entity.StringEntity.<init>(java.lang.String):void
        // invoke: org.apache.http.entity.StringEntity.setContentType(java.lang.String):void
        // invoke: org.apache.http.client.methods.HttpPost.<init>(java.lang.String):void
        // invoke: org.apache.http.client.methods.HttpPost.setEntity(org.apache.http.HttpEntity):void
        // invoke: org.apache.http.client.HttpClient.execute(org.apache.http.client.methods.HttpUriRequest):org.apache.http.HttpResponse
        // invoke: org.apache.http.client.methods.HttpGet.<init>(java.lang.String):void
        // invoke: org.apache.http.client.HttpClient.execute(org.apache.http.client.methods.HttpUriRequest):org.apache.http.HttpResponse
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: org.apache.http.HttpResponse.getStatusLine():org.apache.http.StatusLine
        // invoke: org.apache.http.StatusLine.getStatusCode():int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: org.apache.http.HttpResponse.getEntity():org.apache.http.HttpEntity
        // invoke: org.apache.http.HttpEntity.getContent():java.io.InputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.lang.String):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONTokener.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.<init>(org.json.JSONTokener):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: org.apache.http.StatusLine.getStatusCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: org.apache.http.HttpResponse.getEntity():org.apache.http.HttpEntity
        // invoke: org.apache.http.HttpEntity.getContent():java.io.InputStream
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
