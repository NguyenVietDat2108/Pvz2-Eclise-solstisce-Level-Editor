package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class t$a extends com.adcolony.sdk.a0$a {
    final com.adcolony.sdk.t b;

    <init>(com.adcolony.sdk.t):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.adcolony.sdk.t
        // field-ref: com.adcolony.sdk.t$a->b:com.adcolony.sdk.t
        // field-ref: com.adcolony.sdk.a0$a->a:com.adcolony.sdk.a0
        // invoke: com.adcolony.sdk.a0$a.<init>():void
        // invoke: com.adcolony.sdk.t.<init>():void
    }
    a(java.util.Date):com.adcolony.sdk.a0$a {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "timestamp"
        // type-ref: com.adcolony.sdk.t
        // field-ref: com.adcolony.sdk.a0->e:java.text.SimpleDateFormat
        // field-ref: com.adcolony.sdk.a0$a->a:com.adcolony.sdk.a0
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: com.adcolony.sdk.t.a(com.adcolony.sdk.t):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a0$a.a(java.util.Date):com.adcolony.sdk.a0$a
    }
    a(org.json.JSONObject):com.adcolony.sdk.t$a {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.adcolony.sdk.t
        // field-ref: com.adcolony.sdk.a0$a->a:com.adcolony.sdk.a0
        // invoke: com.adcolony.sdk.t.a(com.adcolony.sdk.t, org.json.JSONObject):org.json.JSONObject
    }
}
