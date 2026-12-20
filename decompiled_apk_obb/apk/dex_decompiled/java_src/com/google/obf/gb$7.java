package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$7 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.lang.Character {
        // registers=5, insnsUnits=57, instructions=29, tries=0
        // const-string: "Expecting character, got: "
        // type-ref: com.google.obf.eu
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: com.google.obf.ge.h():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.valueOf(char):java.lang.Character
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.eu.<init>(java.lang.String):void
    }
    public a(com.google.obf.gg, java.lang.Character):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: com.google.obf.gg.b(java.lang.String):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$7.a(com.google.obf.ge):java.lang.Character
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Character
        // invoke: com.google.obf.gb$7.a(com.google.obf.gg, java.lang.Character):void
    }
}
