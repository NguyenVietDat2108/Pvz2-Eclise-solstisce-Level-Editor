package com.ironsource.sdk.c;
// from classes2.dex
public class d {
    public static final java.lang.String a;
    private static com.ironsource.sdk.c.d c;
    public java.util.Map b;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.sdk.c.d->b:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
    }
    public static a():com.ironsource.sdk.c.d {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.sdk.c.d
        // type-ref: com.ironsource.sdk.c.d
        // field-ref: com.ironsource.sdk.c.d->c:com.ironsource.sdk.c.d
        // field-ref: com.ironsource.sdk.c.d->c:com.ironsource.sdk.c.d
        // field-ref: com.ironsource.sdk.c.d->c:com.ironsource.sdk.c.d
        // invoke: com.ironsource.sdk.c.d.<init>():void
    }
    public static a(org.json.JSONObject):java.lang.String {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // const-string: "adViewId"
        // const-string: "params"
        // const-string: ""
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
    }
    static a(com.ironsource.sdk.c.d):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.c.d->b:java.util.Map
    }
    public static b(org.json.JSONObject):boolean {
        // registers=2, insnsUnits=13, instructions=8, tries=1
        // const-string: "shouldCreateContainer"
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private static d(org.json.JSONObject):com.ironsource.sdk.a {
        // registers=4, insnsUnits=61, instructions=30, tries=1
        // const-string: "adSize"
        // const-string: "height"
        // const-string: "width"
        // const-string: "label"
        // type-ref: org.json.JSONObject
        // type-ref: com.ironsource.sdk.a
        // type-ref: com.ironsource.sdk.a
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ironsource.sdk.a.<init>(int, int, java.lang.String):void
        // invoke: com.ironsource.sdk.a.<init>():void
    }
    public final a(java.lang.String):android.webkit.WebView {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // type-ref: com.ironsource.sdk.c.e
        // field-ref: com.ironsource.sdk.c.d->b:java.util.Map
        // field-ref: com.ironsource.sdk.c.d->b:java.util.Map
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.c.e.a():android.webkit.WebView
    }
    public c(org.json.JSONObject):com.ironsource.sdk.a {
        // registers=3, insnsUnits=15, instructions=8, tries=1
        // type-ref: com.ironsource.sdk.a
        // invoke: com.ironsource.sdk.a.<init>():void
        // invoke: com.ironsource.sdk.c.d.d(org.json.JSONObject):com.ironsource.sdk.a
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
