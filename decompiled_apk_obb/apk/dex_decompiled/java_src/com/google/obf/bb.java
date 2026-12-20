package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class bb implements com.google.obf.az$a {
    private final long a;
    private final long b;
    private final long c;
    private final long[] d;
    private final long e;
    private final int g;

    private <init>(long, long, long):void {
        // registers=18, insnsUnits=13, instructions=9, tries=0
        // invoke: com.google.obf.bb.<init>(long, long, long, long[], long, int):void
    }
    private <init>(long, long, long, long[], long, int):void {
        // registers=11, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.obf.bb->a:long
        // field-ref: com.google.obf.bb->b:long
        // field-ref: com.google.obf.bb->c:long
        // field-ref: com.google.obf.bb->d:long[]
        // field-ref: com.google.obf.bb->e:long
        // field-ref: com.google.obf.bb->g:int
        // invoke: java.lang.Object.<init>():void
    }
    private a(int):long {
        // registers=6, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.obf.bb->b:long
    }
    public static a(com.google.obf.dt, com.google.obf.dw, long, long):com.google.obf.bb {
        // registers=22, insnsUnits=93, instructions=53, tries=0
        // type-ref: com.google.obf.bb
        // type-ref: long[]
        // type-ref: com.google.obf.bb
        // field-ref: com.google.obf.dt->g:int
        // field-ref: com.google.obf.dt->d:int
        // field-ref: com.google.obf.dt->c:int
        // field-ref: com.google.obf.dt->c:int
        // invoke: com.google.obf.dw.m():int
        // invoke: com.google.obf.dw.s():int
        // invoke: com.google.obf.ea.a(long, long, long):long
        // invoke: com.google.obf.bb.<init>(long, long, long):void
        // invoke: com.google.obf.dw.s():int
        // invoke: com.google.obf.dw.d(int):void
        // invoke: com.google.obf.dw.f():int
        // invoke: com.google.obf.bb.<init>(long, long, long, long[], long, int):void
    }
    public a(long):long {
        // registers=14, insnsUnits=98, instructions=59, tries=0
        // field-ref: com.google.obf.bb->a:long
        // field-ref: com.google.obf.bb->e:long
        // field-ref: com.google.obf.bb->d:long[]
        // field-ref: com.google.obf.bb->d:long[]
        // field-ref: com.google.obf.bb->d:long[]
        // invoke: com.google.obf.bb.a():boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.google.obf.ea.a(long[], long, boolean, boolean):int
        // invoke: com.google.obf.bb.a(int):long
        // invoke: com.google.obf.bb.a(int):long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    public a():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.obf.bb->d:long[]
    }
    public b():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.bb->b:long
    }
    public b(long):long {
        // registers=12, insnsUnits=107, instructions=65, tries=0
        // field-ref: com.google.obf.bb->a:long
        // field-ref: com.google.obf.bb->b:long
        // field-ref: com.google.obf.bb->d:long[]
        // field-ref: com.google.obf.bb->d:long[]
        // field-ref: com.google.obf.bb->e:long
        // field-ref: com.google.obf.bb->a:long
        // field-ref: com.google.obf.bb->c:long
        // field-ref: com.google.obf.bb->g:int
        // field-ref: com.google.obf.bb->e:long
        // invoke: com.google.obf.bb.a():boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.round(double):long
        // invoke: java.lang.Math.min(long, long):long
    }
}
