package com.google.obf;
// SourceFile: IMASDK from classes2.dex
abstract class jc extends com.google.obf.jz {
    private final int a;
    private int b;

    protected <init>(int, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.jc->a:int
        // field-ref: com.google.obf.jc->b:int
        // invoke: com.google.obf.jz.<init>():void
        // invoke: com.google.obf.ja.b(int, int):int
    }
    protected abstract a(int):java.lang.Object {
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.obf.jc->b:int
        // field-ref: com.google.obf.jc->a:int
    }
    public final hasPrevious():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.obf.jc->b:int
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.obf.jc->b:int
        // field-ref: com.google.obf.jc->b:int
        // invoke: com.google.obf.jc.hasNext():boolean
        // invoke: com.google.obf.jc.a(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final nextIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jc->b:int
    }
    public final previous():java.lang.Object {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.obf.jc->b:int
        // field-ref: com.google.obf.jc->b:int
        // invoke: com.google.obf.jc.hasPrevious():boolean
        // invoke: com.google.obf.jc.a(int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final previousIndex():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.obf.jc->b:int
    }
}
