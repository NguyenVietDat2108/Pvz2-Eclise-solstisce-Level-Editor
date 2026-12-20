package com.ironsource.sdk.controller;
// from classes2.dex
final class h {
    private static final java.lang.String c;
    private final com.ironsource.sdk.controller.d a;
    private final com.ironsource.sdk.controller.t b;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(com.ironsource.sdk.controller.d, com.ironsource.sdk.controller.t):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.controller.h->a:com.ironsource.sdk.controller.d
        // field-ref: com.ironsource.sdk.controller.h->b:com.ironsource.sdk.controller.t
        // invoke: java.lang.Object.<init>():void
    }
    private static a(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=42, instructions=20, tries=1
        // const-string: "functionName"
        // const-string: "params"
        // const-string: "hash"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public final messageHandler(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=101, instructions=47, tries=1
        // const-string: "messageHandler("
        // const-string: " "
        // const-string: ")"
        // const-string: "unauthorizedMessage"
        // const-string: "messageHandler failed with exception "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.h->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.h->b:com.ironsource.sdk.controller.t
        // field-ref: com.ironsource.sdk.controller.h->a:com.ironsource.sdk.controller.d
        // field-ref: com.ironsource.sdk.controller.h->a:com.ironsource.sdk.controller.d
        // field-ref: com.ironsource.sdk.controller.d->a:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.d->a:com.ironsource.sdk.controller.w$d
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$d->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.h->c:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.t.a(java.lang.String, java.lang.String, java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.d.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.h.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
}
