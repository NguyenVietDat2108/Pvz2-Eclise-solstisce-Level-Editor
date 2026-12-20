package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gm implements com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback, com.google.obf.hn$b {
    private com.google.obf.hj a;
    private java.lang.String b;
    private boolean c;
    private boolean d;
    private com.google.obf.go e;

    public <init>(com.google.obf.hj, java.lang.String, com.google.obf.go):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.obf.gm->c:boolean
        // field-ref: com.google.obf.gm->d:boolean
        // field-ref: com.google.obf.gm->a:com.google.obf.hj
        // field-ref: com.google.obf.gm->b:java.lang.String
        // field-ref: com.google.obf.gm->e:com.google.obf.go
        // invoke: java.lang.Object.<init>():void
    }
    public a(com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate):void {
        // registers=4, insnsUnits=37, instructions=19, tries=0
        // field-ref: com.google.obf.gm->d:boolean
        // field-ref: com.google.obf.hi$c->start:com.google.obf.hi$c
        // field-ref: com.google.obf.gm->d:boolean
        // field-ref: com.google.obf.hi$c->timeupdate:com.google.obf.hi$c
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getDuration():float
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.getCurrentTime():float
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c):void
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate):void
    }
    a(com.google.obf.hi$c):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate):void
    }
    a(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.hi$b->videoDisplay:com.google.obf.hi$b
        // field-ref: com.google.obf.gm->b:java.lang.String
        // field-ref: com.google.obf.gm->a:com.google.obf.hj
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public onEnded():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hi$c->end:com.google.obf.hi$c
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c):void
    }
    public onError():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hi$c->error:com.google.obf.hi$c
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c):void
    }
    public onPause():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.gm->e:com.google.obf.go
        // field-ref: com.google.obf.hi$c->pause:com.google.obf.hi$c
        // invoke: com.google.obf.go.c():void
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c):void
    }
    public onPlay():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.obf.gm->d:boolean
    }
    public onResume():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.gm->e:com.google.obf.go
        // field-ref: com.google.obf.hi$c->play:com.google.obf.hi$c
        // invoke: com.google.obf.go.b():void
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c):void
    }
    public onVolumeChanged(int):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.obf.gm->c:boolean
        // field-ref: com.google.obf.hi$c->mute:com.google.obf.hi$c
        // field-ref: com.google.obf.gm->c:boolean
        // field-ref: com.google.obf.gm->c:boolean
        // field-ref: com.google.obf.hi$c->unmute:com.google.obf.hi$c
        // field-ref: com.google.obf.gm->c:boolean
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c):void
        // invoke: com.google.obf.gm.a(com.google.obf.hi$c):void
    }
}
