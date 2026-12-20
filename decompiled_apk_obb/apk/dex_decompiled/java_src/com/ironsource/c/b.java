package com.ironsource.c;
// from classes2.dex
public class b {
    private com.ironsource.mediationsdk.m a;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.mediationsdk.m
        // field-ref: com.ironsource.c.b->a:com.ironsource.mediationsdk.m
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.m.<init>():void
    }
    public static a(com.ironsource.c.b$a):com.ironsource.c.c {
        // registers=8, insnsUnits=214, instructions=110, tries=4
        // const-string: "POST"
        // const-string: "Content-Length"
        // const-string: "ISHttpService"
        // const-string: "Failed post to "
        // const-string: " StatusCode: "
        // const-string: "not valid params"
        // type-ref: com.ironsource.c.c
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // type-ref: java.lang.StringBuilder
        // type-ref: java.security.InvalidParameterException
        // field-ref: com.ironsource.c.b$a->a:java.lang.String
        // field-ref: com.ironsource.c.b$a->c:java.lang.String
        // field-ref: com.ironsource.c.b$a->a:java.lang.String
        // field-ref: com.ironsource.c.b$a->d:int
        // field-ref: com.ironsource.c.b$a->e:int
        // field-ref: com.ironsource.c.b$a->b:java.lang.String
        // field-ref: com.ironsource.c.b$a->g:java.util.ArrayList
        // field-ref: com.ironsource.c.b$a->b:java.lang.String
        // field-ref: com.ironsource.c.b$a->c:java.lang.String
        // field-ref: com.ironsource.c.b$a->f:java.lang.String
        // field-ref: com.ironsource.c.c->a:int
        // field-ref: com.ironsource.c.c->b:byte[]
        // field-ref: com.ironsource.c.c->a:int
        // field-ref: com.ironsource.c.b$a->a:java.lang.String
        // field-ref: com.ironsource.c.c->a:int
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.ironsource.c.c.<init>():void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: com.ironsource.c.b.a(java.net.HttpURLConnection, java.util.List):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.getBytes(java.lang.String):byte[]
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.c.b.a(java.net.HttpURLConnection, byte[]):void
        // invoke: java.net.HttpURLConnection.getInputStream():java.io.InputStream
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: com.ironsource.environment.a$1.a(java.io.InputStream):byte[]
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.io.InputStream.close():void
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.security.InvalidParameterException.<init>(java.lang.String):void
    }
    public static a(java.lang.String, java.lang.String, java.util.List):com.ironsource.c.c {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "POST"
        // type-ref: com.ironsource.c.b$a$a
        // field-ref: com.ironsource.c.b$a$a->b:java.lang.String
        // field-ref: com.ironsource.c.b$a$a->d:java.lang.String
        // field-ref: com.ironsource.c.b$a$a->c:java.lang.String
        // invoke: com.ironsource.c.b$a$a.<init>():void
        // invoke: com.ironsource.c.b$a$a.a(java.util.List):com.ironsource.c.b$a$a
        // invoke: com.ironsource.c.b$a$a.a():com.ironsource.c.b$a
        // invoke: com.ironsource.c.b.a(com.ironsource.c.b$a):com.ironsource.c.c
    }
    private static a(java.net.HttpURLConnection, java.util.List):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.net.HttpURLConnection.setRequestProperty(java.lang.String, java.lang.String):void
    }
    private static a(java.net.HttpURLConnection, byte[]):void {
        // registers=3, insnsUnits=28, instructions=13, tries=1
        // type-ref: java.io.DataOutputStream
        // invoke: java.net.HttpURLConnection.setDoOutput(boolean):void
        // invoke: java.net.HttpURLConnection.getOutputStream():java.io.OutputStream
        // invoke: java.io.DataOutputStream.<init>(java.io.OutputStream):void
        // invoke: java.io.DataOutputStream.write(byte[]):void
        // invoke: java.io.DataOutputStream.flush():void
        // invoke: java.io.DataOutputStream.close():void
        // invoke: java.io.DataOutputStream.close():void
    }
    public a(java.lang.Boolean):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "fs"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public a(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "usid"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public a(org.json.JSONObject):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "tkgp"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public b(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "audt"
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
}
