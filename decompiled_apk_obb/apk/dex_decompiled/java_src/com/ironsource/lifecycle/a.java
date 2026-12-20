package com.ironsource.lifecycle;
// from classes2.dex
public final class a implements com.ironsource.lifecycle.c {
    private long a;
    private final com.ironsource.lifecycle.g b;

    public <init>(com.ironsource.lifecycle.g):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // const-string: "task"
        // type-ref: com.ironsource.lifecycle.c
        // field-ref: com.ironsource.lifecycle.a->b:com.ironsource.lifecycle.g
        // field-ref: com.ironsource.lifecycle.a->a:long
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.lifecycle.d.a():com.ironsource.lifecycle.d
        // invoke: com.ironsource.lifecycle.d.a(com.ironsource.lifecycle.c):void
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public final a():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.lifecycle.a->a:long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public final b():void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.ironsource.lifecycle.a->b:com.ironsource.lifecycle.g
        // field-ref: com.ironsource.lifecycle.a->a:long
        // field-ref: com.ironsource.lifecycle.g->a:java.lang.Long
        // field-ref: com.ironsource.lifecycle.a->b:com.ironsource.lifecycle.g
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.lifecycle.g.run():void
    }
}
