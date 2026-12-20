package com.ironsource.sdk.h;
// from classes2.dex
public final class a extends android.os.Handler {
    public final java.util.concurrent.ConcurrentHashMap a;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.sdk.h.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: android.os.Handler.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public final handleMessage(android.os.Message):void {
        // registers=7, insnsUnits=66, instructions=35, tries=1
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: com.ironsource.sdk.k.c
        // type-ref: com.ironsource.sdk.g.e
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.ironsource.sdk.h.a->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.ironsource.sdk.h.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: com.ironsource.sdk.h.c.getPath():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.k.c.a(com.ironsource.sdk.h.c):void
        // invoke: com.ironsource.environment.a$1.a(int):java.lang.String
        // invoke: com.ironsource.sdk.g.e.<init>(int, java.lang.String):void
        // invoke: com.ironsource.sdk.k.c.a(com.ironsource.sdk.h.c, com.ironsource.sdk.g.e):void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Throwable.printStackTrace():void
    }
}
