package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class aa$c extends com.google.obf.aa$b {
    private android.media.PlaybackParams b;
    private float c;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.aa$c->c:float
        // invoke: com.google.obf.aa$b.<init>():void
    }
    private h():void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.obf.aa$c->a:android.media.AudioTrack
        // field-ref: com.google.obf.aa$c->b:android.media.PlaybackParams
        // field-ref: com.google.obf.aa$c->a:android.media.AudioTrack
        // field-ref: com.google.obf.aa$c->b:android.media.PlaybackParams
        // invoke: android.media.AudioTrack.setPlaybackParams(android.media.PlaybackParams):void
    }
    public a(android.media.AudioTrack, boolean):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.obf.aa$b.a(android.media.AudioTrack, boolean):void
        // invoke: com.google.obf.aa$c.h():void
    }
    public a(android.media.PlaybackParams):void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.media.PlaybackParams
        // field-ref: com.google.obf.aa$c->b:android.media.PlaybackParams
        // field-ref: com.google.obf.aa$c->c:float
        // invoke: android.media.PlaybackParams.<init>():void
        // invoke: android.media.PlaybackParams.allowDefaults():android.media.PlaybackParams
        // invoke: android.media.PlaybackParams.getSpeed():float
        // invoke: com.google.obf.aa$c.h():void
    }
    public g():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.aa$c->c:float
    }
}
