package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class ct {
    private static final long[] a;
    private final byte[] b;
    private int c;
    private int d;

    static <clinit>():void {
        // registers=1, insnsUnits=46, instructions=5, tries=0
        // type-ref: long[]
        // field-ref: com.google.obf.ct->a:long[]
    }
    public <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.google.obf.ct->b:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public static a(int):int {
        // registers=7, insnsUnits=24, instructions=16, tries=0
        // field-ref: com.google.obf.ct->a:long[]
    }
    public static a(byte[], int, boolean):long {
        // registers=11, insnsUnits=34, instructions=23, tries=0
        // field-ref: com.google.obf.ct->a:long[]
    }
    public a(com.google.obf.ak, boolean, boolean, int):long {
        // registers=8, insnsUnits=71, instructions=39, tries=0
        // const-string: "No valid varint length mask found"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.obf.ct->c:int
        // field-ref: com.google.obf.ct->b:byte[]
        // field-ref: com.google.obf.ct->b:byte[]
        // field-ref: com.google.obf.ct->d:int
        // field-ref: com.google.obf.ct->c:int
        // field-ref: com.google.obf.ct->d:int
        // field-ref: com.google.obf.ct->c:int
        // field-ref: com.google.obf.ct->b:byte[]
        // field-ref: com.google.obf.ct->c:int
        // field-ref: com.google.obf.ct->b:byte[]
        // field-ref: com.google.obf.ct->d:int
        // invoke: com.google.obf.ak.a(byte[], int, int, boolean):boolean
        // invoke: com.google.obf.ct.a(int):int
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.obf.ak.b(byte[], int, int):void
        // invoke: com.google.obf.ct.a(byte[], int, boolean):long
    }
    public a():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.google.obf.ct->c:int
        // field-ref: com.google.obf.ct->d:int
    }
    public b():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ct->d:int
    }
}
