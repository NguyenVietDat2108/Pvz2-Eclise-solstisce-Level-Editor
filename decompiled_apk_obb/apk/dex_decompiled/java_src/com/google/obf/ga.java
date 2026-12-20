package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class ga extends com.google.obf.ew {
    private final com.google.obf.eg a;
    private final com.google.obf.ew b;
    private final java.lang.reflect.Type c;

    <init>(com.google.obf.eg, com.google.obf.ew, java.lang.reflect.Type):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.ga->a:com.google.obf.eg
        // field-ref: com.google.obf.ga->b:com.google.obf.ew
        // field-ref: com.google.obf.ga->c:java.lang.reflect.Type
        // invoke: com.google.obf.ew.<init>():void
    }
    private a(java.lang.reflect.Type, java.lang.Object):java.lang.reflect.Type {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.lang.reflect.TypeVariable
        // type-ref: java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.ga->b:com.google.obf.ew
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // type-ref: com.google.obf.fw$a
        // type-ref: com.google.obf.fw$a
        // field-ref: com.google.obf.ga->b:com.google.obf.ew
        // field-ref: com.google.obf.ga->c:java.lang.reflect.Type
        // field-ref: com.google.obf.ga->c:java.lang.reflect.Type
        // field-ref: com.google.obf.ga->a:com.google.obf.eg
        // field-ref: com.google.obf.ga->b:com.google.obf.ew
        // invoke: com.google.obf.ga.a(java.lang.reflect.Type, java.lang.Object):java.lang.reflect.Type
        // invoke: com.google.obf.gd.a(java.lang.reflect.Type):com.google.obf.gd
        // invoke: com.google.obf.eg.a(com.google.obf.gd):com.google.obf.ew
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
    }
}
