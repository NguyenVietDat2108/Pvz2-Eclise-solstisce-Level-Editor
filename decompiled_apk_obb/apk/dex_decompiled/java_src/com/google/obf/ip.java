package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class ip implements com.google.obf.in {
    private com.google.obf.kb a;
    private byte[] b;
    private final int c;

    public <init>(int):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.obf.ip->c:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.ip.a():void
    }
    public a():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: byte[]
        // field-ref: com.google.obf.ip->c:int
        // field-ref: com.google.obf.ip->b:byte[]
        // field-ref: com.google.obf.ip->a:com.google.obf.kb
        // invoke: com.google.obf.kb.a(byte[]):com.google.obf.kb
    }
    public a(int, long):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.ip->a:com.google.obf.kb
        // invoke: com.google.obf.kb.a(int, long):void
    }
    public a(int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.ip->a:com.google.obf.kb
        // invoke: com.google.obf.kb.a(int, java.lang.String):void
    }
    public b():byte[] {
        // registers=5, insnsUnits=30, instructions=17, tries=0
        // type-ref: byte[]
        // type-ref: java.io.IOException
        // field-ref: com.google.obf.ip->a:com.google.obf.kb
        // field-ref: com.google.obf.ip->b:byte[]
        // field-ref: com.google.obf.ip->b:byte[]
        // invoke: com.google.obf.kb.a():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.io.IOException.<init>():void
    }
}
