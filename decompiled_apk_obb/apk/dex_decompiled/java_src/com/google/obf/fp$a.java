package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class fp$a extends com.google.obf.ew {
    private final com.google.obf.ew a;
    private final com.google.obf.fk b;

    public <init>(com.google.obf.eg, java.lang.reflect.Type, com.google.obf.ew, com.google.obf.fk):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.obf.ga
        // field-ref: com.google.obf.fp$a->a:com.google.obf.ew
        // field-ref: com.google.obf.fp$a->b:com.google.obf.fk
        // invoke: com.google.obf.ew.<init>():void
        // invoke: com.google.obf.ga.<init>(com.google.obf.eg, com.google.obf.ew, java.lang.reflect.Type):void
    }
    public a(com.google.obf.ge):java.util.Collection {
        // registers=4, insnsUnits=44, instructions=22, tries=0
        // type-ref: java.util.Collection
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // field-ref: com.google.obf.fp$a->b:com.google.obf.fk
        // field-ref: com.google.obf.fp$a->a:com.google.obf.ew
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: com.google.obf.fk.a():java.lang.Object
        // invoke: com.google.obf.ge.a():void
        // invoke: com.google.obf.ge.e():boolean
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: com.google.obf.ge.b():void
    }
    public a(com.google.obf.gg, java.util.Collection):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // field-ref: com.google.obf.fp$a->a:com.google.obf.ew
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: com.google.obf.gg.b():com.google.obf.gg
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
        // invoke: com.google.obf.gg.c():com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.fp$a.a(com.google.obf.ge):java.util.Collection
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Collection
        // invoke: com.google.obf.fp$a.a(com.google.obf.gg, java.util.Collection):void
    }
}
