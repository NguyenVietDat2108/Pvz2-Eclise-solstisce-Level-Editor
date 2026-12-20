package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$35 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.util.concurrent.atomic.AtomicInteger {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: com.google.obf.eu
        // invoke: com.google.obf.ge.m():int
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: com.google.obf.eu.<init>(java.lang.Throwable):void
    }
    public a(com.google.obf.gg, java.util.concurrent.atomic.AtomicInteger):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.obf.gg.a(long):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$35.a(com.google.obf.ge):java.util.concurrent.atomic.AtomicInteger
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // invoke: com.google.obf.gb$35.a(com.google.obf.gg, java.util.concurrent.atomic.AtomicInteger):void
    }
}
