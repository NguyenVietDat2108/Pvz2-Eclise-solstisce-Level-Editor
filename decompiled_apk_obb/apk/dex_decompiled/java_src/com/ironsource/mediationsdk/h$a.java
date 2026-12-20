package com.ironsource.mediationsdk;
// from classes2.dex
final class h$a extends android.os.AsyncTask {
    private java.lang.ref.WeakReference a;
    private org.json.JSONObject b;
    private int c;
    private java.lang.String d;
    private java.lang.String e;
    private java.util.List f;
    private com.ironsource.mediationsdk.a.c g;
    private org.json.JSONObject h;
    private long i;
    private int j;
    private java.lang.String k;
    private int l;
    private java.lang.String m;
    private int n;

    <init>(com.ironsource.mediationsdk.g):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "other"
        // const-string: ""
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.h$a->k:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->n:int
        // field-ref: com.ironsource.mediationsdk.h$a->a:java.lang.ref.WeakReference
        // invoke: android.os.AsyncTask.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private a(java.lang.Object[]):java.lang.Boolean {
        // registers=24, insnsUnits=717, instructions=368, tries=12
        // const-string: "decompression error"
        // const-string: "decryption error"
        // const-string: "other"
        // const-string: "Auction Handler: auction trial "
        // const-string: " out of "
        // const-string: " max trials"
        // const-string: "POST"
        // const-string: "Content-Type"
        // const-string: "application/json; charset=utf-8"
        // const-string: "UTF-8"
        // const-string: ""
        // const-string: "compressing and encrypting auction request"
        // const-string: "{\"sk\" : \"%1$s\", \"ct\" : \"%2$s\"}"
        // const-string: "{\"request\" : \"%1$s\"}"
        // const-string: "Auction status not 200 error, error code response from server - "
        // const-string: "ct"
        // const-string: "response"
        // const-string: "decrypting and decompressing auction response"
        // const-string: "empty response"
        // const-string: "Auction decryption error"
        // const-string: "Auction decompression error"
        // const-string: "Auction parsing error"
        // const-string: "parsing"
        // const-string: "getting exception "
        // const-string: "Connection timed out"
        // const-string: "trials_fail"
        // type-ref: java.util.Date
        // type-ref: java.net.URL
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.io.OutputStreamWriter
        // type-ref: java.io.BufferedWriter
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONException
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONException
        // type-ref: org.json.JSONException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.h$a->i:long
        // field-ref: com.ironsource.mediationsdk.h$a->b:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.h$a->n:int
        // field-ref: com.ironsource.mediationsdk.h$a->l:int
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.h$a->b:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.h$a->l:int
        // field-ref: com.ironsource.mediationsdk.h$a->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->n:int
        // field-ref: com.ironsource.mediationsdk.h$a->l:int
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.h$a->l:int
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.h$a->l:int
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.f$a->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.f$a->b:java.util.List
        // field-ref: com.ironsource.mediationsdk.h$a->f:java.util.List
        // field-ref: com.ironsource.mediationsdk.f$a->c:com.ironsource.mediationsdk.a.c
        // field-ref: com.ironsource.mediationsdk.h$a->g:com.ironsource.mediationsdk.a.c
        // field-ref: com.ironsource.mediationsdk.f$a->d:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.h$a->h:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.f$a->e:int
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.f$a->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.h$a->k:java.lang.String
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->k:java.lang.String
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.h$a->k:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.sendAutomationLog(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.lang.String):void
        // invoke: java.io.BufferedWriter.<init>(java.io.Writer):void
        // invoke: com.ironsource.mediationsdk.utils.g.a():com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.d():java.lang.String
        // invoke: org.json.JSONException.getLocalizedMessage():java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.h$a.a():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.compressAndEncrypt(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.encode(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.io.BufferedWriter.write(java.lang.String):void
        // invoke: java.io.BufferedWriter.flush():void
        // invoke: java.io.BufferedWriter.close():void
        // invoke: java.io.OutputStreamWriter.close():void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: android.os.SystemClock.sleep(long):void
        // invoke: com.ironsource.mediationsdk.h$a.a(java.net.HttpURLConnection):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.h$a.a():java.lang.String
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.decryptAndDecompress(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONException.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceAES.decode(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONException.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.a(org.json.JSONObject):com.ironsource.mediationsdk.f$a
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: org.json.JSONException.<init>(java.lang.String):void
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Exception.getMessage():java.lang.String
    }
    private a():java.lang.String {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.ironsource.mediationsdk.h$a->l:int
        // invoke: com.ironsource.mediationsdk.utils.g.a():com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.c():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.g.a():com.ironsource.mediationsdk.utils.g
        // invoke: com.ironsource.mediationsdk.utils.g.b():java.lang.String
    }
    private static a(java.net.HttpURLConnection):java.lang.String {
        // registers=4, insnsUnits=40, instructions=18, tries=0
        // type-ref: java.io.InputStreamReader
        // type-ref: java.io.BufferedReader
        // type-ref: java.lang.StringBuilder
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.io.InputStreamReader.<init>(java.io.InputStream):void
        // invoke: java.io.BufferedReader.<init>(java.io.Reader):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.io.BufferedReader.readLine():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.BufferedReader.close():void
        // invoke: java.io.InputStreamReader.close():void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected final doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.h$a.a(java.lang.Object[]):java.lang.Boolean
    }
    protected final onPostExecute(java.lang.Object):void {
        // registers=13, insnsUnits=67, instructions=34, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: com.ironsource.mediationsdk.g
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.h$a->a:java.lang.ref.WeakReference
        // field-ref: com.ironsource.mediationsdk.h$a->i:long
        // field-ref: com.ironsource.mediationsdk.h$a->f:java.util.List
        // field-ref: com.ironsource.mediationsdk.h$a->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->g:com.ironsource.mediationsdk.a.c
        // field-ref: com.ironsource.mediationsdk.h$a->h:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.h$a->n:int
        // field-ref: com.ironsource.mediationsdk.h$a->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->c:int
        // field-ref: com.ironsource.mediationsdk.h$a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.h$a->j:int
        // field-ref: com.ironsource.mediationsdk.h$a->k:java.lang.String
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.g.a(java.util.List, java.lang.String, com.ironsource.mediationsdk.a.c, org.json.JSONObject, int, long, int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.g.a(int, java.lang.String, int, java.lang.String, long):void
    }
}
