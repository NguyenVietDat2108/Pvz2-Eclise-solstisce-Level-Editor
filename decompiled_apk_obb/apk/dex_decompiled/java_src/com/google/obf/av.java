package com.google.obf;
// SourceFile: IMASDK from classes2.dex
abstract class av {
    protected final com.google.obf.ar a;
    private long b;

    protected <init>(com.google.obf.ar):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.av->a:com.google.obf.ar
        // field-ref: com.google.obf.av->b:long
        // invoke: java.lang.Object.<init>():void
    }
    public final a():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.av->b:long
    }
    public final a(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.av->b:long
    }
    protected abstract a(com.google.obf.dw, long):void {
    }
    protected abstract a(com.google.obf.dw):boolean {
    }
    public final b(com.google.obf.dw, long):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.obf.av.a(com.google.obf.dw):boolean
        // invoke: com.google.obf.av.a(com.google.obf.dw, long):void
    }
}
