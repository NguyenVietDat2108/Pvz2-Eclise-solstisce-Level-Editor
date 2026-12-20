package com.ironsource.mediationsdk.server;
// from classes2.dex
public class HttpFunctions {
    public static final java.lang.String ERROR_PREFIX;
    private static final java.util.concurrent.ExecutorService a;

    static <clinit>():void {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions->a:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getStringFromURL(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.ironsource.mediationsdk.server.HttpFunctions.getStringFromURL(java.lang.String, com.ironsource.mediationsdk.E$a):java.lang.String
    }
    public static getStringFromURL(java.lang.String, com.ironsource.mediationsdk.E$a):java.lang.String {
        // registers=6, insnsUnits=151, instructions=79, tries=4
        // const-string: "GET"
        // const-string: "Bad Request - 400"
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.io.BufferedReader
        // type-ref: java.io.InputStreamReader
        // type-ref: java.lang.StringBuilder
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.ironsource.mediationsdk.E$a.a(java.lang.String):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.BufferedReader.close():void
    }
    public static sendPostRequest(java.lang.String, java.lang.String, com.ironsource.mediationsdk.server.a):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.server.HttpFunctions.sendPostRequestWithAutho(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.ironsource.mediationsdk.server.a):void
    }
    public static sendPostRequestWithAutho(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.ironsource.mediationsdk.server.a):void {
        // registers=13, insnsUnits=17, instructions=11, tries=0
        // type-ref: com.ironsource.mediationsdk.server.HttpFunctions$1
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions->a:java.util.concurrent.ExecutorService
        // invoke: com.ironsource.mediationsdk.server.HttpFunctions$1.<init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.ironsource.mediationsdk.server.a):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
}
