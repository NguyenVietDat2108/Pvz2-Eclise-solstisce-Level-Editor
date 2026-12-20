package com.applovin.impl.sdk.d;
// from classes.dex
class c$a {
    private final com.applovin.impl.sdk.k a;
    private final org.json.JSONObject b;

    private <init>(java.lang.String, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):void {
        // registers=8, insnsUnits=49, instructions=22, tries=0
        // const-string: "pk"
        // const-string: "ts"
        // const-string: "sk1"
        // const-string: "sk2"
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.d.c$a->b:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.d.c$a->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putLong(org.json.JSONObject, java.lang.String, long):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
    }
    <init>(java.lang.String, java.lang.String, java.lang.String, com.applovin.impl.sdk.k, com.applovin.impl.sdk.d.c$1):void {
        // registers=6, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.d.c$a.<init>(java.lang.String, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):void
    }
    private a():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.d.c$a->b:org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    static a(com.applovin.impl.sdk.d.c$a):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.d.c$a.a():java.lang.String
    }
    a(java.lang.String, long):void {
        // registers=7, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.d.c$a->b:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getLong(org.json.JSONObject, java.lang.String, long):long
        // invoke: com.applovin.impl.sdk.d.c$a.b(java.lang.String, long):void
    }
    a(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // type-ref: org.json.JSONArray
        // field-ref: com.applovin.impl.sdk.d.c$a->b:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.d.c$a->b:org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putJsonArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):void
    }
    b(java.lang.String, long):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.d.c$a->b:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putLong(org.json.JSONObject, java.lang.String, long):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=30, instructions=13, tries=0
        // const-string: "AdEventStats{stats='"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.d.c$a->b:org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
