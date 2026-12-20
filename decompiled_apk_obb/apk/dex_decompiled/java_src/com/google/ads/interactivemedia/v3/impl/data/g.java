package com.google.ads.interactivemedia.v3.impl.data;
// SourceFile: IMASDK from classes.dex
final class g extends com.google.ads.interactivemedia.v3.impl.data.j {
    private final double end;
    private final boolean played;
    private final double start;

    <init>(double, double, boolean):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->start:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->end:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->played:boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.j.<init>():void
    }
    public end():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->end:double
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=59, instructions=33, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.j
        // type-ref: com.google.ads.interactivemedia.v3.impl.data.j
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->start:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->end:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->played:boolean
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: com.google.ads.interactivemedia.v3.impl.data.j.start():double
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: com.google.ads.interactivemedia.v3.impl.data.j.end():double
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: com.google.ads.interactivemedia.v3.impl.data.j.played():boolean
    }
    public hashCode():int {
        // registers=9, insnsUnits=54, instructions=33, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->start:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->start:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->end:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->end:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->played:boolean
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Double.doubleToLongBits(double):long
        // invoke: java.lang.Double.doubleToLongBits(double):long
    }
    public played():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->played:boolean
    }
    public start():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->start:double
    }
    public toString():java.lang.String {
        // registers=8, insnsUnits=47, instructions=20, tries=0
        // const-string: "CuePointData{start="
        // const-string: ", end="
        // const-string: ", played="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->start:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->end:double
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.g->played:boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
