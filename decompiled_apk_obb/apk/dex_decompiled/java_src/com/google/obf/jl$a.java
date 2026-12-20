package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class jl$a extends com.google.obf.jl {
    final int a;
    final int b;
    final com.google.obf.jl c;

    <init>(com.google.obf.jl, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.jl$a->c:com.google.obf.jl
        // field-ref: com.google.obf.jl$a->a:int
        // field-ref: com.google.obf.jl$a->b:int
        // invoke: com.google.obf.jl.<init>():void
    }
    public a(int, int):com.google.obf.jl {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.obf.jl$a->b:int
        // field-ref: com.google.obf.jl$a->c:com.google.obf.jl
        // field-ref: com.google.obf.jl$a->a:int
        // invoke: com.google.obf.ja.a(int, int, int):void
        // invoke: com.google.obf.jl.a(int, int):com.google.obf.jl
    }
    c():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public get(int):java.lang.Object {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.obf.jl$a->b:int
        // field-ref: com.google.obf.jl$a->c:com.google.obf.jl
        // field-ref: com.google.obf.jl$a->a:int
        // invoke: com.google.obf.ja.a(int, int):int
        // invoke: com.google.obf.jl.get(int):java.lang.Object
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jl$a->b:int
    }
    public subList(int, int):java.util.List {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jl$a.a(int, int):com.google.obf.jl
    }
}
