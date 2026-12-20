package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class cc$a {
    public int a;
    public int b;
    public byte[] c;
    private boolean d;

    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: byte[]
        // field-ref: com.google.obf.cc$a->c:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public a():void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.obf.cc$a->d:boolean
        // field-ref: com.google.obf.cc$a->a:int
        // field-ref: com.google.obf.cc$a->b:int
    }
    public a(byte[], int, int):void {
        // registers=8, insnsUnits=37, instructions=21, tries=0
        // field-ref: com.google.obf.cc$a->d:boolean
        // field-ref: com.google.obf.cc$a->c:byte[]
        // field-ref: com.google.obf.cc$a->a:int
        // field-ref: com.google.obf.cc$a->c:byte[]
        // field-ref: com.google.obf.cc$a->c:byte[]
        // field-ref: com.google.obf.cc$a->a:int
        // field-ref: com.google.obf.cc$a->a:int
        // field-ref: com.google.obf.cc$a->a:int
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public a(int, int):boolean {
        // registers=6, insnsUnits=34, instructions=20, tries=0
        // field-ref: com.google.obf.cc$a->d:boolean
        // field-ref: com.google.obf.cc$a->b:int
        // field-ref: com.google.obf.cc$a->a:int
        // field-ref: com.google.obf.cc$a->b:int
        // field-ref: com.google.obf.cc$a->a:int
        // field-ref: com.google.obf.cc$a->a:int
        // field-ref: com.google.obf.cc$a->d:boolean
        // field-ref: com.google.obf.cc$a->d:boolean
    }
}
