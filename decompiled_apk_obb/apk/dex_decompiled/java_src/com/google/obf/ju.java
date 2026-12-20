package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class ju extends com.google.obf.jl {
    static final com.google.obf.jl a;
    final java.lang.Object[] b;
    private final int c;

    static <clinit>():void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.obf.ju
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.ju->a:com.google.obf.jl
        // invoke: com.google.obf.ju.<init>(java.lang.Object[], int):void
    }
    <init>(java.lang.Object[], int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.ju->b:java.lang.Object[]
        // field-ref: com.google.obf.ju->c:int
        // invoke: com.google.obf.jl.<init>():void
    }
    a(java.lang.Object[], int):int {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.obf.ju->b:java.lang.Object[]
        // field-ref: com.google.obf.ju->c:int
        // field-ref: com.google.obf.ju->c:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public a(int):com.google.obf.jz {
        // registers=5, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.google.obf.ju->b:java.lang.Object[]
        // field-ref: com.google.obf.ju->c:int
        // invoke: com.google.obf.jo.a(java.lang.Object[], int, int, int):com.google.obf.jz
    }
    c():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public get(int):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.ju->c:int
        // field-ref: com.google.obf.ju->b:java.lang.Object[]
        // invoke: com.google.obf.ja.a(int, int):int
    }
    public listIterator(int):java.util.ListIterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.ju.a(int):com.google.obf.jz
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ju->c:int
    }
}
