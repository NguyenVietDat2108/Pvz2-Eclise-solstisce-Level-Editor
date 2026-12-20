package com.ironsource.mediationsdk.sdk;
// from classes2.dex
public final class e {
    private static com.ironsource.mediationsdk.sdk.e a;
    private org.json.JSONObject b;

    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.sdk.e->b:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
    }
    public static a():com.ironsource.mediationsdk.sdk.e {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // type-ref: com.ironsource.mediationsdk.sdk.e
        // type-ref: com.ironsource.mediationsdk.sdk.e
        // field-ref: com.ironsource.mediationsdk.sdk.e->a:com.ironsource.mediationsdk.sdk.e
        // field-ref: com.ironsource.mediationsdk.sdk.e->a:com.ironsource.mediationsdk.sdk.e
        // field-ref: com.ironsource.mediationsdk.sdk.e->a:com.ironsource.mediationsdk.sdk.e
        // invoke: com.ironsource.mediationsdk.sdk.e.<init>():void
    }
    public final a(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=12, instructions=9, tries=1
        // field-ref: com.ironsource.mediationsdk.sdk.e->b:org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public final a(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=13, instructions=10, tries=1
        // field-ref: com.ironsource.mediationsdk.sdk.e->b:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public final a(java.util.Map):void {
        // registers=5, insnsUnits=36, instructions=21, tries=1
        // type-ref: java.lang.String
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.sdk.e.a(java.lang.String, java.lang.Object):void
    }
    public final b():org.json.JSONObject {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: com.ironsource.mediationsdk.sdk.e->b:org.json.JSONObject
    }
}
