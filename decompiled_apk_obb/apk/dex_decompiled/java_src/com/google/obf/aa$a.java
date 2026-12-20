package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class aa$a {
    protected android.media.AudioTrack a;
    private boolean b;
    private int c;
    private long d;
    private long e;
    private long f;
    private long g;
    private long h;
    private long i;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.obf.aa$1):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.aa$a.<init>():void
    }
    public a():void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.obf.aa$a->g:long
        // field-ref: com.google.obf.aa$a->a:android.media.AudioTrack
        // invoke: android.media.AudioTrack.pause():void
    }
    public a(long):void {
        // registers=7, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.obf.aa$a->h:long
        // field-ref: com.google.obf.aa$a->g:long
        // field-ref: com.google.obf.aa$a->i:long
        // field-ref: com.google.obf.aa$a->a:android.media.AudioTrack
        // invoke: com.google.obf.aa$a.b():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: android.media.AudioTrack.stop():void
    }
    public a(android.media.AudioTrack, boolean):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.google.obf.aa$a->a:android.media.AudioTrack
        // field-ref: com.google.obf.aa$a->b:boolean
        // field-ref: com.google.obf.aa$a->g:long
        // field-ref: com.google.obf.aa$a->d:long
        // field-ref: com.google.obf.aa$a->e:long
        // field-ref: com.google.obf.aa$a->f:long
        // field-ref: com.google.obf.aa$a->c:int
        // invoke: android.media.AudioTrack.getSampleRate():int
    }
    public a(android.media.PlaybackParams):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public b():long {
        // registers=9, insnsUnits=103, instructions=57, tries=0
        // field-ref: com.google.obf.aa$a->g:long
        // field-ref: com.google.obf.aa$a->g:long
        // field-ref: com.google.obf.aa$a->c:int
        // field-ref: com.google.obf.aa$a->i:long
        // field-ref: com.google.obf.aa$a->h:long
        // field-ref: com.google.obf.aa$a->a:android.media.AudioTrack
        // field-ref: com.google.obf.aa$a->a:android.media.AudioTrack
        // field-ref: com.google.obf.aa$a->b:boolean
        // field-ref: com.google.obf.aa$a->d:long
        // field-ref: com.google.obf.aa$a->f:long
        // field-ref: com.google.obf.aa$a->f:long
        // field-ref: com.google.obf.aa$a->d:long
        // field-ref: com.google.obf.aa$a->e:long
        // field-ref: com.google.obf.aa$a->e:long
        // field-ref: com.google.obf.aa$a->d:long
        // field-ref: com.google.obf.aa$a->e:long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: android.media.AudioTrack.getPlayState():int
        // invoke: android.media.AudioTrack.getPlaybackHeadPosition():int
    }
    public c():long {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.obf.aa$a->c:int
        // invoke: com.google.obf.aa$a.b():long
    }
    public d():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public e():long {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public f():long {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public g():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
    }
}
