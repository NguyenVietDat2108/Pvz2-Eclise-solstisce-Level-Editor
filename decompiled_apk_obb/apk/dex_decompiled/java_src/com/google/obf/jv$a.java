package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class jv$a extends com.google.obf.jn {
    private final com.google.obf.jm a;
    private final java.lang.Object[] b;
    private final int c;
    private final int d;

    <init>(com.google.obf.jm, java.lang.Object[], int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.jv$a->a:com.google.obf.jm
        // field-ref: com.google.obf.jv$a->b:java.lang.Object[]
        // field-ref: com.google.obf.jv$a->c:int
        // field-ref: com.google.obf.jv$a->d:int
        // invoke: com.google.obf.jn.<init>():void
    }
    static a(com.google.obf.jv$a):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jv$a->d:int
    }
    static b(com.google.obf.jv$a):java.lang.Object[] {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jv$a->b:java.lang.Object[]
    }
    static c(com.google.obf.jv$a):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jv$a->c:int
    }
    public a():com.google.obf.jy {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.obf.jv$a.b():com.google.obf.jl
        // invoke: com.google.obf.jl.a():com.google.obf.jy
    }
    c():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public contains(java.lang.Object):boolean {
        // registers=5, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.obf.jv$a->a:com.google.obf.jm
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.obf.jm.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    e():com.google.obf.jl {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.jv$a$1
        // invoke: com.google.obf.jv$a$1.<init>(com.google.obf.jv$a):void
    }
    public iterator():java.util.Iterator {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.jv$a.a():com.google.obf.jy
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jv$a->d:int
    }
}
