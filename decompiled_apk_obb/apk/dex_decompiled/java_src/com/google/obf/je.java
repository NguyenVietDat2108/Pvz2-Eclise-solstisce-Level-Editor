package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class je extends com.google.obf.js implements java.io.Serializable {
    final com.google.obf.iw a;
    final com.google.obf.js b;

    <init>(com.google.obf.iw, com.google.obf.js):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.google.obf.iw
        // type-ref: com.google.obf.js
        // field-ref: com.google.obf.je->a:com.google.obf.iw
        // field-ref: com.google.obf.je->b:com.google.obf.js
        // invoke: com.google.obf.js.<init>():void
        // invoke: com.google.obf.ja.a(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.ja.a(java.lang.Object):java.lang.Object
    }
    public compare(java.lang.Object, java.lang.Object):int {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.obf.je->b:com.google.obf.js
        // field-ref: com.google.obf.je->a:com.google.obf.iw
        // field-ref: com.google.obf.je->a:com.google.obf.iw
        // invoke: com.google.obf.iw.a(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.iw.a(java.lang.Object):java.lang.Object
        // invoke: com.google.obf.js.compare(java.lang.Object, java.lang.Object):int
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: com.google.obf.je
        // type-ref: com.google.obf.je
        // field-ref: com.google.obf.je->a:com.google.obf.iw
        // field-ref: com.google.obf.je->a:com.google.obf.iw
        // field-ref: com.google.obf.je->b:com.google.obf.js
        // field-ref: com.google.obf.je->b:com.google.obf.js
        // invoke: com.google.obf.iw.equals(java.lang.Object):boolean
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.google.obf.je->a:com.google.obf.iw
        // field-ref: com.google.obf.je->b:com.google.obf.js
        // invoke: com.google.obf.ix.a(java.lang.Object[]):int
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // const-string: ".onResultOf("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.je->b:com.google.obf.js
        // field-ref: com.google.obf.je->a:com.google.obf.iw
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
