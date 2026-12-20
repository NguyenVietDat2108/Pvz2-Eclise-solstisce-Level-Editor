package com.ironsource.sdk.service;
// from classes2.dex
public class d {
    private static final java.lang.String a;
    private static final java.util.ArrayList b;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.sdk.service.d$1
        // field-ref: com.ironsource.sdk.service.d->b:java.util.ArrayList
        // invoke: com.ironsource.sdk.service.d$1.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static a(android.content.Context, java.util.ArrayList):org.json.JSONObject {
        // registers=7, insnsUnits=87, instructions=42, tries=1
        // const-string: "callfailreason"
        // const-string: "generalmessage"
        // const-string: "Error while extracting packages installation data"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // type-ref: com.ironsource.sdk.service.d$2
        // type-ref: com.ironsource.sdk.a.a
        // field-ref: com.ironsource.sdk.a.f->m:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.a.a->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.service.d->a:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.sdk.service.d.b(android.content.Context):java.util.ArrayList
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.trim():java.lang.String
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.service.d$2.<init>(boolean):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.a.a.<init>():void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: java.util.ArrayList.toString():java.lang.String
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
        // invoke: com.ironsource.sdk.utils.Logger.d(java.lang.String, java.lang.String):void
    }
    public static a(android.content.Context):boolean {
        // registers=4, insnsUnits=40, instructions=22, tries=0
        // const-string: "isInstalled"
        // type-ref: java.lang.String
        // field-ref: com.ironsource.sdk.service.d->b:java.util.ArrayList
        // invoke: com.ironsource.sdk.service.d.a(android.content.Context, java.util.ArrayList):org.json.JSONObject
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
    }
    private static b(android.content.Context):java.util.ArrayList {
        // registers=3, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.content.pm.ApplicationInfo
        // field-ref: android.content.pm.ApplicationInfo->packageName:java.lang.String
        // invoke: com.ironsource.environment.h.q(android.content.Context):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.toLowerCase():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
}
