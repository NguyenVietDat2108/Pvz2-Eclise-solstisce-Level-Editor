package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fz extends com.google.obf.ew {
    private final com.google.obf.et a;
    private final com.google.obf.el b;
    private final com.google.obf.eg c;
    private final com.google.obf.gd d;
    private final com.google.obf.ex e;
    private final com.google.obf.fz$a f;
    private com.google.obf.ew g;

    public <init>(com.google.obf.et, com.google.obf.el, com.google.obf.eg, com.google.obf.gd, com.google.obf.ex):void {
        // registers=8, insnsUnits=22, instructions=11, tries=0
        // type-ref: com.google.obf.fz$a
        // field-ref: com.google.obf.fz->f:com.google.obf.fz$a
        // field-ref: com.google.obf.fz->a:com.google.obf.et
        // field-ref: com.google.obf.fz->b:com.google.obf.el
        // field-ref: com.google.obf.fz->c:com.google.obf.eg
        // field-ref: com.google.obf.fz->d:com.google.obf.gd
        // field-ref: com.google.obf.fz->e:com.google.obf.ex
        // invoke: com.google.obf.ew.<init>():void
        // invoke: com.google.obf.fz$a.<init>(com.google.obf.fz, com.google.obf.fz$1):void
    }
    private a():com.google.obf.ew {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.google.obf.fz->g:com.google.obf.ew
        // field-ref: com.google.obf.fz->c:com.google.obf.eg
        // field-ref: com.google.obf.fz->e:com.google.obf.ex
        // field-ref: com.google.obf.fz->d:com.google.obf.gd
        // field-ref: com.google.obf.fz->g:com.google.obf.ew
        // invoke: com.google.obf.eg.a(com.google.obf.ex, com.google.obf.gd):com.google.obf.ew
    }
    public static a(com.google.obf.gd, java.lang.Object):com.google.obf.ex {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.obf.fz$b
        // invoke: com.google.obf.fz$b.<init>(java.lang.Object, com.google.obf.gd, boolean, java.lang.Class):void
    }
    public static b(com.google.obf.gd, java.lang.Object):com.google.obf.ex {
        // registers=5, insnsUnits=20, instructions=12, tries=0
        // type-ref: com.google.obf.fz$b
        // invoke: com.google.obf.gd.b():java.lang.reflect.Type
        // invoke: com.google.obf.gd.a():java.lang.Class
        // invoke: com.google.obf.fz$b.<init>(java.lang.Object, com.google.obf.gd, boolean, java.lang.Class):void
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=5, insnsUnits=49, instructions=28, tries=1
        // type-ref: com.google.obf.eq
        // field-ref: com.google.obf.fz->b:com.google.obf.el
        // field-ref: com.google.obf.fz->b:com.google.obf.el
        // field-ref: com.google.obf.fz->d:com.google.obf.gd
        // field-ref: com.google.obf.fz->f:com.google.obf.fz$a
        // invoke: com.google.obf.fz.a():com.google.obf.ew
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
        // invoke: com.google.obf.fm.a(com.google.obf.ge):com.google.obf.em
        // invoke: com.google.obf.em.j():boolean
        // invoke: com.google.obf.gd.b():java.lang.reflect.Type
        // invoke: com.google.obf.el.b(com.google.obf.em, java.lang.reflect.Type, com.google.obf.ek):java.lang.Object
        // invoke: com.google.obf.eq.<init>(java.lang.Throwable):void
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=6, insnsUnits=34, instructions=17, tries=0
        // field-ref: com.google.obf.fz->a:com.google.obf.et
        // field-ref: com.google.obf.fz->d:com.google.obf.gd
        // field-ref: com.google.obf.fz->f:com.google.obf.fz$a
        // invoke: com.google.obf.fz.a():com.google.obf.ew
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: com.google.obf.gd.b():java.lang.reflect.Type
        // invoke: com.google.obf.et.a(java.lang.Object, java.lang.reflect.Type, com.google.obf.es):com.google.obf.em
        // invoke: com.google.obf.fm.a(com.google.obf.em, com.google.obf.gg):void
    }
}
