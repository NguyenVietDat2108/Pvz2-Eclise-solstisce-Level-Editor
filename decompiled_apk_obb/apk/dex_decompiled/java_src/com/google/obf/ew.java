package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public abstract class ew {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final fromJson(java.io.Reader):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.obf.ge
        // invoke: com.google.obf.ge.<init>(java.io.Reader):void
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
    }
    public final fromJson(java.lang.String):java.lang.Object {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.io.StringReader
        // invoke: java.io.StringReader.<init>(java.lang.String):void
        // invoke: com.google.obf.ew.fromJson(java.io.Reader):java.lang.Object
    }
    public final fromJsonTree(com.google.obf.em):java.lang.Object {
        // registers=3, insnsUnits=17, instructions=9, tries=1
        // type-ref: com.google.obf.fs
        // type-ref: com.google.obf.en
        // invoke: com.google.obf.fs.<init>(com.google.obf.em):void
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
        // invoke: com.google.obf.en.<init>(java.lang.Throwable):void
    }
    public final nullSafe():com.google.obf.ew {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.obf.ew$1
        // invoke: com.google.obf.ew$1.<init>(com.google.obf.ew):void
    }
    public abstract read(com.google.obf.ge):java.lang.Object {
    }
    public final toJson(java.lang.Object):java.lang.String {
        // registers=3, insnsUnits=20, instructions=10, tries=1
        // type-ref: java.io.StringWriter
        // type-ref: java.lang.AssertionError
        // invoke: java.io.StringWriter.<init>():void
        // invoke: com.google.obf.ew.toJson(java.io.Writer, java.lang.Object):void
        // invoke: java.io.StringWriter.toString():java.lang.String
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
    }
    public final toJson(java.io.Writer, java.lang.Object):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.obf.gg
        // invoke: com.google.obf.gg.<init>(java.io.Writer):void
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
    }
    public final toJsonTree(java.lang.Object):com.google.obf.em {
        // registers=3, insnsUnits=20, instructions=10, tries=1
        // type-ref: com.google.obf.ft
        // type-ref: com.google.obf.en
        // invoke: com.google.obf.ft.<init>():void
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
        // invoke: com.google.obf.ft.a():com.google.obf.em
        // invoke: com.google.obf.en.<init>(java.lang.Throwable):void
    }
    public abstract write(com.google.obf.gg, java.lang.Object):void {
    }
}
