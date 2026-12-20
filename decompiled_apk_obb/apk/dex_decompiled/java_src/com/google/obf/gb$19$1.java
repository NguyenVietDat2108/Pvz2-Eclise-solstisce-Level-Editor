package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class gb$19$1 extends com.google.obf.ew {
    final com.google.obf.ew a;
    final com.google.obf.gb$19 b;

    <init>(com.google.obf.gb$19, com.google.obf.ew):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.gb$19$1->b:com.google.obf.gb$19
        // field-ref: com.google.obf.gb$19$1->a:com.google.obf.ew
        // invoke: com.google.obf.ew.<init>():void
    }
    public a(com.google.obf.ge):java.sql.Timestamp {
        // registers=5, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.util.Date
        // type-ref: java.sql.Timestamp
        // field-ref: com.google.obf.gb$19$1->a:com.google.obf.ew
        // invoke: com.google.obf.ew.read(com.google.obf.ge):java.lang.Object
        // invoke: java.util.Date.getTime():long
        // invoke: java.sql.Timestamp.<init>(long):void
    }
    public a(com.google.obf.gg, java.sql.Timestamp):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.gb$19$1->a:com.google.obf.ew
        // invoke: com.google.obf.ew.write(com.google.obf.gg, java.lang.Object):void
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gb$19$1.a(com.google.obf.ge):java.sql.Timestamp
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.sql.Timestamp
        // invoke: com.google.obf.gb$19$1.a(com.google.obf.gg, java.sql.Timestamp):void
    }
}
