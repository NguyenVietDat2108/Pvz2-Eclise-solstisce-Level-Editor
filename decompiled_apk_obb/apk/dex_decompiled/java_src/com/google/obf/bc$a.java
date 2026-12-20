package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class bc$a extends com.google.obf.bc {
    public final long aP;
    public final java.util.List aQ;
    public final java.util.List aR;

    public <init>(int, long):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.google.obf.bc$a->aP:long
        // field-ref: com.google.obf.bc$a->aQ:java.util.List
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // invoke: com.google.obf.bc.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public a(com.google.obf.bc$a):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public a(com.google.obf.bc$b):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.bc$a->aQ:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public d(int):com.google.obf.bc$b {
        // registers=6, insnsUnits=27, instructions=16, tries=0
        // type-ref: com.google.obf.bc$b
        // field-ref: com.google.obf.bc$a->aQ:java.util.List
        // field-ref: com.google.obf.bc$a->aQ:java.util.List
        // field-ref: com.google.obf.bc$b->aO:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public e(int):com.google.obf.bc$a {
        // registers=6, insnsUnits=27, instructions=16, tries=0
        // type-ref: com.google.obf.bc$a
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // field-ref: com.google.obf.bc$a->aO:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public f(int):int {
        // registers=7, insnsUnits=54, instructions=30, tries=0
        // type-ref: com.google.obf.bc$b
        // type-ref: com.google.obf.bc$a
        // field-ref: com.google.obf.bc$a->aQ:java.util.List
        // field-ref: com.google.obf.bc$a->aQ:java.util.List
        // field-ref: com.google.obf.bc$b->aO:int
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // field-ref: com.google.obf.bc$a->aO:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public toString():java.lang.String {
        // registers=6, insnsUnits=88, instructions=43, tries=0
        // const-string: " leaves: "
        // const-string: " containers: "
        // type-ref: com.google.obf.bc$b[]
        // type-ref: com.google.obf.bc$a[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.bc$a->aO:int
        // field-ref: com.google.obf.bc$a->aQ:java.util.List
        // field-ref: com.google.obf.bc$a->aR:java.util.List
        // invoke: com.google.obf.bc$a.c(int):java.lang.String
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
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
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
