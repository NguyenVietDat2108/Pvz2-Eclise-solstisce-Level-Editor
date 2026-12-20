package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class fm$a extends java.io.Writer {
    private final java.lang.Appendable a;
    private final com.google.obf.fm$a$a b;

    <init>(java.lang.Appendable):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.obf.fm$a$a
        // field-ref: com.google.obf.fm$a->b:com.google.obf.fm$a$a
        // field-ref: com.google.obf.fm$a->a:java.lang.Appendable
        // invoke: java.io.Writer.<init>():void
        // invoke: com.google.obf.fm$a$a.<init>():void
    }
    public close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public flush():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public write(int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.fm$a->a:java.lang.Appendable
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
    }
    public write(char[], int, int):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.obf.fm$a->b:com.google.obf.fm$a$a
        // field-ref: com.google.obf.fm$a$a->a:char[]
        // field-ref: com.google.obf.fm$a->a:java.lang.Appendable
        // field-ref: com.google.obf.fm$a->b:com.google.obf.fm$a$a
        // invoke: java.lang.Appendable.append(java.lang.CharSequence, int, int):java.lang.Appendable
    }
}
