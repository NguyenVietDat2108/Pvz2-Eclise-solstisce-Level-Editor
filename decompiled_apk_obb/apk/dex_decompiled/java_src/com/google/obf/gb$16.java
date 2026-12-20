package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$16 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.net.InetAddress {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: com.google.obf.ge.h():java.lang.String
        // invoke: java.net.InetAddress.getByName(java.lang.String):java.net.InetAddress
    }
    public a(com.google.obf.gg, java.net.InetAddress):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // invoke: java.net.InetAddress.getHostAddress():java.lang.String
        // invoke: com.google.obf.gg.b(java.lang.String):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$16.a(com.google.obf.ge):java.net.InetAddress
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.net.InetAddress
        // invoke: com.google.obf.gb$16.a(com.google.obf.gg, java.net.InetAddress):void
    }
}
