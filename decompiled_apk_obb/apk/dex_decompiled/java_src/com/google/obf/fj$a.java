package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class fj$a extends java.util.AbstractSet {
    final com.google.obf.fj a;

    <init>(com.google.obf.fj):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.fj$a->a:com.google.obf.fj
        // invoke: java.util.AbstractSet.<init>():void
    }
    public clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.fj$a->a:com.google.obf.fj
        // invoke: com.google.obf.fj.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.obf.fj$a->a:com.google.obf.fj
        // invoke: com.google.obf.fj.a(java.util.Map$Entry):com.google.obf.fj$d
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.fj$a$1
        // invoke: com.google.obf.fj$a$1.<init>(com.google.obf.fj$a):void
    }
    public remove(java.lang.Object):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.obf.fj$a->a:com.google.obf.fj
        // field-ref: com.google.obf.fj$a->a:com.google.obf.fj
        // invoke: com.google.obf.fj.a(java.util.Map$Entry):com.google.obf.fj$d
        // invoke: com.google.obf.fj.a(com.google.obf.fj$d, boolean):void
    }
    public size():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.obf.fj$a->a:com.google.obf.fj
        // field-ref: com.google.obf.fj->c:int
    }
}
