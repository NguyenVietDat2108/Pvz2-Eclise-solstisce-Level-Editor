package com.applovin.impl.sdk.network;
// from classes.dex
public class b {
    private static final java.util.List a;
    private final com.applovin.impl.sdk.k b;
    private final com.applovin.impl.sdk.r c;
    private com.applovin.impl.sdk.network.b$b d;

    static <clinit>():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "5.0/i"
        // const-string: "4.0/ad"
        // const-string: "1.0/mediate"
        // type-ref: java.lang.String[]
        // field-ref: com.applovin.impl.sdk.network.b->a:java.util.List
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public <init>(com.applovin.impl.sdk.k):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
    }
    private a(java.lang.Throwable):int {
        // registers=3, insnsUnits=30, instructions=18, tries=0
        // type-ref: java.net.UnknownHostException
        // type-ref: java.net.SocketTimeoutException
        // type-ref: java.io.IOException
        // type-ref: org.json.JSONException
    }
    private a(java.lang.String, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=77, instructions=39, tries=0
        // const-string: "Failed to process response of type '"
        // const-string: "'"
        // const-string: "ConnectionManager"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: com.applovin.impl.sdk.utils.p
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // invoke: java.lang.String.length():int
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.q.a(java.lang.String, com.applovin.impl.sdk.k):com.applovin.impl.sdk.utils.p
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    private a(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=39, instructions=17, tries=0
        // const-string: "#"
        // const-string: " \""
        // const-string: "\""
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.StringUtils.getHostAndPath(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private a(java.lang.String, java.lang.String, java.util.Map, int):java.net.HttpURLConnection {
        // registers=6, insnsUnits=116, instructions=56, tries=0
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cT:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cU:com.applovin.impl.sdk.c.b
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setDefaultUseCaches(boolean):void
        // invoke: java.net.HttpURLConnection.setAllowUserInteraction(boolean):void
        // invoke: java.net.HttpURLConnection.setUseCaches(boolean):void
        // invoke: java.net.HttpURLConnection.setInstanceFollowRedirects(boolean):void
        // invoke: java.net.HttpURLConnection.setDoInput(boolean):void
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
    }
    private a(int, java.lang.String):void {
        // registers=6, insnsUnits=60, instructions=29, tries=1
        // const-string: "Failed to track response code for "
        // const-string: "ConnectionManager"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ag:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.network.e.a(int, java.lang.String, android.content.Context):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private a(java.lang.String, java.lang.String, int, long):void {
        // registers=10, insnsUnits=76, instructions=34, tries=0
        // const-string: "Successful "
        // const-string: " returned "
        // const-string: " in "
        // const-string: " s over "
        // const-string: " to "
        // const-string: "ConnectionManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.g.f(com.applovin.impl.sdk.k):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    private a(java.lang.String, java.lang.String, int, long, java.lang.Throwable):void {
        // registers=11, insnsUnits=76, instructions=34, tries=0
        // const-string: "Failed "
        // const-string: " returned "
        // const-string: " in "
        // const-string: " s over "
        // const-string: " to "
        // const-string: "ConnectionManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.g.f(com.applovin.impl.sdk.k):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public a():com.applovin.impl.sdk.network.b$b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.network.b->d:com.applovin.impl.sdk.network.b$b
    }
    public a(com.applovin.impl.sdk.network.c, com.applovin.impl.sdk.network.b$a, com.applovin.impl.sdk.network.b$c):void {
        // registers=31, insnsUnits=1171, instructions=613, tries=28
        // const-string: "http"
        // const-string: "ConnectionManager"
        // const-string: "Requested postback submission to non HTTP endpoint "
        // const-string: "; skipping..."
        // const-string: "https://"
        // const-string: "Plaintext HTTP operation requested; upgrading to HTTPS due to universal SSL setting..."
        // const-string: "http://"
        // const-string: "current_retry_attempt"
        // const-string: "query"
        // const-string: "p"
        // const-string: "Sending "
        // const-string: " request to id=#"
        // const-string: " \""
        // const-string: "\"..."
        // const-string: "body"
        // const-string: "UTF-8"
        // const-string: "Failed to gzip POST body for request "
        // const-string: "Request to "
        // const-string: " is "
        // const-string: "Content-Type"
        // const-string: "application/json; charset=utf-8"
        // const-string: "Content-Encoding"
        // const-string: "gzip"
        // const-string: "UTF8"
        // const-string: "request"
        // const-string: "ref"
        // const-string: "response"
        // const-string: "rdf"
        // const-string: "Unable to parse response from "
        // const-string: "No callback specified"
        // const-string: "No method specified"
        // const-string: "No endpoint specified"
        // const-string: "No request specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.PrintWriter
        // type-ref: java.io.OutputStreamWriter
        // type-ref: com.applovin.impl.sdk.network.b$b
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cV:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dk:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->a:java.util.List
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->et:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.network.b->d:com.applovin.impl.sdk.network.b$b
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->i:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.network.b->b:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.network.c.a():java.lang.String
        // invoke: com.applovin.impl.sdk.network.c.b():java.lang.String
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.b$c.a(int, java.lang.String, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.sdk.network.c.n():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.getServerAdjustedUnixTimestampMillis(com.applovin.impl.sdk.k):long
        // invoke: com.applovin.impl.sdk.network.c.c():java.util.Map
        // invoke: com.applovin.impl.sdk.network.c.c():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.network.c.i():int
        // invoke: com.applovin.impl.sdk.network.c.c():java.util.Map
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.network.c.i():int
        // invoke: com.applovin.impl.sdk.network.c.i():int
        // invoke: com.applovin.impl.sdk.network.c.i():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.encodeUrlMap(java.util.Map, boolean):java.lang.String
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.k.a(java.lang.String, java.lang.String, long):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.appendQueryParameter(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.appendQueryParameters(java.lang.String, java.util.Map, boolean):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.utils.StringUtils.getHostAndPath(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.endsWith(java.lang.String, java.util.List):java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.StringUtils.getHostAndPath(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.c.d():java.util.Map
        // invoke: com.applovin.impl.sdk.network.c.j():int
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String, java.lang.String, java.util.Map, int):java.net.HttpURLConnection
        // invoke: com.applovin.impl.sdk.network.c.e():org.json.JSONObject
        // invoke: com.applovin.impl.sdk.network.c.e():org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.k.a(java.lang.String, java.lang.String, long):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c.e():org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.network.c.e():org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.network.c.o():boolean
        // invoke: java.lang.String.length():int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: com.applovin.impl.sdk.utils.Utils.gzip(byte[]):byte[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: com.applovin.impl.sdk.network.c.o():boolean
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: java.net.HttpURLConnection.setFixedLengthStreamingMode(int):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStream.write(byte[]):void
        // invoke: java.io.OutputStream.close():void
        // invoke: java.nio.charset.Charset.forName(java.lang.String):java.nio.charset.Charset
        // invoke: java.lang.String.getBytes(java.nio.charset.Charset):byte[]
        // invoke: java.net.HttpURLConnection.setFixedLengthStreamingMode(int):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.OutputStreamWriter.<init>(java.io.OutputStream, java.lang.String):void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.close():void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.utils.StringUtils.getHostAndPath(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.u():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.sdk.AppLovinEventService.trackEvent(java.lang.String, java.util.Map):void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: com.applovin.impl.sdk.network.b.a(int, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.network.b$a.a(com.applovin.impl.sdk.network.b$a, long):void
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String, java.lang.String, int, long):void
        // invoke: com.applovin.impl.sdk.utils.g.a(java.io.InputStream, com.applovin.impl.sdk.k):java.lang.String
        // invoke: com.applovin.impl.sdk.r.a(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: com.applovin.impl.sdk.network.b$a.b(com.applovin.impl.sdk.network.b$a, long):void
        // invoke: com.applovin.impl.sdk.network.c.p():boolean
        // invoke: com.applovin.impl.sdk.network.c.a():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.applovin.impl.sdk.network.b$b.<init>(java.lang.String, long, long):void
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.k.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.getHostAndPath(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.k.u():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.sdk.AppLovinEventService.trackEvent(java.lang.String, java.util.Map):void
        // invoke: com.applovin.impl.sdk.network.c.g():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b$c.a(java.lang.Object, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
        // invoke: com.applovin.impl.sdk.network.b$c.a(int, java.lang.String, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.network.c.g():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b$c.a(java.lang.Object, int):void
        // invoke: com.applovin.impl.sdk.network.b$c.a(int, java.lang.String, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String, java.lang.String, int, long, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.network.b$c.a(int, java.lang.String, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.network.b.a(int, java.lang.String):void
        // invoke: com.applovin.impl.sdk.network.c.g():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String, java.lang.String, int, long, java.lang.Throwable):void
        // invoke: java.net.MalformedURLException.getMessage():java.lang.String
        // invoke: com.applovin.impl.sdk.network.b$c.a(int, java.lang.String, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String, java.lang.String, int, long):void
        // invoke: com.applovin.impl.sdk.network.c.g():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b$c.a(java.lang.Object, int):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.Throwable):int
        // invoke: com.applovin.impl.sdk.network.b.a(int, java.lang.String):void
        // invoke: java.net.HttpURLConnection.getErrorStream():java.io.InputStream
        // invoke: com.applovin.impl.sdk.utils.g.a(java.io.InputStream, com.applovin.impl.sdk.k):java.lang.String
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.k.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.network.c.g():java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.network.b.a(java.lang.String, java.lang.String, int, long, java.lang.Throwable):void
        // invoke: java.lang.Throwable.getMessage():java.lang.String
        // invoke: com.applovin.impl.sdk.network.b$c.a(int, java.lang.String, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.close(java.io.Closeable, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.Utils.disconnect(java.net.HttpURLConnection, com.applovin.impl.sdk.k):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
