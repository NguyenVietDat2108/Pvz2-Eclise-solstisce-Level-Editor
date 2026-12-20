package com.google.obf;
// SourceFile: IMASDK from classes2.dex
abstract class fj$c implements java.util.Iterator {
    com.google.obf.fj$d b;
    com.google.obf.fj$d c;
    int d;
    final com.google.obf.fj e;

    <init>(com.google.obf.fj):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.obf.fj$c->e:com.google.obf.fj
        // field-ref: com.google.obf.fj->e:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$d->d:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->b:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->c:com.google.obf.fj$d
        // field-ref: com.google.obf.fj->d:int
        // field-ref: com.google.obf.fj$c->d:int
        // invoke: java.lang.Object.<init>():void
    }
    final b():com.google.obf.fj$d {
        // registers=4, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.ConcurrentModificationException
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.obf.fj$c->b:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->e:com.google.obf.fj
        // field-ref: com.google.obf.fj->e:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->e:com.google.obf.fj
        // field-ref: com.google.obf.fj->d:int
        // field-ref: com.google.obf.fj$c->d:int
        // field-ref: com.google.obf.fj$d->d:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->b:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->c:com.google.obf.fj$d
        // invoke: java.util.ConcurrentModificationException.<init>():void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.obf.fj$c->b:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->e:com.google.obf.fj
        // field-ref: com.google.obf.fj->e:com.google.obf.fj$d
    }
    public final remove():void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.fj$c->c:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->e:com.google.obf.fj
        // field-ref: com.google.obf.fj$c->c:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$c->e:com.google.obf.fj
        // field-ref: com.google.obf.fj->d:int
        // field-ref: com.google.obf.fj$c->d:int
        // invoke: com.google.obf.fj.a(com.google.obf.fj$d, boolean):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
