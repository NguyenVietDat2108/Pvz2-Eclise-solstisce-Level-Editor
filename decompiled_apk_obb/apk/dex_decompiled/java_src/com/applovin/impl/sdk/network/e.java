package com.applovin.impl.sdk.network;
// from classes.dex
public class e {
    private static final java.lang.Object a;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.network.e->a:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.lang.String, android.content.Context):org.json.JSONObject {
        // registers=3, insnsUnits=26, instructions=12, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: com.applovin.impl.sdk.network.e.b(android.content.Context):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    static a(int, java.lang.String, android.content.Context):void {
        // registers=7, insnsUnits=46, instructions=25, tries=4
        // field-ref: com.applovin.impl.sdk.network.e->a:java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.urlStringWithoutQueryParameters(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.network.e.a(java.lang.String, android.content.Context):org.json.JSONObject
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.network.e.a(org.json.JSONObject, android.content.Context):void
    }
    public static a(android.content.Context):void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.applovin.impl.sdk.network.e->a:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.d->q:com.applovin.impl.sdk.c.d
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d, android.content.Context):void
    }
    private static a(org.json.JSONObject, android.content.Context):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.c.d->q:com.applovin.impl.sdk.c.d
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.Context):void
    }
    public static b(android.content.Context):org.json.JSONObject {
        // registers=4, insnsUnits=31, instructions=19, tries=2
        // const-string: "{}"
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.network.e->a:java.lang.Object
        // field-ref: com.applovin.impl.sdk.c.d->q:com.applovin.impl.sdk.c.d
        // invoke: com.applovin.impl.sdk.c.e.b(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.Context):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
    }
}
