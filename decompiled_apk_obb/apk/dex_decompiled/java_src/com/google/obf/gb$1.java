package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$1 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.lang.Class {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "Attempted to deserialize a java.lang.Class. Forgot to register a type adapter?"
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public a(com.google.obf.gg, java.lang.Class):void {
        // registers=5, insnsUnits=38, instructions=17, tries=0
        // const-string: "Attempted to serialize java.lang.Class: "
        // const-string: ". Forgot to register a type adapter?"
        // type-ref: java.lang.UnsupportedOperationException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$1.a(com.google.obf.ge):java.lang.Class
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Class
        // invoke: com.google.obf.gb$1.a(com.google.obf.gg, java.lang.Class):void
    }
}
