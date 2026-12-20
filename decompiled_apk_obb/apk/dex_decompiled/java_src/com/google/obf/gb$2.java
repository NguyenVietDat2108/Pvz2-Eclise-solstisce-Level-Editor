package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$2 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.util.concurrent.atomic.AtomicIntegerArray {
        // registers=6, insnsUnits=65, instructions=32, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.google.obf.eu
        // type-ref: java.util.concurrent.atomic.AtomicIntegerArray
        // type-ref: java.lang.Integer
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.obf.ge.a():void
        // invoke: com.google.obf.ge.e():boolean
        // invoke: com.google.obf.ge.m():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.obf.eu.<init>(java.lang.Throwable):void
        // invoke: com.google.obf.ge.b():void
        // invoke: java.util.List.size():int
        // invoke: java.util.concurrent.atomic.AtomicIntegerArray.<init>(int):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.concurrent.atomic.AtomicIntegerArray.set(int, int):void
    }
    public a(com.google.obf.gg, java.util.concurrent.atomic.AtomicIntegerArray):void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // invoke: com.google.obf.gg.b():com.google.obf.gg
        // invoke: java.util.concurrent.atomic.AtomicIntegerArray.length():int
        // invoke: java.util.concurrent.atomic.AtomicIntegerArray.get(int):int
        // invoke: com.google.obf.gg.a(long):com.google.obf.gg
        // invoke: com.google.obf.gg.c():com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$2.a(com.google.obf.ge):java.util.concurrent.atomic.AtomicIntegerArray
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicIntegerArray
        // invoke: com.google.obf.gb$2.a(com.google.obf.gg, java.util.concurrent.atomic.AtomicIntegerArray):void
    }
}
