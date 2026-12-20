package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class jv extends com.google.obf.jm {
    static final com.google.obf.jm b;
    private final int[] c;
    private final java.lang.Object[] d;
    private final int e;

    static <clinit>():void {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.obf.jv
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.jv->b:com.google.obf.jm
        // invoke: com.google.obf.jv.<init>(int[], java.lang.Object[], int):void
    }
    private <init>(int[], java.lang.Object[], int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.jv->c:int[]
        // field-ref: com.google.obf.jv->d:java.lang.Object[]
        // field-ref: com.google.obf.jv->e:int
        // invoke: com.google.obf.jm.<init>():void
    }
    static a(int, java.lang.Object[]):com.google.obf.jv {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // type-ref: com.google.obf.jv
        // type-ref: com.google.obf.jv
        // type-ref: com.google.obf.jv
        // field-ref: com.google.obf.jv->b:com.google.obf.jm
        // invoke: com.google.obf.jf.a(java.lang.Object, java.lang.Object):void
        // invoke: com.google.obf.jv.<init>(int[], java.lang.Object[], int):void
        // invoke: com.google.obf.ja.b(int, int):int
        // invoke: com.google.obf.jn.a(int):int
        // invoke: com.google.obf.jv.a(java.lang.Object[], int, int, int):int[]
        // invoke: com.google.obf.jv.<init>(int[], java.lang.Object[], int):void
    }
    static a(int[], java.lang.Object[], int, int, java.lang.Object):java.lang.Object {
        // registers=9, insnsUnits=56, instructions=34, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.obf.ji.a(int):int
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    static a(java.lang.Object[], int, int, int):int[] {
        // registers=14, insnsUnits=172, instructions=87, tries=0
        // const-string: "Multiple entries with same key: "
        // const-string: "="
        // const-string: " and "
        // type-ref: int[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.obf.jf.a(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Arrays.fill(int[], int):void
        // invoke: com.google.obf.jf.a(java.lang.Object, java.lang.Object):void
        // invoke: java.lang.Object.hashCode():int
        // invoke: com.google.obf.ji.a(int):int
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    b():com.google.obf.jn {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.obf.jv$a
        // field-ref: com.google.obf.jv->d:java.lang.Object[]
        // field-ref: com.google.obf.jv->e:int
        // invoke: com.google.obf.jv$a.<init>(com.google.obf.jm, java.lang.Object[], int, int):void
    }
    d():com.google.obf.jn {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.obf.jv$c
        // type-ref: com.google.obf.jv$b
        // field-ref: com.google.obf.jv->d:java.lang.Object[]
        // field-ref: com.google.obf.jv->e:int
        // invoke: com.google.obf.jv$c.<init>(java.lang.Object[], int, int):void
        // invoke: com.google.obf.jv$b.<init>(com.google.obf.jm, com.google.obf.jl):void
    }
    f():com.google.obf.jj {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // type-ref: com.google.obf.jv$c
        // field-ref: com.google.obf.jv->d:java.lang.Object[]
        // field-ref: com.google.obf.jv->e:int
        // invoke: com.google.obf.jv$c.<init>(java.lang.Object[], int, int):void
    }
    public get(java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.obf.jv->c:int[]
        // field-ref: com.google.obf.jv->d:java.lang.Object[]
        // field-ref: com.google.obf.jv->e:int
        // invoke: com.google.obf.jv.a(int[], java.lang.Object[], int, int, java.lang.Object):java.lang.Object
    }
    public size():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.jv->e:int
    }
}
