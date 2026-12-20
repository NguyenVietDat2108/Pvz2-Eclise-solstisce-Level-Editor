package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class jj extends java.util.AbstractCollection implements java.io.Serializable {
    private static final java.lang.Object[] a;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.jj->a:java.lang.Object[]
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.AbstractCollection.<init>():void
    }
    a(java.lang.Object[], int):int {
        // registers=6, insnsUnits=21, instructions=12, tries=0
        // invoke: com.google.obf.jj.a():com.google.obf.jy
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public abstract a():com.google.obf.jy {
    }
    public final add(java.lang.Object):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final addAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public b():com.google.obf.jl {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // invoke: com.google.obf.jj.isEmpty():boolean
        // invoke: com.google.obf.jl.d():com.google.obf.jl
        // invoke: com.google.obf.jj.toArray():java.lang.Object[]
        // invoke: com.google.obf.jl.a(java.lang.Object[]):com.google.obf.jl
    }
    abstract c():boolean {
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public abstract contains(java.lang.Object):boolean {
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jj.a():com.google.obf.jy
    }
    public final remove(java.lang.Object):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final removeAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final retainAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final toArray():java.lang.Object[] {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.jj->a:java.lang.Object[]
        // invoke: com.google.obf.jj.size():int
        // invoke: com.google.obf.jj.a(java.lang.Object[], int):int
    }
    public final toArray(java.lang.Object[]):java.lang.Object[] {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // invoke: com.google.obf.ja.a(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.jj.size():int
        // invoke: com.google.obf.jr.a(java.lang.Object[], int):java.lang.Object[]
        // invoke: com.google.obf.jj.a(java.lang.Object[], int):int
    }
}
