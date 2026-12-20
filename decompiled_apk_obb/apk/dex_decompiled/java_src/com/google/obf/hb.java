package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hb implements com.google.obf.hn$b {
    private final java.util.SortedSet a;
    private com.google.obf.hj b;
    private java.lang.String c;
    private float d;

    public <init>(com.google.obf.hj, java.util.SortedSet, java.lang.String):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.obf.hb->d:float
        // field-ref: com.google.obf.hb->b:com.google.obf.hj
        // field-ref: com.google.obf.hb->c:java.lang.String
        // field-ref: com.google.obf.hb->a:java.util.SortedSet
        // invoke: java.lang.Object.<init>():void
    }
    private a(float):java.util.SortedSet {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // field-ref: com.google.obf.hb->d:float
        // field-ref: com.google.obf.hb->a:java.util.SortedSet
        // field-ref: com.google.obf.hb->a:java.util.SortedSet
        // field-ref: com.google.obf.hb->d:float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.SortedSet.subSet(java.lang.Object, java.lang.Object):java.util.SortedSet
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: java.util.SortedSet.subSet(java.lang.Object, java.lang.Object):java.util.SortedSet
    }
    public a(com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate):void {
        // registers=7, insnsUnits=51, instructions=26, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hb->d:float
        // field-ref: com.google.obf.hb->b:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->contentTimeUpdate:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->contentTimeUpdate:com.google.obf.hi$c
        // field-ref: com.google.obf.hb->c:java.lang.String
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getDuration():float
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getCurrentTime():float
        // invoke: com.google.obf.hb.a(float):java.util.SortedSet
        // invoke: java.util.SortedSet.isEmpty():boolean
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getCurrentTime():float
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
}
