package com.google.firebase.crashlytics.internal.network;
// SourceFile: HttpGetRequest.java from classes2.dex
public class HttpGetRequest {
    private static final int DEFAULT_TIMEOUT_MS;
    private static final java.lang.String METHOD_GET;
    private static final int READ_BUFFER_SIZE;
    private final java.util.Map headers;
    private final java.util.Map queryParams;
    private final java.lang.String url;

    public <init>(java.lang.String, java.util.Map):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.firebase.crashlytics.internal.network.HttpGetRequest->url:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.network.HttpGetRequest->queryParams:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.network.HttpGetRequest->headers:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private createParamsString(java.util.Map):java.lang.String {
        // registers=8, insnsUnits=128, instructions=61, tries=0
        // const-string: "="
        // const-string: ""
        // const-string: "&"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private createUrlWithParams(java.lang.String, java.util.Map):java.lang.String {
        // registers=5, insnsUnits=77, instructions=35, tries=0
        // const-string: "?"
        // const-string: "&"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.network.HttpGetRequest.createParamsString(java.util.Map):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private readStream(java.io.InputStream):java.lang.String {
        // registers=6, insnsUnits=38, instructions=19, tries=0
        // const-string: "UTF-8"
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.InputStreamReader
        // type-ref: char[]
        // type-ref: java.lang.StringBuilder
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream, java.lang.String):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.BufferedReader.read(char[]):int
        // invoke: java.lang.StringBuilder.append(char[], int, int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public execute():com.google.firebase.crashlytics.internal.network.HttpResponse {
        // registers=6, insnsUnits=149, instructions=74, tries=3
        // const-string: "GET Request URL: "
        // const-string: "GET"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.URL
        // type-ref: javax.net.ssl.HttpsURLConnection
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: com.google.firebase.crashlytics.internal.network.HttpResponse
        // field-ref: com.google.firebase.crashlytics.internal.network.HttpGetRequest->url:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.network.HttpGetRequest->queryParams:java.util.Map
        // field-ref: com.google.firebase.crashlytics.internal.network.HttpGetRequest->headers:java.util.Map
        // invoke: com.google.firebase.crashlytics.internal.network.HttpGetRequest.createUrlWithParams(java.lang.String, java.util.Map):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: javax.net.ssl.HttpsURLConnection.setReadTimeout(int):void
        // invoke: javax.net.ssl.HttpsURLConnection.setConnectTimeout(int):void
        // invoke: javax.net.ssl.HttpsURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: javax.net.ssl.HttpsURLConnection.addRequestProperty(java.lang.String, java.lang.String):void
        // invoke: javax.net.ssl.HttpsURLConnection.connect():void
        // invoke: javax.net.ssl.HttpsURLConnection.getResponseCode():int
        // invoke: javax.net.ssl.HttpsURLConnection.getInputStream():java.io.InputStream
        // invoke: com.google.firebase.crashlytics.internal.network.HttpGetRequest.readStream(java.io.InputStream):java.lang.String
        // invoke: java.io.InputStream.close():void
        // invoke: javax.net.ssl.HttpsURLConnection.disconnect():void
        // invoke: com.google.firebase.crashlytics.internal.network.HttpResponse.<init>(int, java.lang.String):void
        // invoke: java.io.InputStream.close():void
        // invoke: javax.net.ssl.HttpsURLConnection.disconnect():void
    }
    public header(java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.network.HttpGetRequest {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.network.HttpGetRequest->headers:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public header(java.util.Map$Entry):com.google.firebase.crashlytics.internal.network.HttpGetRequest {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.network.HttpGetRequest.header(java.lang.String, java.lang.String):com.google.firebase.crashlytics.internal.network.HttpGetRequest
    }
}
