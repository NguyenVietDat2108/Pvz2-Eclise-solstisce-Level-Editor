package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$28 implements com.google.obf.ex {
    final java.lang.Class a;
    final java.lang.Class b;
    final com.google.obf.ew c;

    <init>(java.lang.Class, java.lang.Class, com.google.obf.ew):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.gb$28->a:java.lang.Class
        // field-ref: com.google.obf.gb$28->b:java.lang.Class
        // field-ref: com.google.obf.gb$28->c:com.google.obf.ew
        // invoke: java.lang.Object.<init>():void
    }
    public a(com.google.obf.eg, com.google.obf.gd):com.google.obf.ew {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.obf.gb$28->a:java.lang.Class
        // field-ref: com.google.obf.gb$28->b:java.lang.Class
        // field-ref: com.google.obf.gb$28->c:com.google.obf.ew
        // invoke: com.google.obf.gd.a():java.lang.Class
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=53, instructions=23, tries=0
        // const-string: "Factory[type="
        // const-string: "+"
        // const-string: ",adapter="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gb$28->a:java.lang.Class
        // field-ref: com.google.obf.gb$28->b:java.lang.Class
        // field-ref: com.google.obf.gb$28->c:com.google.obf.ew
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
