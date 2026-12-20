package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class jh extends com.google.obf.js implements java.io.Serializable {
    final java.util.Comparator a;

    <init>(java.util.Comparator):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.Comparator
        // field-ref: com.google.obf.jh->a:java.util.Comparator
        // invoke: com.google.obf.js.<init>():void
        // invoke: com.google.obf.ja.a(java.lang.Object):java.lang.Object
    }
    public compare(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.jh->a:java.util.Comparator
        // invoke: java.util.Comparator.compare(java.lang.Object, java.lang.Object):int
    }
    public equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.google.obf.jh
        // type-ref: com.google.obf.jh
        // field-ref: com.google.obf.jh->a:java.util.Comparator
        // field-ref: com.google.obf.jh->a:java.util.Comparator
        // invoke: java.util.Comparator.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.jh->a:java.util.Comparator
        // invoke: java.lang.Object.hashCode():int
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.jh->a:java.util.Comparator
        // invoke: java.lang.Object.toString():java.lang.String
    }
}
