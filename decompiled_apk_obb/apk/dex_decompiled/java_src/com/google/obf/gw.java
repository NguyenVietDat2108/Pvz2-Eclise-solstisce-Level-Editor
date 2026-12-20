package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gw extends com.google.obf.hs$a {
    private final java.lang.String TXXX;

    <init>(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "Null TXXX"
        // field-ref: com.google.obf.gw->TXXX:java.lang.String
        // invoke: com.google.obf.hs$a.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    TXXX():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gw->TXXX:java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // type-ref: com.google.obf.hs$a
        // type-ref: com.google.obf.hs$a
        // field-ref: com.google.obf.gw->TXXX:java.lang.String
        // invoke: com.google.obf.hs$a.TXXX():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.obf.gw->TXXX:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "TimedMetadataWithKeys{TXXX="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gw->TXXX:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
