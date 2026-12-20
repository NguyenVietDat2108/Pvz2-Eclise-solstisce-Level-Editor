package com.applovin.impl.mediation.debugger.a.b;
// from classes.dex
public class c {
    private final boolean a;
    private final boolean b;
    private final boolean c;
    private final java.lang.String d;

    public <init>(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=104, instructions=55, tries=0
        // const-string: "cleartext_traffic"
        // const-string: ""
        // const-string: "description"
        // const-string: "domains"
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->a:boolean
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->b:boolean
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->d:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->c:boolean
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->c:boolean
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->b:boolean
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->d:java.lang.String
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->c:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.c.a(android.content.Context):com.applovin.impl.sdk.utils.c
        // invoke: com.applovin.impl.sdk.utils.c.a():boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.g.a():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getList(org.json.JSONObject, java.lang.String, java.util.List):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.g.a(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.g.a():boolean
    }
    public a():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->b:boolean
    }
    public b():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->c:boolean
    }
    public c():java.lang.String {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // const-string: "You must include an entry in your AndroidManifest.xml to point to your network_security_config.xml.\n\nFor more information, visit: https://developer.android.com/training/articles/security-config"
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->a:boolean
        // field-ref: com.applovin.impl.mediation.debugger.a.b.c->d:java.lang.String
    }
}
