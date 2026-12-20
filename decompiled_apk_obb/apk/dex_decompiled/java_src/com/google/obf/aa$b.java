package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class aa$b extends com.google.obf.aa$a {
    private final android.media.AudioTimestamp b;
    private long c;
    private long d;
    private long e;

    public <init>():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: android.media.AudioTimestamp
        // field-ref: com.google.obf.aa$b->b:android.media.AudioTimestamp
        // invoke: com.google.obf.aa$a.<init>(com.google.obf.aa$1):void
        // invoke: android.media.AudioTimestamp.<init>():void
    }
    public a(android.media.AudioTrack, boolean):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.aa$b->c:long
        // field-ref: com.google.obf.aa$b->d:long
        // field-ref: com.google.obf.aa$b->e:long
        // invoke: com.google.obf.aa$a.a(android.media.AudioTrack, boolean):void
    }
    public d():boolean {
        // registers=8, insnsUnits=38, instructions=21, tries=0
        // field-ref: com.google.obf.aa$b->a:android.media.AudioTrack
        // field-ref: com.google.obf.aa$b->b:android.media.AudioTimestamp
        // field-ref: com.google.obf.aa$b->b:android.media.AudioTimestamp
        // field-ref: android.media.AudioTimestamp->framePosition:long
        // field-ref: com.google.obf.aa$b->d:long
        // field-ref: com.google.obf.aa$b->c:long
        // field-ref: com.google.obf.aa$b->c:long
        // field-ref: com.google.obf.aa$b->d:long
        // field-ref: com.google.obf.aa$b->c:long
        // field-ref: com.google.obf.aa$b->e:long
        // invoke: android.media.AudioTrack.getTimestamp(android.media.AudioTimestamp):boolean
    }
    public e():long {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.obf.aa$b->b:android.media.AudioTimestamp
        // field-ref: android.media.AudioTimestamp->nanoTime:long
    }
    public f():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.aa$b->e:long
    }
}
