package com.ironsource.sdk.h;
// from classes2.dex
public final class d {
    private java.lang.String a;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.h.d->a:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    private a(org.json.JSONObject):boolean {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.ironsource.sdk.h.d.b():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.saveFile(byte[], java.lang.String):int
    }
    private b():com.ironsource.sdk.h.c {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // const-string: "metadata.json"
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.h.d->a:java.lang.String
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.h.c.exists():boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.saveFile(byte[], java.lang.String):int
    }
    public final a():org.json.JSONObject {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.h.d.b():com.ironsource.sdk.h.c
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.readFile(com.ironsource.sdk.h.c):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
    }
    public final a(java.lang.String):boolean {
        // registers=4, insnsUnits=26, instructions=17, tries=2
        // invoke: com.ironsource.sdk.h.d.a():org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.remove(java.lang.String):java.lang.Object
        // invoke: com.ironsource.sdk.h.d.a(org.json.JSONObject):boolean
    }
    final a(java.lang.String, org.json.JSONObject):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=1
        // invoke: com.ironsource.sdk.h.d.a():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.h.d.a(org.json.JSONObject):boolean
    }
    public final a(java.util.ArrayList):boolean {
        // registers=4, insnsUnits=30, instructions=17, tries=0
        // type-ref: com.ironsource.sdk.h.c
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.d.a(java.lang.String):boolean
    }
    public final b(java.lang.String, org.json.JSONObject):boolean {
        // registers=7, insnsUnits=49, instructions=28, tries=1
        // type-ref: java.lang.String
        // invoke: com.ironsource.sdk.h.d.a():org.json.JSONObject
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.h.d.a(org.json.JSONObject):boolean
    }
}
