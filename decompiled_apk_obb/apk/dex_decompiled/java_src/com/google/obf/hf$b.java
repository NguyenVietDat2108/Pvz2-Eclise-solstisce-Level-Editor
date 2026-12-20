package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class hf$b implements com.google.obf.am$a {
    final com.google.obf.hf a;

    <init>(com.google.obf.hf):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hf$b->a:com.google.obf.hf
        // invoke: java.lang.Object.<init>():void
    }
    public a(int, java.io.IOException):void {
        // registers=5, insnsUnits=50, instructions=22, tries=0
        // const-string: "Load Error from SampleSource:"
        // const-string: ":"
        // const-string: "IMA SDK"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.hf$b->a:com.google.obf.hf
        // invoke: com.google.obf.hf.b(com.google.obf.hf):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
}
