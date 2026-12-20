package com.ironsource.sdk.g;
// from classes2.dex
public class f {
    public org.json.JSONObject d;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
    }
    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=19, instructions=9, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.<init>():void
    }
    private a(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // field-ref: org.json.JSONObject->NULL:java.lang.Object
        // invoke: com.ironsource.sdk.g.f.a(org.json.JSONObject):java.util.Map
        // invoke: com.ironsource.sdk.g.f.a(org.json.JSONArray):java.util.List
    }
    private a(org.json.JSONObject):java.util.Map {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.ironsource.sdk.g.f.a(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final a(org.json.JSONArray):java.util.List {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.get(int):java.lang.Object
        // invoke: com.ironsource.sdk.g.f.a(java.lang.Object):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final a(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public final a(java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=6, instructions=3, tries=1
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public final a(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
    }
    public final b(java.lang.String):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: org.json.JSONObject.isNull(java.lang.String):boolean
    }
    public final c(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=9, instructions=6, tries=1
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
    }
    public final d(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=9, instructions=6, tries=1
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
    }
    public final e(java.lang.String):boolean {
        // registers=3, insnsUnits=9, instructions=6, tries=1
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: org.json.JSONObject.getBoolean(java.lang.String):boolean
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // const-string: ""
        // field-ref: com.ironsource.sdk.g.f->d:org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
}
