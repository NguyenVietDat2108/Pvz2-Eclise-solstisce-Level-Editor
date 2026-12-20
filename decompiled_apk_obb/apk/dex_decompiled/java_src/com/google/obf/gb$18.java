package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$18 extends com.google.obf.ew {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.util.Currency {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.obf.ge.h():java.lang.String
        // invoke: java.util.Currency.getInstance(java.lang.String):java.util.Currency
    }
    public a(com.google.obf.gg, java.util.Currency):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.util.Currency.getCurrencyCode():java.lang.String
        // invoke: com.google.obf.gg.b(java.lang.String):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$18.a(com.google.obf.ge):java.util.Currency
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Currency
        // invoke: com.google.obf.gb$18.a(com.google.obf.gg, java.util.Currency):void
    }
}
