package com.applovin.impl.mediation;
// from classes.dex
class f$a {
    private final java.lang.String a;
    private final java.lang.String b;
    private final com.applovin.mediation.MaxAdFormat c;
    private final org.json.JSONObject d;

    <init>(java.lang.String, java.lang.String, com.applovin.impl.mediation.a.a, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=56, instructions=27, tries=0
        // const-string: "class"
        // const-string: "operation"
        // const-string: "format"
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.f$a->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->d:org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.f$a->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.f$a->c:com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    a():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.f$a->d:org.json.JSONObject
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=60, instructions=35, tries=0
        // type-ref: com.applovin.impl.mediation.f$a
        // field-ref: com.applovin.impl.mediation.f$a->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.f$a->c:com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=29, instructions=17, tries=0
        // field-ref: com.applovin.impl.mediation.f$a->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->c:com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=53, instructions=22, tries=0
        // const-string: "DisabledAdapterInfo{className='"
        // const-string: ", operationTag='"
        // const-string: ", format="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.f$a->a:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->b:java.lang.String
        // field-ref: com.applovin.impl.mediation.f$a->c:com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
