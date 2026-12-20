package com.ironsource.mediationsdk;
// from classes2.dex
final class f$b extends android.os.AsyncTask {
    private java.lang.String a;
    private java.lang.String b;
    private java.lang.String c;

    public <init>(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.f$b->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.f$b->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.f$b->c:java.lang.String
        // invoke: android.os.AsyncTask.<init>():void
    }
    private static a(java.lang.String[]):java.lang.Boolean {
        // registers=3, insnsUnits=54, instructions=26, tries=1
        // const-string: "GET"
        // type-ref: java.net.URL
        // type-ref: java.net.HttpURLConnection
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.openConnection():java.net.URLConnection
        // invoke: java.net.HttpURLConnection.setRequestMethod(java.lang.String):void
        // invoke: java.net.HttpURLConnection.setReadTimeout(int):void
        // invoke: java.net.HttpURLConnection.setConnectTimeout(int):void
        // invoke: java.net.HttpURLConnection.connect():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.disconnect():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    protected final doInBackground(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.ironsource.mediationsdk.f$b.a(java.lang.String[]):java.lang.Boolean
    }
    protected final onPostExecute(java.lang.Object):void {
        // registers=5, insnsUnits=84, instructions=37, tries=1
        // const-string: ";"
        // const-string: "provider"
        // const-string: "Mediation"
        // const-string: "programmatic"
        // const-string: "ext1"
        // type-ref: java.lang.Boolean
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // field-ref: com.ironsource.mediationsdk.f$b->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.f$b->b:java.lang.String
        // field-ref: com.ironsource.mediationsdk.f$b->c:java.lang.String
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.h.e():com.ironsource.mediationsdk.a.h
        // invoke: com.ironsource.mediationsdk.a.h.b(com.ironsource.mediationsdk.adunit.a.a):void
    }
}
