package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class fj$d implements java.util.Map$Entry {
    com.google.obf.fj$d a;
    com.google.obf.fj$d b;
    com.google.obf.fj$d c;
    com.google.obf.fj$d d;
    com.google.obf.fj$d e;
    final java.lang.Object f;
    java.lang.Object g;
    int h;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.fj$d->f:java.lang.Object
        // field-ref: com.google.obf.fj$d->e:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$d->d:com.google.obf.fj$d
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.obf.fj$d, java.lang.Object, com.google.obf.fj$d, com.google.obf.fj$d):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.obf.fj$d->a:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$d->f:java.lang.Object
        // field-ref: com.google.obf.fj$d->h:int
        // field-ref: com.google.obf.fj$d->d:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$d->e:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$d->d:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$d->e:com.google.obf.fj$d
        // invoke: java.lang.Object.<init>():void
    }
    public a():com.google.obf.fj$d {
        // registers=4, insnsUnits=12, instructions=9, tries=0
        // field-ref: com.google.obf.fj$d->b:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$d->b:com.google.obf.fj$d
    }
    public b():com.google.obf.fj$d {
        // registers=4, insnsUnits=12, instructions=9, tries=0
        // field-ref: com.google.obf.fj$d->c:com.google.obf.fj$d
        // field-ref: com.google.obf.fj$d->c:com.google.obf.fj$d
    }
    public equals(java.lang.Object):boolean {
        // registers=5, insnsUnits=51, instructions=28, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.obf.fj$d->f:java.lang.Object
        // field-ref: com.google.obf.fj$d->g:java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public getKey():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.fj$d->f:java.lang.Object
    }
    public getValue():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.fj$d->g:java.lang.Object
    }
    public hashCode():int {
        // registers=4, insnsUnits=22, instructions=14, tries=0
        // field-ref: com.google.obf.fj$d->f:java.lang.Object
        // field-ref: com.google.obf.fj$d->g:java.lang.Object
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public setValue(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.obf.fj$d->g:java.lang.Object
        // field-ref: com.google.obf.fj$d->g:java.lang.Object
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.fj$d->f:java.lang.Object
        // field-ref: com.google.obf.fj$d->g:java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
