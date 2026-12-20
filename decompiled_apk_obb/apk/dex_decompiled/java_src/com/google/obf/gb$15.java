package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$15 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.net.URI {
        // registers=5, insnsUnits=39, instructions=21, tries=1
        // const-string: "null"
        // type-ref: java.net.URI
        // type-ref: com.google.obf.en
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: com.google.obf.ge.h():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.net.URI.<init>(java.lang.String):void
        // invoke: com.google.obf.en.<init>(java.lang.Throwable):void
    }
    public a(com.google.obf.gg, java.net.URI):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.net.URI.toASCIIString():java.lang.String
        // invoke: com.google.obf.gg.b(java.lang.String):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$15.a(com.google.obf.ge):java.net.URI
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.net.URI
        // invoke: com.google.obf.gb$15.a(com.google.obf.gg, java.net.URI):void
    }
}
