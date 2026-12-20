package com.facebook.ads.internal.dynamicloading;
// SourceFile: DexLoadErrorReporter.java from classes.dex
class DexLoadErrorReporter$1 extends java.lang.Thread {
    final android.content.Context val$context;
    final java.lang.String val$error;

    <init>(android.content.Context, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter$1->val$context:android.content.Context
        // field-ref: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter$1->val$error:java.lang.String
        // invoke: java.lang.Thread.<init>():void
    }
    public run():void {
        // registers=23, insnsUnits=424, instructions=202, tries=12
        // const-string: "data"
        // const-string: ""
        // const-string: "0"
        // const-string: "attempt"
        // const-string: "UTF-8"
        // const-string: "Can't close connection."
        // const-string: "FBAudienceNetwork"
        // const-string: "https://www.facebook.com/adnw_logging/"
        // const-string: "POST"
        // const-string: "Content-Type"
        // const-string: "application/x-www-form-urlencoded;charset=UTF-8"
        // const-string: "Accept"
        // const-string: "application/json"
        // const-string: "Accept-Charset"
        // const-string: "user-agent"
        // const-string: "[FBAN/AudienceNetworkForAndroid;FBSN/Android]"
        // const-string: "subtype"
        // const-string: "generic"
        // const-string: "subtype_code"
        // const-string: "1320"
        // const-string: "caught_exception"
        // const-string: "1"
        // const-string: "stacktrace"
        // const-string: "id"
        // const-string: "type"
        // const-string: "debug"
        // const-string: "session_time"
        // const-string: "time"
        // const-string: "session_id"
        // const-string: "events"
        // const-string: "payload="
        // const-string: "Can't send error."
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // type-ref: java.io.DataOutputStream
        // type-ref: java.lang.StringBuilder
        // type-ref: byte[]
        // type-ref: java.io.ByteArrayOutputStream
        // field-ref: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter$1->val$context:android.content.Context
        // field-ref: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter$1->val$error:java.lang.String
        // field-ref: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter$1->val$context:android.content.Context
        // invoke: java.lang.Thread.run():void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter.access$000(android.content.Context, org.json.JSONObject, java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter.access$000(android.content.Context, org.json.JSONObject, java.lang.String):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.net.URLEncoder.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.DataOutputStream.writeBytes(java.lang.String):void
        // invoke: java.io.DataOutputStream.flush():void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStream.read(byte[]):int
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
        // invoke: java.io.ByteArrayOutputStream.flush():void
        // invoke: java.io.DataOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.InputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.DataOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.InputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.DataOutputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.InputStream.close():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.net.HttpURLConnection.disconnect():void
    }
}
