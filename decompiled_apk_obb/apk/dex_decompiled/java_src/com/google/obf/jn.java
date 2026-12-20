package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class jn extends com.google.obf.jj implements java.util.Set {
    private com.google.obf.jl a;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.jj.<init>():void
    }
    static a(int):int {
        // registers=7, insnsUnits=46, instructions=24, tries=0
        // const-string: "collection too large"
        // invoke: java.lang.Integer.highestOneBit(int):int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.google.obf.ja.a(boolean, java.lang.Object):void
    }
    public abstract a():com.google.obf.jy {
    }
    public b():com.google.obf.jl {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.jn->a:com.google.obf.jl
        // field-ref: com.google.obf.jn->a:com.google.obf.jl
        // invoke: com.google.obf.jn.e():com.google.obf.jl
    }
    d():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    e():com.google.obf.jl {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.obf.jn.toArray():java.lang.Object[]
        // invoke: com.google.obf.jl.a(java.lang.Object[]):com.google.obf.jl
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=40, instructions=23, tries=0
        // type-ref: com.google.obf.jn
        // type-ref: com.google.obf.jn
        // invoke: com.google.obf.jn.d():boolean
        // invoke: com.google.obf.jn.d():boolean
        // invoke: com.google.obf.jn.hashCode():int
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.obf.jw.a(java.util.Set, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jw.a(java.util.Set):int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jn.a():com.google.obf.jy
    }
}
