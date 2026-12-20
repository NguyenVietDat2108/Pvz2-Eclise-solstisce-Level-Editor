package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gb$29 implements com.google.obf.ex {
    final java.lang.Class a;
    final com.google.obf.ew b;

    <init>(java.lang.Class, com.google.obf.ew):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.gb$29->a:java.lang.Class
        // field-ref: com.google.obf.gb$29->b:com.google.obf.ew
        // invoke: java.lang.Object.<init>():void
    }
    public a(com.google.obf.eg, com.google.obf.gd):com.google.obf.ew {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // type-ref: com.google.obf.gb$29$1
        // field-ref: com.google.obf.gb$29->a:java.lang.Class
        // invoke: com.google.obf.gd.a():java.lang.Class
        // invoke: java.lang.Class.isAssignableFrom(java.lang.Class):boolean
        // invoke: com.google.obf.gb$29$1.<init>(com.google.obf.gb$29, java.lang.Class):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=39, instructions=17, tries=0
        // const-string: "Factory[typeHierarchy="
        // const-string: ",adapter="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gb$29->a:java.lang.Class
        // field-ref: com.google.obf.gb$29->b:com.google.obf.ew
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
