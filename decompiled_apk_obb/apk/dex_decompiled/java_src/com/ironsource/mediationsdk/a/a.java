package com.ironsource.mediationsdk.a;
// from classes2.dex
abstract class a {
    org.json.JSONObject a;
    int b;
    java.lang.String c;
    private final java.lang.String d;
    private final java.lang.String e;
    private final java.lang.String f;
    private final java.lang.String g;
    private final java.lang.String h;

    <init>():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // const-string: "eventId"
        // const-string: "timestamp"
        // const-string: "InterstitialEvents"
        // const-string: "events"
        // field-ref: com.ironsource.mediationsdk.a.a->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.a->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.a->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.a->g:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.a->h:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.ironsource.mediationsdk.adunit.a.a):org.json.JSONObject {
        // registers=5, insnsUnits=50, instructions=25, tries=1
        // const-string: "eventId"
        // const-string: "timestamp"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.adunit.a.a.c():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.adunit.a.a.c():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.a():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.adunit.a.a.b():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
    }
    final a():java.lang.String {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.a.a->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.a->c:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.a.a.b():java.lang.String
    }
    public abstract a(java.util.ArrayList, org.json.JSONObject):java.lang.String {
    }
    final a(org.json.JSONArray):java.lang.String {
        // registers=7, insnsUnits=46, instructions=24, tries=2
        // const-string: ""
        // const-string: "timestamp"
        // const-string: "events"
        // const-string: "InterstitialEvents"
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.a.a->a:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.a.a->a:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.a.a->b:int
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getTimeStamp():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    protected abstract b():java.lang.String {
    }
    public abstract c():java.lang.String {
    }
}
