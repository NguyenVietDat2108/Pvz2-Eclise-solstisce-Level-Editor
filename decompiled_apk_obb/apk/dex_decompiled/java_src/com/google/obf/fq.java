package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class fq extends com.google.obf.ew {
    public static final com.google.obf.ex a;
    private final java.text.DateFormat b;
    private final java.text.DateFormat c;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.obf.fq$1
        // field-ref: com.google.obf.fq->a:com.google.obf.ex
        // invoke: com.google.obf.fq$1.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.obf.fq->b:java.text.DateFormat
        // field-ref: com.google.obf.fq->c:java.text.DateFormat
        // invoke: com.google.obf.ew.<init>():void
        // invoke: java.text.DateFormat.getDateTimeInstance(int, int, java.util.Locale):java.text.DateFormat
        // invoke: java.text.DateFormat.getDateTimeInstance(int, int):java.text.DateFormat
    }
    private a(java.lang.String):java.util.Date {
        // registers=4, insnsUnits=40, instructions=26, tries=4
        // type-ref: java.text.ParsePosition
        // type-ref: com.google.obf.eu
        // field-ref: com.google.obf.fq->c:java.text.DateFormat
        // field-ref: com.google.obf.fq->b:java.text.DateFormat
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.text.DateFormat.parse(java.lang.String):java.util.Date
        // invoke: java.text.ParsePosition.<init>(int):void
        // invoke: com.google.obf.gc.a(java.lang.String, java.text.ParsePosition):java.util.Date
        // invoke: com.google.obf.eu.<init>(java.lang.String, java.lang.Throwable):void
    }
    public a(com.google.obf.ge):java.util.Date {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.obf.gf->i:com.google.obf.gf
        // invoke: com.google.obf.ge.f():com.google.obf.gf
        // invoke: com.google.obf.ge.j():void
        // invoke: com.google.obf.ge.h():java.lang.String
        // invoke: com.google.obf.fq.a(java.lang.String):java.util.Date
    }
    public a(com.google.obf.gg, java.util.Date):void {
        // registers=4, insnsUnits=22, instructions=14, tries=2
        // field-ref: com.google.obf.fq->b:java.text.DateFormat
        // invoke: com.google.obf.gg.f():com.google.obf.gg
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
        // invoke: com.google.obf.gg.b(java.lang.String):com.google.obf.gg
    }
    public read(com.google.obf.ge):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.fq.a(com.google.obf.ge):java.util.Date
    }
    public write(com.google.obf.gg, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.util.Date
        // invoke: com.google.obf.fq.a(com.google.obf.gg, java.util.Date):void
    }
}
