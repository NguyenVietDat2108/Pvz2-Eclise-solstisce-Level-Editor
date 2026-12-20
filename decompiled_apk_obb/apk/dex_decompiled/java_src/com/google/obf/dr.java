package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class dr {
    private int a;
    private long[] b;

    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: com.google.obf.dr.<init>(int):void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // type-ref: long[]
        // field-ref: com.google.obf.dr->b:long[]
        // invoke: java.lang.Object.<init>():void
    }
    public a():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.dr->a:int
    }
    public a(int):long {
        // registers=6, insnsUnits=46, instructions=21, tries=0
        // const-string: "Invalid size "
        // const-string: ", size is "
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.dr->a:int
        // field-ref: com.google.obf.dr->b:long[]
        // field-ref: com.google.obf.dr->a:int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public a(long):void {
        // registers=6, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.google.obf.dr->a:int
        // field-ref: com.google.obf.dr->b:long[]
        // field-ref: com.google.obf.dr->b:long[]
        // field-ref: com.google.obf.dr->b:long[]
        // field-ref: com.google.obf.dr->a:int
        // field-ref: com.google.obf.dr->a:int
        // invoke: java.util.Arrays.copyOf(long[], int):long[]
    }
}
