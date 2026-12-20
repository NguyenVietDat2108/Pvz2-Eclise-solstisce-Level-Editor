package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class eg$6 extends com.google.obf.ew {
    final com.google.obf.ew a;

    <init>(com.google.obf.ew):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.eg$6->a:com.google.obf.ew
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.util.concurrent.atomic.AtomicLongArray {
        // registers=7, insnsUnits=66, instructions=32, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Number
        // type-ref: java.util.concurrent.atomic.AtomicLongArray
        // type-ref: java.lang.Long
        // field-ref: com.google.obf.eg$6->a:com.google.obf.ew
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.obf.ge.a():void
        // invoke: com.google.obf.ge.e():boolean
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
        // invoke: java.lang.Number.longValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.obf.ge.b():void
        // invoke: java.util.List.size():int
        // invoke: java.util.concurrent.atomic.AtomicLongArray.<init>(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.atomic.AtomicLongArray.set(int, long):void
    }
    public a(com.google.obf.gg, java.util.concurrent.atomic.AtomicLongArray):void {
        // registers=8, insnsUnits=30, instructions=15, tries=0
        // field-ref: com.google.obf.eg$6->a:com.google.obf.ew
        // invoke: com.google.obf.gg.b():com.google.obf.gg
        // invoke: java.util.concurrent.atomic.AtomicLongArray.length():int
        // invoke: java.util.concurrent.atomic.AtomicLongArray.get(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
        // invoke: com.google.obf.gg.c():com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.eg$6.a(com.google.obf.ge):java.util.concurrent.atomic.AtomicLongArray
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLongArray
        // invoke: com.google.obf.eg$6.a(com.google.obf.gg, java.util.concurrent.atomic.AtomicLongArray):void
    }
}
