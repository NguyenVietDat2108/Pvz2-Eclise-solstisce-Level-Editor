package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class h0 {
    private static final java.lang.String c;
    private static final java.lang.String d;
    private final int a;
    private final java.util.List b;

    <init>(org.json.JSONObject):void {
        // registers=7, insnsUnits=48, instructions=24, tries=0
        // const-string: "version"
        // const-string: "streams"
        // type-ref: java.util.ArrayList
        // type-ref: com.adcolony.sdk.h0$a
        // field-ref: com.adcolony.sdk.h0->b:java.util.List
        // field-ref: com.adcolony.sdk.h0->a:int
        // field-ref: com.adcolony.sdk.h0->b:java.util.List
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: org.json.JSONObject.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: com.adcolony.sdk.x.b(org.json.JSONArray):org.json.JSONObject[]
        // invoke: com.adcolony.sdk.h0$a.<init>(org.json.JSONObject):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static a(org.json.JSONObject):com.adcolony.sdk.h0 {
        // registers=2, insnsUnits=8, instructions=5, tries=1
        // type-ref: com.adcolony.sdk.h0
        // invoke: com.adcolony.sdk.h0.<init>(org.json.JSONObject):void
    }
    a(java.lang.String):com.adcolony.sdk.h0$a {
        // registers=6, insnsUnits=38, instructions=21, tries=0
        // type-ref: com.adcolony.sdk.h0$a
        // field-ref: com.adcolony.sdk.h0->b:java.util.List
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.h0$a.c(com.adcolony.sdk.h0$a):java.lang.String
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
    }
    a():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.h0->b:java.util.List
    }
    b():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.h0->a:int
    }
    b(java.lang.String):com.adcolony.sdk.h0$a {
        // registers=10, insnsUnits=67, instructions=39, tries=0
        // type-ref: com.adcolony.sdk.h0$a
        // field-ref: com.adcolony.sdk.h0->b:java.util.List
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.adcolony.sdk.h0$a.a(com.adcolony.sdk.h0$a):java.lang.String[]
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
        // invoke: com.adcolony.sdk.h0$a.b(com.adcolony.sdk.h0$a):java.lang.String[]
        // invoke: java.util.Objects.equals(java.lang.Object, java.lang.Object):boolean
    }
}
