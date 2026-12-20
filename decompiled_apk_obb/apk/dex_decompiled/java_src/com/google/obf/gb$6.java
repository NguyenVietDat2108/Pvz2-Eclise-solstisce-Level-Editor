package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$6 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.lang.Number {
        // registers=5, insnsUnits=56, instructions=28, tries=0
        // const-string: "Expecting number, got: "
        // type-ref: com.google.obf.eu
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.obf.fi
        // field-ref: com.google.obf.gb$30->a:int[]
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.gf.ordinal():int
        // invoke: com.google.obf.ge.j():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.eu.<init>(java.lang.String):void
        // invoke: com.google.obf.ge.h():java.lang.String
        // invoke: com.google.obf.fi.<init>(java.lang.String):void
    }
    public a(com.google.obf.gg, java.lang.Number):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gg.a(java.lang.Number):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$6.a(com.google.obf.ge):java.lang.Number
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Number
        // invoke: com.google.obf.gb$6.a(com.google.obf.gg, java.lang.Number):void
    }
}
