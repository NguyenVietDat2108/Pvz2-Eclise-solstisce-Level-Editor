package com.ironsource.mediationsdk.server;
// from classes2.dex
final class HttpFunctions$1 implements java.lang.Runnable {
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;
    private java.lang.String d;
    private com.ironsource.mediationsdk.server.a e;

    <init>(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.ironsource.mediationsdk.server.a):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->e:com.ironsource.mediationsdk.server.a
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=9, insnsUnits=208, instructions=100, tries=6
        // const-string: "Authorization"
        // const-string: "POST"
        // const-string: "UTF-8"
        // const-string: "invalid response code "
        // const-string: " sending request"
        // const-string: "exception while sending request "
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.io.BufferedWriter
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->e:com.ironsource.mediationsdk.server.a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.server.HttpFunctions$1->e:com.ironsource.mediationsdk.server.a
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getBase64Auth(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.lang.String):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer):void
        // invoke: java.io.BufferedWriter.write(java.lang.String):void
        // invoke: java.io.BufferedWriter.flush():void
        // invoke: java.io.BufferedWriter.close():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.server.a.a(boolean):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.server.a.a(boolean):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.io.IOException.printStackTrace():void
        // invoke: java.net.HttpURLConnection.disconnect():void
    }
}
