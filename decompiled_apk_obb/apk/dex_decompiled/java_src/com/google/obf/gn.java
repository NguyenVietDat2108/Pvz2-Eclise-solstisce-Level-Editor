package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gn implements com.google.ads.interactivemedia.v3.api.AdProgressInfo {
    private final double a;
    private final double b;
    private final int c;
    private final int d;
    private final double e;

    <init>(double, double, int, int, double):void {
        // registers=9, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.obf.gn->a:double
        // field-ref: com.google.obf.gn->b:double
        // field-ref: com.google.obf.gn->c:int
        // field-ref: com.google.obf.gn->d:int
        // field-ref: com.google.obf.gn->e:double
        // invoke: java.lang.Object.<init>():void
    }
    public getAdBreakDuration():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gn->e:double
    }
    public getAdPosition():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gn->c:int
    }
    public getCurrentTime():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gn->a:double
    }
    public getDuration():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gn->b:double
    }
    public getTotalAds():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gn->d:int
    }
}
