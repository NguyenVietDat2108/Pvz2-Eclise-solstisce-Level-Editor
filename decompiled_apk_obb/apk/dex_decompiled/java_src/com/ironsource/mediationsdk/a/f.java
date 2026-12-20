package com.ironsource.mediationsdk.a;
// from classes2.dex
final class f extends com.ironsource.mediationsdk.a.a {
    private final java.lang.String d;

    <init>(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "https://outcome-ssp.supersonicads.com/mediation?adUnit=3"
        // field-ref: com.ironsource.mediationsdk.a.f->d:java.lang.String
        // field-ref: com.ironsource.mediationsdk.a.f->b:int
        // invoke: com.ironsource.mediationsdk.a.a.<init>():void
    }
    public final a(java.util.ArrayList, org.json.JSONObject):java.lang.String {
        // registers=4, insnsUnits=53, instructions=26, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // field-ref: com.ironsource.mediationsdk.a.f->a:org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.a.f.a(com.ironsource.mediationsdk.adunit.a.a):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.ironsource.mediationsdk.a.f.a(org.json.JSONArray):java.lang.String
    }
    public final b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "https://outcome-ssp.supersonicads.com/mediation?adUnit=3"
    }
    public final c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "outcome"
    }
}
