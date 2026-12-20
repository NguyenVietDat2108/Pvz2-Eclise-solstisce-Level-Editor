package com.google.gson.internal;
// SourceFile: Streams.java from classes2.dex
class Streams$AppendableWriter$CurrentWrite implements java.lang.CharSequence {
    char[] chars;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public charAt(int):char {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.gson.internal.Streams$AppendableWriter$CurrentWrite->chars:char[]
    }
    public length():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.gson.internal.Streams$AppendableWriter$CurrentWrite->chars:char[]
    }
    public subSequence(int, int):java.lang.CharSequence {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.gson.internal.Streams$AppendableWriter$CurrentWrite->chars:char[]
        // invoke: java.lang.String.<init>(char[], int, int):void
    }
}
