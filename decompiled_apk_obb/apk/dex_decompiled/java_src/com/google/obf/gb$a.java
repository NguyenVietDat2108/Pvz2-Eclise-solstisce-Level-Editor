package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$a extends com.google.obf.ew {
    private final java.util.Map a;
    private final java.util.Map b;

    public <init>(java.lang.Class):void {
        // registers=13, insnsUnits=93, instructions=49, tries=1
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Enum[]
        // type-ref: com.google.obf.fa
        // type-ref: com.google.obf.fa
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.obf.gb$a->a:java.util.Map
        // field-ref: com.google.obf.gb$a->b:java.util.Map
        // field-ref: com.google.obf.gb$a->a:java.util.Map
        // field-ref: com.google.obf.gb$a->a:java.util.Map
        // field-ref: com.google.obf.gb$a->b:java.util.Map
        // invoke: com.google.obf.ew.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Class.getEnumConstants():java.lang.Object[]
        // invoke: java.lang.Enum.name():java.lang.String
        // invoke: java.lang.Class.getField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
        // invoke: com.google.obf.fa.a():java.lang.String
        // invoke: com.google.obf.fa.b():java.lang.String[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public a(com.google.obf.ge):java.lang.Enum {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.lang.Enum
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // field-ref: com.google.obf.gb$a->a:java.util.Map
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: com.google.obf.ge.h():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public a(com.google.obf.gg, java.lang.Enum):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.obf.gb$a->b:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.gg.b(java.lang.String):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$a.a(com.google.obf.ge):java.lang.Enum
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Enum
        // invoke: com.google.obf.gb$a.a(com.google.obf.gg, java.lang.Enum):void
    }
}
