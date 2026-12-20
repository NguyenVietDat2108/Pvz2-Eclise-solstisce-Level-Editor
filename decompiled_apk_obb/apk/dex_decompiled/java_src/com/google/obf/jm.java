package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class jm implements java.io.Serializable, java.util.Map {
    static final java.util.Map$Entry[] a;
    private com.google.obf.jn b;
    private com.google.obf.jn c;
    private com.google.obf.jj d;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: java.util.Map$Entry[]
        // field-ref: com.google.obf.jm->a:java.util.Map$Entry[]
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public a():com.google.obf.jn {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.jm->b:com.google.obf.jn
        // field-ref: com.google.obf.jm->b:com.google.obf.jn
        // invoke: com.google.obf.jm.b():com.google.obf.jn
    }
    abstract b():com.google.obf.jn {
    }
    public c():com.google.obf.jn {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.jm->c:com.google.obf.jn
        // field-ref: com.google.obf.jm->c:com.google.obf.jn
        // invoke: com.google.obf.jm.d():com.google.obf.jn
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public containsKey(java.lang.Object):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.obf.jm.get(java.lang.Object):java.lang.Object
    }
    public containsValue(java.lang.Object):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.obf.jm.e():com.google.obf.jj
        // invoke: com.google.obf.jj.contains(java.lang.Object):boolean
    }
    abstract d():com.google.obf.jn {
    }
    public e():com.google.obf.jj {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.jm->d:com.google.obf.jj
        // field-ref: com.google.obf.jm->d:com.google.obf.jj
        // invoke: com.google.obf.jm.f():com.google.obf.jj
    }
    public entrySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jm.a():com.google.obf.jn
    }
    public equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jq.a(java.util.Map, java.lang.Object):boolean
    }
    abstract f():com.google.obf.jj {
    }
    public abstract get(java.lang.Object):java.lang.Object {
    }
    public hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.obf.jm.a():com.google.obf.jn
        // invoke: com.google.obf.jw.a(java.util.Set):int
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.obf.jm.size():int
    }
    public keySet():java.util.Set {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jm.c():com.google.obf.jn
    }
    public final put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final putAll(java.util.Map):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final remove(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jq.a(java.util.Map):java.lang.String
    }
    public values():java.util.Collection {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jm.e():com.google.obf.jj
    }
}
