package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class eg$2 extends com.google.obf.ew {
    final com.google.obf.eg a;

    <init>(com.google.obf.eg):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.eg$2->a:com.google.obf.eg
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.lang.Double {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: com.google.obf.ge.k():double
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
    }
    public a(com.google.obf.gg, java.lang.Number):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: java.lang.Number.doubleValue():double
        // invoke: com.google.obf.eg.a(double):void
        // invoke: com.google.obf.gg.a(java.lang.Number):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.eg$2.a(com.google.obf.ge):java.lang.Double
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Number
        // invoke: com.google.obf.eg$2.a(com.google.obf.gg, java.lang.Number):void
    }
}
