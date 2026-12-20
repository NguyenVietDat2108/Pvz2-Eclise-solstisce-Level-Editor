package com.ironsource.sdk.service;
// from classes2.dex
public final class c {
    private com.ironsource.mediationsdk.m a;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.ironsource.mediationsdk.m
        // field-ref: com.ironsource.sdk.service.c->a:com.ironsource.mediationsdk.m
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.m.<init>():void
    }
    public final a():void {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: "omv"
        // const-string: "ompv"
        // const-string: "7"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.iab.omid.library.ironsrc.Omid.getVersion():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.m.a(java.util.Map):void
    }
    public final a(android.content.Context):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // const-string: "imm"
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.ironsource.environment.h.a(android.app.Activity):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public final b():void {
        // registers=3, insnsUnits=33, instructions=17, tries=1
        // const-string: "chinaCDN"
        // const-string: "cncdn"
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfig():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONException.printStackTrace():void
    }
    public final b(android.content.Context):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "gpi"
        // invoke: com.ironsource.sdk.service.d.a(android.content.Context):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, java.lang.Object):void
    }
    public final c():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "debug"
        // type-ref: org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.IronSourceQaProperties.getInstance():com.ironsource.sdk.utils.IronSourceQaProperties
        // invoke: com.ironsource.sdk.utils.IronSourceQaProperties.getParameters():java.util.Map
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: org.json.JSONObject.length():int
        // invoke: com.ironsource.mediationsdk.m.a(java.lang.String, org.json.JSONObject):void
    }
}
