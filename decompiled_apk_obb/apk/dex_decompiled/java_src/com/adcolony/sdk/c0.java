package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class c0 {
    private java.lang.String a;
    private org.json.JSONObject b;

    <init>(java.lang.String, int):void {
        // registers=4, insnsUnits=44, instructions=21, tries=1
        // const-string: "m_target"
        // const-string: "JSON Error in ADCMessage constructor: "
        // type-ref: org.json.JSONObject
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.c0->a:java.lang.String
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    <init>(java.lang.String, int, java.lang.String):void {
        // registers=4, insnsUnits=43, instructions=21, tries=1
        // const-string: "m_target"
        // const-string: "JSON Error in ADCMessage constructor: "
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.c0->a:java.lang.String
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: java.lang.Object.<init>():void
        // invoke: com.adcolony.sdk.x.b(java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    <init>(java.lang.String, int, org.json.JSONObject):void {
        // registers=4, insnsUnits=46, instructions=22, tries=1
        // const-string: "m_target"
        // const-string: "JSON Error in ADCMessage constructor: "
        // type-ref: org.json.JSONObject
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.c0->a:java.lang.String
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    <init>(org.json.JSONObject):void {
        // registers=4, insnsUnits=40, instructions=20, tries=1
        // const-string: "m_type"
        // const-string: "JSON Error in ADCMessage constructor: "
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
        // field-ref: com.adcolony.sdk.c0->a:java.lang.String
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    a():com.adcolony.sdk.c0 {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
    }
    a(java.lang.String):com.adcolony.sdk.c0 {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.adcolony.sdk.x.b(java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
    }
    a(org.json.JSONObject):com.adcolony.sdk.c0 {
        // registers=7, insnsUnits=63, instructions=31, tries=2
        // const-string: "m_id"
        // const-string: "reply"
        // const-string: "m_origin"
        // const-string: "JSON error in ADCMessage's createReply(): "
        // const-string: "JSONException"
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: org.json.JSONException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int):void
    }
    b():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
    }
    b(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c0->a:java.lang.String
    }
    b(org.json.JSONObject):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
    }
    c():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c0->a:java.lang.String
    }
    d():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.c0->a:java.lang.String
        // field-ref: com.adcolony.sdk.c0->b:org.json.JSONObject
        // invoke: com.adcolony.sdk.a.a(java.lang.String, org.json.JSONObject):void
    }
}
