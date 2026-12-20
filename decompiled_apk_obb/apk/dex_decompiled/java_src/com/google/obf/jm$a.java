package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class jm$a {
    java.util.Comparator a;
    java.lang.Object[] b;
    int c;
    boolean d;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jm$a.<init>(int):void
    }
    <init>(int):void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jm$a->c:int
        // field-ref: com.google.obf.jm$a->d:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private a(int):void {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jm$a->d:boolean
        // invoke: com.google.obf.jj$a.a(int, int):int
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    public a(java.lang.Object, java.lang.Object):com.google.obf.jm$a {
        // registers=6, insnsUnits=29, instructions=14, tries=0
        // field-ref: com.google.obf.jm$a->c:int
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jm$a->c:int
        // field-ref: com.google.obf.jm$a->c:int
        // invoke: com.google.obf.jm$a.a(int):void
        // invoke: com.google.obf.jf.a(java.lang.Object, java.lang.Object):void
    }
    public a():com.google.obf.jm {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.obf.jm$a->d:boolean
        // field-ref: com.google.obf.jm$a->c:int
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // invoke: com.google.obf.jm$a.b():void
        // invoke: com.google.obf.jv.a(int, java.lang.Object[]):com.google.obf.jv
    }
    b():void {
        // registers=8, insnsUnits=99, instructions=51, tries=0
        // type-ref: java.util.Map$Entry[]
        // type-ref: java.util.AbstractMap$SimpleImmutableEntry
        // field-ref: com.google.obf.jm$a->a:java.util.Comparator
        // field-ref: com.google.obf.jm$a->d:boolean
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jm$a->c:int
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jm$a->c:int
        // field-ref: com.google.obf.jm$a->c:int
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jm$a->a:java.util.Comparator
        // field-ref: com.google.obf.jm$a->c:int
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jm$a->b:java.lang.Object[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.util.AbstractMap$SimpleImmutableEntry.<init>(java.lang.Object, java.lang.Object):void
        // invoke: com.google.obf.js.a(java.util.Comparator):com.google.obf.js
        // invoke: com.google.obf.jq.a():com.google.obf.iw
        // invoke: com.google.obf.js.a(com.google.obf.iw):com.google.obf.js
        // invoke: java.util.Arrays.sort(java.lang.Object[], int, int, java.util.Comparator):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
    }
}
