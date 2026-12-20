package com.ironsource.sdk.controller;
// from classes2.dex
public class u {
    static final java.lang.String a;
    com.ironsource.sdk.service.e b;
    com.ironsource.sdk.service.c c;
    android.content.Context d;
    private final java.lang.String e;
    private com.ironsource.environment.e.b f;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, com.ironsource.sdk.service.e):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "oneToken"
        // type-ref: com.ironsource.sdk.service.c
        // type-ref: com.ironsource.environment.e.b
        // field-ref: com.ironsource.sdk.controller.u->e:java.lang.String
        // field-ref: com.ironsource.sdk.controller.u->b:com.ironsource.sdk.service.e
        // field-ref: com.ironsource.sdk.controller.u->d:android.content.Context
        // field-ref: com.ironsource.sdk.controller.u->c:com.ironsource.sdk.service.c
        // field-ref: com.ironsource.sdk.controller.u->f:com.ironsource.environment.e.b
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.service.c.<init>():void
        // invoke: com.ironsource.environment.e.b.<init>():void
    }
    a():org.json.JSONObject {
        // registers=6, insnsUnits=41, instructions=21, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.ironsource.sdk.controller.u->f:com.ironsource.environment.e.b
        // invoke: com.ironsource.environment.e.b.a():org.json.JSONObject
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.ironsource.environment.a$1.a(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
