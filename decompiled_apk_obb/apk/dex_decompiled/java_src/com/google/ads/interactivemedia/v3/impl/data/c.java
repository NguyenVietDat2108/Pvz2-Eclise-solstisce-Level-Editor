package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
public class c implements com.google.ads.interactivemedia.v3.api.AdPodInfo {
    public int adPosition;
    public boolean isBumper;
    public double maxDuration;
    public int podIndex;
    public double timeOffset;
    public int totalAds;

    public <init>():void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->totalAds:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->adPosition:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->isBumper:boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->maxDuration:double
        // invoke: java.lang.Object.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.google.obf.kh.a(java.lang.Object, java.lang.Object, java.lang.String[]):boolean
    }
    public getAdPosition():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->adPosition:int
    }
    public getMaxDuration():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->maxDuration:double
    }
    public getPodIndex():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->podIndex:int
    }
    public getTimeOffset():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->timeOffset:double
    }
    public getTotalAds():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->totalAds:int
    }
    public hashCode():int {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // type-ref: java.lang.String[]
        // invoke: com.google.obf.kj.a(java.lang.Object, java.lang.String[]):int
    }
    public isBumper():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->isBumper:boolean
    }
    public toString():java.lang.String {
        // registers=11, insnsUnits=77, instructions=32, tries=0
        // const-string: "AdPodInfo [totalAds="
        // const-string: ", adPosition="
        // const-string: ", isBumper="
        // const-string: ", maxDuration="
        // const-string: ", podIndex="
        // const-string: ", timeOffset="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->totalAds:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->adPosition:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->isBumper:boolean
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->maxDuration:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->podIndex:int
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.c->timeOffset:double
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
