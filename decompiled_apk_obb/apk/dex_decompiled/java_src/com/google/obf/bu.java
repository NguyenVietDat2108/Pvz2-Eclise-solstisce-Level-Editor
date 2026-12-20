package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class bu {
    public final byte[] a;
    private int b;
    private int c;
    private int d;

    public <init>(byte[]):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.bu.<init>(byte[], int):void
    }
    public <init>(byte[], int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.bu->a:byte[]
        // field-ref: com.google.obf.bu->b:int
        // invoke: java.lang.Object.<init>():void
    }
    public a(int):int {
        // registers=12, insnsUnits=114, instructions=71, tries=0
        // field-ref: com.google.obf.bu->b:int
        // field-ref: com.google.obf.bu->d:int
        // field-ref: com.google.obf.bu->a:byte[]
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->d:int
        // field-ref: com.google.obf.bu->d:int
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->d:int
        // field-ref: com.google.obf.bu->a:byte[]
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->a:byte[]
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->d:int
        // field-ref: com.google.obf.bu->d:int
        // invoke: com.google.obf.bu.b():int
        // invoke: com.google.obf.dl.b(boolean):void
        // invoke: java.lang.Math.min(int, int):int
    }
    public a():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.obf.bu.a(int):int
    }
    public b():int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->d:int
    }
    public b(int):void {
        // registers=5, insnsUnits=41, instructions=25, tries=0
        // field-ref: com.google.obf.bu->b:int
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->d:int
        // field-ref: com.google.obf.bu->d:int
        // field-ref: com.google.obf.bu->c:int
        // field-ref: com.google.obf.bu->d:int
        // invoke: com.google.obf.bu.b():int
        // invoke: com.google.obf.dl.b(boolean):void
    }
}
