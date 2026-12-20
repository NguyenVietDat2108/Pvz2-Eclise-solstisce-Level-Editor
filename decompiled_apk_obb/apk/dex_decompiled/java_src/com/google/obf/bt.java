package com.google.obf;
// SourceFile: IMASDK from classes2.dex
abstract class bt {
    protected final com.google.obf.dw a;
    protected final com.google.obf.bq b;
    protected com.google.obf.ar c;
    protected com.google.obf.al d;

    <init>():void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: com.google.obf.dw
        // type-ref: byte[]
        // type-ref: com.google.obf.bq
        // field-ref: com.google.obf.bt->a:com.google.obf.dw
        // field-ref: com.google.obf.bt->b:com.google.obf.bq
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.dw.<init>(byte[], int):void
        // invoke: com.google.obf.bq.<init>():void
    }
    abstract a(com.google.obf.ak, com.google.obf.ao):int {
    }
    a(com.google.obf.al, com.google.obf.ar):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.obf.bt->d:com.google.obf.al
        // field-ref: com.google.obf.bt->c:com.google.obf.ar
    }
    b():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.bt->b:com.google.obf.bq
        // field-ref: com.google.obf.bt->a:com.google.obf.dw
        // invoke: com.google.obf.bq.a():void
        // invoke: com.google.obf.dw.a():void
    }
}
