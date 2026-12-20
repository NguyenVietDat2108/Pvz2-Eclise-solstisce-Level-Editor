package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gq extends com.google.obf.gy implements com.google.ads.interactivemedia.v3.api.AdsManager {
    private java.util.List g;
    private java.util.List h;

    <init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider, java.util.List, java.util.SortedSet, android.content.Context, boolean):void {
        // registers=23, insnsUnits=24, instructions=15, tries=0
        // invoke: com.google.obf.gq.<init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider, java.util.List, java.util.SortedSet, com.google.obf.ht, com.google.obf.hc, com.google.obf.gi, android.content.Context, boolean):void
    }
    <init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider, java.util.List, java.util.SortedSet, com.google.obf.ht, com.google.obf.hc, com.google.obf.gi, android.content.Context, boolean):void {
        // registers=28, insnsUnits=188, instructions=94, tries=0
        // const-string: "Unable to handle cue points, no content progress provider configured."
        // const-string: "UI style not supported: "
        // type-ref: com.google.obf.hc
        // type-ref: com.google.obf.hb
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // type-ref: com.google.ads.interactivemedia.v3.api.AdError
        // type-ref: java.lang.String
        // type-ref: com.google.obf.hm
        // type-ref: com.google.ads.interactivemedia.v3.api.AdDisplayContainer
        // field-ref: com.google.obf.gq->h:java.util.List
        // field-ref: com.google.obf.gq->e:com.google.obf.hc
        // field-ref: com.google.obf.gq->e:com.google.obf.hc
        // field-ref: com.google.obf.gq->d:com.google.obf.hb
        // field-ref: com.google.obf.gq->e:com.google.obf.hc
        // field-ref: com.google.obf.gq->d:com.google.obf.hb
        // field-ref: com.google.obf.gq->e:com.google.obf.hc
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->PLAY:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->PLAYLIST_NO_CONTENT_TRACKING:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.gq->c:com.google.obf.ht
        // field-ref: com.google.obf.gq$1->a:int[]
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorType->PLAY:com.google.ads.interactivemedia.v3.api.AdError$AdErrorType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode->INTERNAL_ERROR:com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode
        // field-ref: com.google.obf.gq->c:com.google.obf.ht
        // field-ref: com.google.obf.gq->c:com.google.obf.ht
        // field-ref: com.google.obf.gq->c:com.google.obf.ht
        // invoke: com.google.obf.gy.<init>(java.lang.String, com.google.obf.hj, com.google.obf.hl, com.google.ads.interactivemedia.v3.api.BaseDisplayContainer, com.google.obf.gi, android.content.Context, boolean):void
        // invoke: java.util.SortedSet.isEmpty():boolean
        // invoke: com.google.obf.hl.a():long
        // invoke: com.google.obf.hc.<init>(com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider, long):void
        // invoke: com.google.obf.hb.<init>(com.google.obf.hj, java.util.SortedSet, java.lang.String):void
        // invoke: com.google.obf.hc.a(com.google.obf.hn$b):void
        // invoke: com.google.obf.hc.b():void
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.hl.b():com.google.obf.hi$a
        // invoke: com.google.obf.hi$a.ordinal():int
        // invoke: com.google.obf.hi$a.name():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.<init>(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
        // invoke: com.google.obf.hm.<init>(java.lang.String, com.google.obf.hl, com.google.obf.hj, com.google.obf.gq, com.google.ads.interactivemedia.v3.api.AdDisplayContainer, android.content.Context):void
        // invoke: com.google.obf.gq.addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
        // invoke: com.google.obf.hj.a(com.google.obf.ht, java.lang.String):void
    }
    private b(java.util.Map):void {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.obf.gq->g:java.util.List
        // field-ref: com.google.obf.gq->g:java.util.List
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: com.google.obf.jl.a(java.util.Collection):com.google.obf.jl
    }
    private getCurrentCompanions():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gq->g:java.util.List
    }
    private onCompanionRendered(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.gq->a:com.google.obf.hj
        // field-ref: com.google.obf.gq->b:java.lang.String
        // invoke: com.google.obf.hj.a(java.lang.String, java.lang.String):void
    }
    protected a():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.gq->g:java.util.List
        // invoke: com.google.obf.gy.a():void
    }
    public a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, int, java.lang.String):void
    }
    public a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.a(com.google.ads.interactivemedia.v3.api.AdError$AdErrorType, com.google.ads.interactivemedia.v3.api.AdError$AdErrorCode, java.lang.String):void
    }
    public a(com.google.obf.hj$c):void {
        // registers=5, insnsUnits=42, instructions=21, tries=0
        // field-ref: com.google.obf.hj$c->a:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.obf.gq$1->b:int[]
        // field-ref: com.google.obf.gq->f:boolean
        // field-ref: com.google.obf.hi$c->destroy:com.google.obf.hi$c
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->COMPLETED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // field-ref: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType->SKIPPED:com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType.ordinal():int
        // invoke: com.google.obf.gq.a():void
        // invoke: com.google.obf.gq.a(com.google.obf.hi$c):void
        // invoke: com.google.obf.gq.b(java.util.Map):void
        // invoke: com.google.obf.gy.a(com.google.obf.hj$c):void
    }
    public a(java.util.Map):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gq.b(java.util.Map):void
    }
    public addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
    }
    public addAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.addAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void
    }
    public clicked():void {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gq->a:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->adsManager:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->click:com.google.obf.hi$c
        // field-ref: com.google.obf.gq->b:java.lang.String
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
    }
    public destroy():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.obf.hi$c->destroy:com.google.obf.hi$c
        // field-ref: com.google.obf.gq->f:boolean
        // invoke: com.google.obf.gq.a(com.google.obf.hi$c):void
    }
    public discardAdBreak():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hi$c->discardAdBreak:com.google.obf.hi$c
        // invoke: com.google.obf.gq.a(com.google.obf.hi$c):void
    }
    public getAdCuePoints():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gq->h:java.util.List
    }
    public getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gy.getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
    }
    public getCurrentAd():com.google.ads.interactivemedia.v3.api.Ad {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.obf.gy.getCurrentAd():com.google.ads.interactivemedia.v3.api.Ad
    }
    public init():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.init():void
    }
    public init(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.init(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void
    }
    public isCustomPlaybackUsed():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.gq->c:com.google.obf.ht
        // invoke: com.google.obf.ht.e():boolean
    }
    public pause():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hi$c->pause:com.google.obf.hi$c
        // invoke: com.google.obf.gq.a(com.google.obf.hi$c):void
    }
    public removeAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.removeAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
    }
    public removeAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.obf.gy.removeAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void
    }
    public requestNextAdBreak():void {
        // registers=7, insnsUnits=32, instructions=15, tries=0
        // type-ref: com.google.obf.hi
        // field-ref: com.google.obf.gq->e:com.google.obf.hc
        // field-ref: com.google.obf.gq->a:com.google.obf.hj
        // field-ref: com.google.obf.hi$b->contentTimeUpdate:com.google.obf.hi$b
        // field-ref: com.google.obf.hi$c->contentTimeUpdate:com.google.obf.hi$c
        // field-ref: com.google.obf.gq->b:java.lang.String
        // field-ref: com.google.obf.gq->e:com.google.obf.hc
        // field-ref: com.google.obf.hi$c->requestNextAdBreak:com.google.obf.hi$c
        // invoke: com.google.obf.hc.a():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // invoke: com.google.obf.hi.<init>(com.google.obf.hi$b, com.google.obf.hi$c, java.lang.String, java.lang.Object):void
        // invoke: com.google.obf.hj.b(com.google.obf.hi):void
        // invoke: com.google.obf.gq.a(com.google.obf.hi$c):void
    }
    public resume():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hi$c->resume:com.google.obf.hi$c
        // invoke: com.google.obf.gq.a(com.google.obf.hi$c):void
    }
    public skip():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hi$c->skip:com.google.obf.hi$c
        // invoke: com.google.obf.gq.a(com.google.obf.hi$c):void
    }
    public start():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.hi$c->start:com.google.obf.hi$c
        // invoke: com.google.obf.gq.a(com.google.obf.hi$c):void
    }
}
