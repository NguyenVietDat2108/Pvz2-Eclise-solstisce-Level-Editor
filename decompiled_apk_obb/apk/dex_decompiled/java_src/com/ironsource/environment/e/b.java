package com.ironsource.environment.e;
// from classes2.dex
public final class b {
    private final java.util.ArrayList a;
    private final com.ironsource.environment.j b;

    public <init>():void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.ironsource.environment.e.a
        // type-ref: java.util.Collection
        // type-ref: com.ironsource.environment.j
        // field-ref: com.ironsource.environment.e.a->a:java.util.List
        // field-ref: com.ironsource.environment.e.b->a:java.util.ArrayList
        // field-ref: com.ironsource.environment.e.b->b:com.ironsource.environment.j
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.environment.e.a.<init>():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: com.ironsource.environment.j.<init>():void
    }
    public final a():org.json.JSONObject {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // const-string: "mGlobalDataReader.getDataByKeys(mTokenKeyList)"
        // const-string: "md"
        // field-ref: com.ironsource.environment.e.b->a:java.util.ArrayList
        // invoke: com.ironsource.environment.j.a(java.util.ArrayList):org.json.JSONObject
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.ironsource.environment.c.b.a(org.json.JSONObject):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
