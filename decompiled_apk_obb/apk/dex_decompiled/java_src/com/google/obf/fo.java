package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fo extends com.google.obf.ew {
    public static final com.google.obf.ex a;
    private final java.lang.Class b;
    private final com.google.obf.ew c;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.obf.fo$1
        // field-ref: com.google.obf.fo->a:com.google.obf.ex
        // invoke: com.google.obf.fo$1.<init>():void
    }
    public <init>(com.google.obf.eg, com.google.obf.ew, java.lang.Class):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.obf.ga
        // field-ref: com.google.obf.fo->c:com.google.obf.ew
        // field-ref: com.google.obf.fo->b:java.lang.Class
        // invoke: com.google.obf.ew.<init>():void
        // invoke: com.google.obf.ga.<init>(com.google.obf.eg, com.google.obf.ew, java.lang.reflect.Type):void
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=5, insnsUnits=68, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // field-ref: com.google.obf.fo->c:com.google.obf.ew
        // field-ref: com.google.obf.fo->b:java.lang.Class
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.obf.ge.a():void
        // invoke: com.google.obf.ge.e():boolean
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.obf.ge.b():void
        // invoke: java.util.List.size():int
        // invoke: java.lang.reflect.Array.newInstance(java.lang.Class, int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.reflect.Array.set(java.lang.Object, int, java.lang.Object):void
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=7, insnsUnits=32, instructions=16, tries=0
        // field-ref: com.google.obf.fo->c:com.google.obf.ew
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: com.google.obf.gg.b():com.google.obf.gg
        // invoke: java.lang.reflect.Array.getLength(java.lang.Object):int
        // invoke: java.lang.reflect.Array.get(java.lang.Object, int):java.lang.Object
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
        // invoke: com.google.obf.gg.c():com.google.obf.gg
    }
}
