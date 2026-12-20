package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class jv$b extends com.google.obf.jn {
    private final com.google.obf.jm a;
    private final com.google.obf.jl b;

    <init>(com.google.obf.jm, com.google.obf.jl):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.jv$b->a:com.google.obf.jm
        // field-ref: com.google.obf.jv$b->b:com.google.obf.jl
        // invoke: com.google.obf.jn.<init>():void
    }
    public a():com.google.obf.jy {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.obf.jv$b.b():com.google.obf.jl
        // invoke: com.google.obf.jl.a():com.google.obf.jy
    }
    public b():com.google.obf.jl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jv$b->b:com.google.obf.jl
    }
    c():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.obf.jv$b->a:com.google.obf.jm
        // invoke: com.google.obf.jm.get(java.lang.Object):java.lang.Object
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jv$b.a():com.google.obf.jy
    }
    public size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.jv$b->a:com.google.obf.jm
        // invoke: com.google.obf.jm.size():int
    }
}
