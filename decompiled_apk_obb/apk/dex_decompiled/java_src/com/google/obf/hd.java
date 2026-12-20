package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class hd implements com.google.ads.interactivemedia.v3.api.CuePoint {
    private final double a;
    private final double b;
    private final boolean c;

    <init>(double, double, boolean):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.hd->a:double
        // field-ref: com.google.obf.hd->b:double
        // field-ref: com.google.obf.hd->c:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public getEndTime():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hd->b:double
    }
    public getStartTime():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hd->a:double
    }
    public isPlayed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hd->c:boolean
    }
}
