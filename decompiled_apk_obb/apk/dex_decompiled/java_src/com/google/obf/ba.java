package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class ba implements com.google.obf.az$a {
    private final long[] a;
    private final long[] b;
    private final long c;

    private <init>(long[], long[], long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.ba->a:long[]
        // field-ref: com.google.obf.ba->b:long[]
        // field-ref: com.google.obf.ba->c:long
        // invoke: java.lang.Object.<init>():void
    }
    public static a(com.google.obf.dt, com.google.obf.dw, long, long):com.google.obf.ba {
        // registers=24, insnsUnits=163, instructions=96, tries=0
        // type-ref: long[]
        // type-ref: long[]
        // type-ref: com.google.obf.ba
        // field-ref: com.google.obf.dt->d:int
        // field-ref: com.google.obf.dt->c:int
        // invoke: com.google.obf.dw.d(int):void
        // invoke: com.google.obf.dw.m():int
        // invoke: com.google.obf.ea.a(long, long, long):long
        // invoke: com.google.obf.dw.g():int
        // invoke: com.google.obf.dw.g():int
        // invoke: com.google.obf.dw.g():int
        // invoke: com.google.obf.dw.d(int):void
        // invoke: com.google.obf.dw.s():int
        // invoke: com.google.obf.dw.j():int
        // invoke: com.google.obf.dw.g():int
        // invoke: com.google.obf.dw.f():int
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.obf.ba.<init>(long[], long[], long):void
    }
    public a(long):long {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.obf.ba->a:long[]
        // field-ref: com.google.obf.ba->b:long[]
        // invoke: com.google.obf.ea.a(long[], long, boolean, boolean):int
    }
    public a():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public b():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ba->c:long
    }
    public b(long):long {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.obf.ba->b:long[]
        // field-ref: com.google.obf.ba->a:long[]
        // invoke: com.google.obf.ea.a(long[], long, boolean, boolean):int
    }
}
