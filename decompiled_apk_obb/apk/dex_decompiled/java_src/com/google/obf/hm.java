package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class hm implements com.google.obf.ht {
    private final com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer a;
    private final com.google.obf.go b;
    private final com.google.obf.gq c;
    private final com.google.obf.gs d;
    private final com.google.obf.gm e;
    private boolean f;
    private boolean g;

    public <init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.obf.gq, com.google.ads.interactivemedia.v3.api.AdDisplayContainer, android.content.Context):void {
        // registers=16, insnsUnits=13, instructions=11, tries=0
        // invoke: com.google.obf.hm.<init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.obf.gq, com.google.ads.interactivemedia.v3.api.AdDisplayContainer, com.google.obf.go, com.google.obf.gs, android.content.Context):void
    }
    public <init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.obf.gq, com.google.ads.interactivemedia.v3.api.AdDisplayContainer, com.google.obf.go, com.google.obf.gs, android.content.Context):void {
        // registers=21, insnsUnits=116, instructions=62, tries=0
        // const-string: "Ad Player was not provided. SDK-owned ad playback requires API 16+"
        // type-ref: com.google.obf.hf
        // type-ref: com.google.obf.go
        // type-ref: com.google.obf.gs
        // type-ref: com.google.obf.gm
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // field-ref: com.google.obf.hm->g:boolean
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->f:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->f:boolean
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->c:com.google.obf.gq
        // field-ref: com.google.obf.hm->d:com.google.obf.gs
        // field-ref: com.google.obf.hm->d:com.google.obf.gs
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->e:com.google.obf.gm
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INVALID_ARGUMENTS:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.ads.interactivemedia.v3.api.AdDisplayContainer.getPlayer():com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.AdDisplayContainer.getPlayer():com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.AdDisplayContainer.getAdContainer():android.view.ViewGroup
        // invoke: com.google.obf.hf.<init>(android.content.Context, android.view.ViewGroup):void
        // invoke: com.google.obf.hl.a():long
        // invoke: com.google.obf.go.<init>(com.google.ads.interactivemedia.v3.api.player.AdProgressProvider, long):void
        // invoke: com.google.obf.gs.<init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, android.content.Context):void
        // invoke: com.google.obf.gm.<init>(com.google.obf.hj, java.lang.String, com.google.obf.go):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
    }
    public a():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->d:com.google.obf.gs
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.stopAd():void
        // invoke: com.google.obf.gs.a():void
    }
    public a(com.google.ads.interactivemedia.v3.impl.data.b):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.google.obf.hm->g:boolean
        // field-ref: com.google.obf.hm->d:com.google.obf.gs
        // invoke: com.google.ads.interactivemedia.v3.impl.data.b.canDisableUi():boolean
        // invoke: com.google.ads.interactivemedia.v3.impl.data.b.setUiDisabled(boolean):void
        // invoke: com.google.ads.interactivemedia.v3.impl.data.b.setUiDisabled(boolean):void
        // invoke: com.google.obf.gs.a(com.google.ads.interactivemedia.v3.impl.data.b):void
    }
    public a(boolean):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->d:com.google.obf.gs
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->e:com.google.obf.gm
        // field-ref: com.google.obf.hm->g:boolean
        // invoke: com.google.obf.go.a(com.google.obf.hn$b):void
        // invoke: com.google.obf.go.a(com.google.obf.hn$b):void
    }
    public a(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.impl.data.l):boolean {
        // registers=7, insnsUnits=96, instructions=40, tries=0
        // const-string: "Load message must contain video url."
        // type-ref: com.google.obf.gk
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // field-ref: com.google.obf.hm$1->a:int[]
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->videoUrl:java.lang.String
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.ads.interactivemedia.v3.impl.data.l->videoUrl:java.lang.String
        // field-ref: com.google.obf.hm->c:com.google.obf.gq
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->LOAD:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INTERNAL_ERROR:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.go.c():void
        // invoke: com.google.obf.go.b():void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.loadAd(java.lang.String):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.gk.<init>(com.google.ads.interactivemedia.v3.api.AdError):void
        // invoke: com.google.obf.gq.a(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.resumeAd():void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.pauseAd():void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.playAd():void
    }
    public b():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public b(com.google.obf.hi$c, com.google.ads.interactivemedia.v3.impl.data.l):boolean {
        // registers=3, insnsUnits=56, instructions=29, tries=0
        // type-ref: com.google.obf.ho
        // type-ref: com.google.obf.ho
        // field-ref: com.google.obf.hm$1->a:int[]
        // field-ref: com.google.obf.hm->f:boolean
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->e:com.google.obf.gm
        // field-ref: com.google.obf.hm->f:boolean
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->e:com.google.obf.gm
        // invoke: com.google.obf.hi$c.ordinal():int
        // invoke: com.google.obf.ho.b():void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.removeCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void
        // invoke: com.google.obf.ho.a():void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.addCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void
    }
    public c():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public d():void {
        // registers=3, insnsUnits=50, instructions=22, tries=0
        // const-string: "SDK_DEBUG"
        // const-string: "Destroying NativeVideoDisplay"
        // type-ref: com.google.obf.ho
        // type-ref: com.google.obf.ho
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->d:com.google.obf.gs
        // field-ref: com.google.obf.hm->b:com.google.obf.go
        // field-ref: com.google.obf.hm->e:com.google.obf.gm
        // field-ref: com.google.obf.hm->d:com.google.obf.gs
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // field-ref: com.google.obf.hm->e:com.google.obf.gm
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.obf.go.c():void
        // invoke: com.google.obf.go.b(com.google.obf.hn$b):void
        // invoke: com.google.obf.go.b(com.google.obf.hn$b):void
        // invoke: com.google.obf.gs.b():void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.removeCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void
        // invoke: com.google.obf.ho.c():void
    }
    public e():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.hm->f:boolean
    }
    public getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.hm->a:com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer.getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
    }
    public onAdError(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hm->d:com.google.obf.gs
        // invoke: com.google.obf.gs.a():void
    }
}
