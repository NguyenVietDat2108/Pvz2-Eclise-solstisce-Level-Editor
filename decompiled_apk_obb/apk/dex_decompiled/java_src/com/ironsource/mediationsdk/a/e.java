package com.ironsource.mediationsdk.a;
// from classes2.dex
final class e extends com.ironsource.mediationsdk.a.a {
    private final java.lang.String d;
    private final java.lang.String e;
    private final java.lang.String f;
    private final java.lang.String g;

    <init>(int):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // const-string: "https://outcome-ssp.supersonicads.com/mediation?adUnit=2"
        // const-string: "super.dwh.mediation_events"
        // const-string: "table"
        // const-string: "data"
        // field-ref: com.ironsource.mediationsdk.a.e->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.e->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.e->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.e->g:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.e->b:int
        // invoke: com.ironsource.mediationsdk.a.a.<init>():void
    }
    public final a(java.util.ArrayList, org.json.JSONObject):java.lang.String {
        // registers=5, insnsUnits=81, instructions=39, tries=1
        // const-string: "table"
        // const-string: "super.dwh.mediation_events"
        // const-string: "data"
        // const-string: ""
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // field-ref: com.ironsource.mediationsdk.a.e->a:org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.a.e.a(com.ironsource.mediationsdk.adunit.a.a):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.a.e.a(org.json.JSONArray):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public final b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "https://outcome-ssp.supersonicads.com/mediation?adUnit=2"
    }
    public final c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "ironbeast"
    }
}
