package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class ax implements com.google.obf.az$a {
    private final long a;
    private final int b;
    private final long c;

    public <init>(long, int, long):void {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.obf.ax->a:long
        // field-ref: com.google.obf.ax->b:int
        // field-ref: com.google.obf.ax->c:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.ax.a(long):long
    }
    public a(long):long {
        // registers=5, insnsUnits=23, instructions=13, tries=0
        // field-ref: com.google.obf.ax->a:long
        // field-ref: com.google.obf.ax->b:int
        // invoke: java.lang.Math.max(long, long):long
    }
    public a():boolean {
        // registers=6, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.obf.ax->c:long
    }
    public b():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.ax->c:long
    }
    public b(long):long {
        // registers=8, insnsUnits=24, instructions=14, tries=0
        // field-ref: com.google.obf.ax->c:long
        // field-ref: com.google.obf.ax->a:long
        // field-ref: com.google.obf.ax->b:int
    }
}
