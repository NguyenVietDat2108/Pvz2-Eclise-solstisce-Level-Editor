package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class gb$29$1 extends com.google.obf.ew {
    final java.lang.Class a;
    final com.google.obf.gb$29 b;

    <init>(com.google.obf.gb$29, java.lang.Class):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.gb$29$1->b:com.google.obf.gb$29
        // field-ref: com.google.obf.gb$29$1->a:java.lang.Class
        // invoke: com.google.obf.ew.<init>():void
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=5, insnsUnits=65, instructions=31, tries=0
        // const-string: "Expected a "
        // const-string: " but was "
        // type-ref: com.google.obf.eu
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gb$29$1->b:com.google.obf.gb$29
        // field-ref: com.google.obf.gb$29->b:com.google.obf.ew
        // field-ref: com.google.obf.gb$29$1->a:java.lang.Class
        // field-ref: com.google.obf.gb$29$1->a:java.lang.Class
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.obf.eu.<init>(java.lang.String):void
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.gb$29$1->b:com.google.obf.gb$29
        // field-ref: com.google.obf.gb$29->b:com.google.obf.ew
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
    }
}
