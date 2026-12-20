package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class ch {
    public byte[] a;
    public int b;
    private final int c;
    private boolean d;
    private boolean e;

    public <init>(int, int):void {
        // registers=4, insnsUnits=16, instructions=9, tries=0
        // type-ref: byte[]
        // field-ref: com.google.obf.ch->c:int
        // field-ref: com.google.obf.ch->a:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public a():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.obf.ch->d:boolean
        // field-ref: com.google.obf.ch->e:boolean
    }
    public a(int):void {
        // registers=5, insnsUnits=24, instructions=15, tries=0
        // field-ref: com.google.obf.ch->d:boolean
        // field-ref: com.google.obf.ch->c:int
        // field-ref: com.google.obf.ch->d:boolean
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->e:boolean
        // invoke: com.google.obf.dl.b(boolean):void
    }
    public a(byte[], int, int):void {
        // registers=8, insnsUnits=37, instructions=21, tries=0
        // field-ref: com.google.obf.ch->d:boolean
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ch->a:byte[]
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->b:int
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public b():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ch->e:boolean
    }
    public b(int):boolean {
        // registers=4, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.google.obf.ch->d:boolean
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->b:int
        // field-ref: com.google.obf.ch->d:boolean
        // field-ref: com.google.obf.ch->e:boolean
    }
}
