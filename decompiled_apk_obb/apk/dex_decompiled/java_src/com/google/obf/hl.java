package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hl {
    private final long a;
    private final com.google.obf.hi$a b;

    <init>(long, com.google.obf.hi$a):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.hl->a:long
        // field-ref: com.google.obf.hl->b:com.google.obf.hi$a
        // invoke: java.lang.Object.<init>():void
    }
    public a():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hl->a:long
    }
    public b():com.google.obf.hi$a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hl->b:com.google.obf.hi$a
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=38, instructions=23, tries=0
        // type-ref: com.google.obf.hl
        // field-ref: com.google.obf.hl->a:long
        // field-ref: com.google.obf.hl->a:long
        // field-ref: com.google.obf.hl->b:com.google.obf.hi$a
        // field-ref: com.google.obf.hl->b:com.google.obf.hi$a
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public hashCode():int {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.google.obf.hl->a:long
        // field-ref: com.google.obf.hl->b:com.google.obf.hi$a
        // invoke: com.google.obf.hi$a.hashCode():int
    }
    public toString():java.lang.String {
        // registers=6, insnsUnits=49, instructions=22, tries=0
        // const-string: "NativeBridgeConfig [adTimeUpdateMs="
        // const-string: ", adUiStyle="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hl->a:long
        // field-ref: com.google.obf.hl->b:com.google.obf.hi$a
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
