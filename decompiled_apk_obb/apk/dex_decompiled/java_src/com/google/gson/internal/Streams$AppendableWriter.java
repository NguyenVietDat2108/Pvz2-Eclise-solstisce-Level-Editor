package com.google.gson.internal;
// SourceFile: Streams.java from classes2.dex
final class Streams$AppendableWriter extends java.io.Writer {
    private final java.lang.Appendable appendable;
    private final com.google.gson.internal.Streams$AppendableWriter$CurrentWrite currentWrite;

    <init>(java.lang.Appendable):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.gson.internal.Streams$AppendableWriter$CurrentWrite
        // field-ref: com.google.gson.internal.Streams$AppendableWriter->currentWrite:com.google.gson.internal.Streams$AppendableWriter$CurrentWrite
        // field-ref: com.google.gson.internal.Streams$AppendableWriter->appendable:java.lang.Appendable
        // invoke: java.io.Writer.<init>():void
        // invoke: com.google.gson.internal.Streams$AppendableWriter$CurrentWrite.<init>():void
    }
    public close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public flush():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public write(int):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.Streams$AppendableWriter->appendable:java.lang.Appendable
        // invoke: java.lang.Appendable.append(char):java.lang.Appendable
    }
    public write(char[], int, int):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.gson.internal.Streams$AppendableWriter->currentWrite:com.google.gson.internal.Streams$AppendableWriter$CurrentWrite
        // field-ref: com.google.gson.internal.Streams$AppendableWriter$CurrentWrite->chars:char[]
        // field-ref: com.google.gson.internal.Streams$AppendableWriter->appendable:java.lang.Appendable
        // field-ref: com.google.gson.internal.Streams$AppendableWriter->currentWrite:com.google.gson.internal.Streams$AppendableWriter$CurrentWrite
        // invoke: java.lang.Appendable.append(java.lang.CharSequence, int, int):java.lang.Appendable
    }
}
