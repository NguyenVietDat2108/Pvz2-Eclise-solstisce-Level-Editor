package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class eg$5 extends com.google.obf.ew {
    final com.google.obf.ew a;

    <init>(com.google.obf.ew):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.eg$5->a:com.google.obf.ew
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.util.concurrent.atomic.AtomicLong {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Number
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // field-ref: com.google.obf.eg$5->a:com.google.obf.ew
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
    }
    public a(com.google.obf.gg, java.util.concurrent.atomic.AtomicLong):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.obf.eg$5->a:com.google.obf.ew
        // invoke: java.util.concurrent.atomic.AtomicLong.get():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.eg$5.a(com.google.obf.ge):java.util.concurrent.atomic.AtomicLong
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // invoke: com.google.obf.eg$5.a(com.google.obf.gg, java.util.concurrent.atomic.AtomicLong):void
    }
}
