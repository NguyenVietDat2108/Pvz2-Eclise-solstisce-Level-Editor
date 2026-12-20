package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fx extends com.google.obf.ew {
    public static final com.google.obf.ex a;
    private final java.text.DateFormat b;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.obf.fx$1
        // field-ref: com.google.obf.fx->a:com.google.obf.ex
        // invoke: com.google.obf.fx$1.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "MMM d, yyyy"
        // type-ref: java.text.SimpleDateFormat
        // field-ref: com.google.obf.fx->b:java.text.DateFormat
        // invoke: com.google.obf.ew.<init>():void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String):void
    }
    public a(com.google.obf.ge):java.sql.Date {
        // registers=4, insnsUnits=46, instructions=27, tries=3
        // type-ref: java.sql.Date
        // type-ref: com.google.obf.eu
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // field-ref: com.google.obf.fx->b:java.text.DateFormat
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: com.google.obf.ge.h():java.lang.String
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.util.Date.getTime():long
        // invoke: java.sql.Date.<init>(long):void
        // invoke: com.google.obf.eu.<init>(java.lang.Throwable):void
    }
    public a(com.google.obf.gg, java.sql.Date):void {
        // registers=4, insnsUnits=19, instructions=13, tries=1
        // field-ref: com.google.obf.fx->b:java.text.DateFormat
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
        // invoke: com.google.obf.gg.b(java.lang.String):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.fx.a(com.google.obf.ge):java.sql.Date
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.sql.Date
        // invoke: com.google.obf.fx.a(com.google.obf.gg, java.sql.Date):void
    }
}
