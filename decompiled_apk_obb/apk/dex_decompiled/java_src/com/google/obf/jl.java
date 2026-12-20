package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class jl extends com.google.obf.jj implements java.util.List, java.util.RandomAccess {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.jj.<init>():void
    }
    public static a(java.util.Collection):com.google.obf.jl {
        // registers=2, insnsUnits=34, instructions=18, tries=0
        // type-ref: com.google.obf.jj
        // type-ref: com.google.obf.jj
        // invoke: com.google.obf.jj.b():com.google.obf.jl
        // invoke: com.google.obf.jl.c():boolean
        // invoke: com.google.obf.jl.toArray():java.lang.Object[]
        // invoke: com.google.obf.jl.a(java.lang.Object[]):com.google.obf.jl
        // invoke: java.util.Collection.toArray():java.lang.Object[]
        // invoke: com.google.obf.jl.b(java.lang.Object[]):com.google.obf.jl
    }
    static a(java.lang.Object[]):com.google.obf.jl {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.obf.jl.b(java.lang.Object[], int):com.google.obf.jl
    }
    private static b(java.lang.Object[]):com.google.obf.jl {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.obf.jr.a(java.lang.Object[]):java.lang.Object[]
        // invoke: com.google.obf.jl.a(java.lang.Object[]):com.google.obf.jl
    }
    static b(java.lang.Object[], int):com.google.obf.jl {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.obf.ju
        // invoke: com.google.obf.jl.d():com.google.obf.jl
        // invoke: com.google.obf.ju.<init>(java.lang.Object[], int):void
    }
    public static d():com.google.obf.jl {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ju->a:com.google.obf.jl
    }
    a(java.lang.Object[], int):int {
        // registers=7, insnsUnits=20, instructions=12, tries=0
        // invoke: com.google.obf.jl.size():int
        // invoke: com.google.obf.jl.get(int):java.lang.Object
    }
    public a(int, int):com.google.obf.jl {
        // registers=5, insnsUnits=28, instructions=15, tries=0
        // invoke: com.google.obf.jl.size():int
        // invoke: com.google.obf.ja.a(int, int, int):void
        // invoke: com.google.obf.jl.size():int
        // invoke: com.google.obf.jl.d():com.google.obf.jl
        // invoke: com.google.obf.jl.b(int, int):com.google.obf.jl
    }
    public a():com.google.obf.jy {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jl.e():com.google.obf.jz
    }
    public a(int):com.google.obf.jz {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.obf.jl$1
        // invoke: com.google.obf.jl.size():int
        // invoke: com.google.obf.jl$1.<init>(com.google.obf.jl, int, int):void
    }
    public final add(int, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final addAll(int, java.util.Collection):boolean {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final b():com.google.obf.jl {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    b(int, int):com.google.obf.jl {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.obf.jl$a
        // invoke: com.google.obf.jl$a.<init>(com.google.obf.jl, int, int):void
    }
    public contains(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.obf.jl.indexOf(java.lang.Object):int
    }
    public e():com.google.obf.jz {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.obf.jl.a(int):com.google.obf.jz
    }
    public equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jp.a(java.util.List, java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // invoke: com.google.obf.jl.size():int
        // invoke: com.google.obf.jl.get(int):java.lang.Object
        // invoke: java.lang.Object.hashCode():int
    }
    public indexOf(java.lang.Object):int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // invoke: com.google.obf.jp.b(java.util.List, java.lang.Object):int
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jl.a():com.google.obf.jy
    }
    public lastIndexOf(java.lang.Object):int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // invoke: com.google.obf.jp.c(java.util.List, java.lang.Object):int
    }
    public listIterator():java.util.ListIterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jl.e():com.google.obf.jz
    }
    public listIterator(int):java.util.ListIterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jl.a(int):com.google.obf.jz
    }
    public final remove(int):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final set(int, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public subList(int, int):java.util.List {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jl.a(int, int):com.google.obf.jl
    }
}
