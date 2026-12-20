package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class y {
    private java.net.URL a;

    <init>(java.net.URL):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.y->a:java.net.URL
        // invoke: java.lang.Object.<init>():void
    }
    public a(java.lang.String):int {
        // registers=8, insnsUnits=152, instructions=87, tries=6
        // const-string: "POST"
        // const-string: "Content-Encoding"
        // const-string: "gzip"
        // const-string: "Content-Type"
        // const-string: "application/json"
        // const-string: "UTF-8"
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.util.zip.GZIPOutputStream
        // type-ref: java.io.DataOutputStream
        // field-ref: com.adcolony.sdk.y->a:java.net.URL
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.util.zip.GZIPOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: java.io.DataOutputStream.close():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.DataOutputStream.close():void
        // invoke: java.util.zip.GZIPOutputStream.close():void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
    }
}
