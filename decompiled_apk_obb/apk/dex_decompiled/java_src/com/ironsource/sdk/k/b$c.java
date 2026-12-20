package com.ironsource.sdk.k;
// from classes2.dex
final class b$c implements java.lang.Runnable {
    private final long a;
    private final java.lang.String b;
    private android.os.Handler c;
    private java.lang.String d;
    private java.lang.String e;
    private java.lang.String f;
    private long g;

    <init>(com.ironsource.sdk.h.c, java.lang.String, android.os.Handler, java.lang.String):void {
        // registers=7, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.ironsource.sdk.k.b$c->a:long
        // field-ref: com.ironsource.sdk.k.b$c->d:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$c->e:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$c->f:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$c->g:long
        // field-ref: com.ironsource.sdk.k.b$c->c:android.os.Handler
        // field-ref: com.ironsource.sdk.k.b$c->b:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.h.c.getParent():java.lang.String
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
    }
    public final run():void {
        // registers=11, insnsUnits=68, instructions=34, tries=0
        // type-ref: com.ironsource.sdk.h.c
        // type-ref: android.os.Message
        // type-ref: com.ironsource.sdk.k.b$a
        // field-ref: com.ironsource.sdk.k.b$c->e:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$c->f:java.lang.String
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->what:int
        // field-ref: com.ironsource.sdk.k.b$c->c:android.os.Handler
        // field-ref: com.ironsource.sdk.k.b$c->d:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$c->g:long
        // field-ref: com.ironsource.sdk.k.b$c->b:java.lang.String
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // field-ref: com.ironsource.sdk.k.b$b->b:int
        // invoke: com.ironsource.sdk.h.c.<init>(java.lang.String, java.lang.String):void
        // invoke: android.os.Message.<init>():void
        // invoke: com.ironsource.sdk.h.c.getParent():java.lang.String
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.makeDir(java.lang.String):java.lang.String
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.k.b$a.<init>(java.lang.String, java.lang.String, java.lang.String, long, java.lang.String):void
        // invoke: com.ironsource.sdk.k.b$a.a():com.ironsource.sdk.k.b$b
    }
}
