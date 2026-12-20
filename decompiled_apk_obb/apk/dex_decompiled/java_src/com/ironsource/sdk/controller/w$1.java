package com.ironsource.sdk.controller;
// from classes2.dex
final class w$1 extends com.ironsource.sdk.service.Connectivity.b {
    private com.ironsource.sdk.controller.w b;

    <init>(com.ironsource.sdk.controller.w, org.json.JSONObject, android.content.Context):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.w$1->b:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.service.Connectivity.b.<init>(org.json.JSONObject, android.content.Context):void
    }
    public final a():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "none"
        // field-ref: com.ironsource.sdk.controller.w$1->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$1->b:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w):boolean
        // invoke: com.ironsource.sdk.controller.w.d(java.lang.String):void
    }
    public final a(java.lang.String):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ironsource.sdk.controller.w$1->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$1->b:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w):boolean
        // invoke: com.ironsource.sdk.controller.w.d(java.lang.String):void
    }
    public final a(java.lang.String, org.json.JSONObject):void {
        // registers=15, insnsUnits=73, instructions=39, tries=1
        // const-string: "connectionType"
        // const-string: "device connection info changed: "
        // const-string: "connectionInfo"
        // const-string: "connectionInfoChanged"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$1->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$1->b:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
        // invoke: org.json.JSONException.printStackTrace():void
    }
}
