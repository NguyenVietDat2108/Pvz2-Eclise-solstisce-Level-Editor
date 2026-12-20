package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$36 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.util.concurrent.atomic.AtomicBoolean {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.google.obf.ge.i():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    public a(com.google.obf.gg, java.util.concurrent.atomic.AtomicBoolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.google.obf.gg.a(boolean):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$36.a(com.google.obf.ge):java.util.concurrent.atomic.AtomicBoolean
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.google.obf.gb$36.a(com.google.obf.gg, java.util.concurrent.atomic.AtomicBoolean):void
    }
}
