package com.ironsource.sdk.service.Connectivity;
// from classes2.dex
public abstract class b implements com.ironsource.sdk.service.Connectivity.d {
    public com.ironsource.sdk.service.Connectivity.c a;

    protected <init>(org.json.JSONObject, android.content.Context):void {
        // registers=4, insnsUnits=80, instructions=39, tries=0
        // const-string: "connectivityStrategy"
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // const-string: "created ConnectivityAdapter with strategy "
        // type-ref: com.ironsource.sdk.service.Connectivity.a
        // type-ref: com.ironsource.sdk.service.Connectivity.e
        // type-ref: com.ironsource.sdk.service.Connectivity.a
        // type-ref: com.ironsource.sdk.service.Connectivity.b
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.service.Connectivity.b->a:com.ironsource.sdk.service.Connectivity.c
        // field-ref: com.ironsource.sdk.service.Connectivity.b->a:com.ironsource.sdk.service.Connectivity.c
        // invoke: java.lang.Object.<init>():void
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
        // invoke: com.ironsource.sdk.service.Connectivity.a.<init>(com.ironsource.sdk.service.Connectivity.d):void
        // invoke: com.ironsource.environment.c.b(android.content.Context, java.lang.String):boolean
        // invoke: com.ironsource.sdk.service.Connectivity.e.<init>(com.ironsource.sdk.service.Connectivity.d):void
        // invoke: com.ironsource.sdk.service.Connectivity.a.<init>(com.ironsource.sdk.service.Connectivity.d):void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public a():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final a(android.content.Context):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.b->a:com.ironsource.sdk.service.Connectivity.c
        // invoke: com.ironsource.sdk.service.Connectivity.c.a(android.content.Context):void
    }
    public a(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public a(java.lang.String, org.json.JSONObject):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final b(android.content.Context):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.service.Connectivity.b->a:com.ironsource.sdk.service.Connectivity.c
        // invoke: com.ironsource.sdk.service.Connectivity.c.b(android.content.Context):void
    }
}
