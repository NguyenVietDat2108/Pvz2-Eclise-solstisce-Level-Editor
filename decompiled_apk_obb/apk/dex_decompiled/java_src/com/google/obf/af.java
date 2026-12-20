package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class af implements com.google.obf.aq {
    public final int a;
    public final int[] b;
    public final long[] c;
    public final long[] d;
    public final long[] e;

    public <init>(int[], long[], long[], long[]):void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.obf.af->a:int
        // field-ref: com.google.obf.af->b:int[]
        // field-ref: com.google.obf.af->c:long[]
        // field-ref: com.google.obf.af->d:long[]
        // field-ref: com.google.obf.af->e:long[]
        // invoke: java.lang.Object.<init>():void
    }
    public a(long):int {
        // registers=5, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.obf.af->e:long[]
        // invoke: com.google.obf.ea.a(long[], long, boolean, boolean):int
    }
    public a():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public b(long):long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.obf.af->c:long[]
        // invoke: com.google.obf.af.a(long):int
    }
}
