package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class w implements com.google.obf.k {
    private boolean a;
    private long b;
    private long c;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private b(long):long {
        // registers=7, insnsUnits=10, instructions=6, tries=0
        // invoke: android.os.SystemClock.elapsedRealtime():long
    }
    public a():long {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.w->a:boolean
        // field-ref: com.google.obf.w->c:long
        // field-ref: com.google.obf.w->b:long
        // invoke: com.google.obf.w.b(long):long
    }
    public a(long):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.obf.w->b:long
        // field-ref: com.google.obf.w->c:long
        // invoke: com.google.obf.w.b(long):long
    }
    public b():void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.obf.w->a:boolean
        // field-ref: com.google.obf.w->a:boolean
        // field-ref: com.google.obf.w->b:long
        // field-ref: com.google.obf.w->c:long
        // invoke: com.google.obf.w.b(long):long
    }
    public c():void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.obf.w->a:boolean
        // field-ref: com.google.obf.w->c:long
        // field-ref: com.google.obf.w->b:long
        // field-ref: com.google.obf.w->a:boolean
        // invoke: com.google.obf.w.b(long):long
    }
}
