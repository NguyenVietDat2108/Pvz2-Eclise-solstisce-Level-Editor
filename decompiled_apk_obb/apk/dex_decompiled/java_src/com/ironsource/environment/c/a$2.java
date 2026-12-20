package com.ironsource.environment.c;
// from classes2.dex
final class a$2 implements java.lang.Runnable {
    private android.content.Context a;
    private com.ironsource.environment.c.a b;

    <init>(com.ironsource.environment.c.a, android.content.Context):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.environment.c.a$2->b:com.ironsource.environment.c.a
        // field-ref: com.ironsource.environment.c.a$2->a:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=6, insnsUnits=54, instructions=28, tries=3
        // const-string: "gaid"
        // const-string: "lat"
        // field-ref: com.ironsource.environment.c.a$2->b:com.ironsource.environment.c.a
        // field-ref: com.ironsource.environment.c.a$2->a:android.content.Context
        // field-ref: com.ironsource.environment.c.a$2->b:com.ironsource.environment.c.a
        // field-ref: com.ironsource.environment.c.a->b:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.ironsource.environment.h.a(android.content.Context):java.lang.String[]
        // invoke: java.lang.Boolean.valueOf(java.lang.String):java.lang.Boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
}
