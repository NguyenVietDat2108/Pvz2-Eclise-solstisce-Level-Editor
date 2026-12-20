package com.applovin.impl.adview;
// from classes.dex
public class t extends com.applovin.impl.adview.p {
    private final java.util.Set a;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashSet
        // field-ref: com.applovin.impl.adview.t->a:java.util.Set
        // invoke: com.applovin.impl.adview.p.<init>():void
        // invoke: java.util.HashSet.<init>():void
    }
    private a():void {
        // registers=4, insnsUnits=55, instructions=25, tries=0
        // const-string: "Firing "
        // const-string: " un-fired video progress trackers when video was completed."
        // const-string: "InterstitialActivity"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.t->a:java.util.Set
        // field-ref: com.applovin.impl.adview.t->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.t->a:java.util.Set
        // field-ref: com.applovin.impl.adview.t->a:java.util.Set
        // invoke: com.applovin.impl.adview.t.isFullyWatched():boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.t.a(java.util.Set):void
    }
    private a(com.applovin.impl.a.a$c):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.a.d->a:com.applovin.impl.a.d
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, com.applovin.impl.a.d):void
    }
    private a(com.applovin.impl.a.a$c, com.applovin.impl.a.d):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String, com.applovin.impl.a.d):void
    }
    private a(com.applovin.impl.a.a$c, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.a.d->a:com.applovin.impl.a.d
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String, com.applovin.impl.a.d):void
    }
    private a(com.applovin.impl.a.a$c, java.lang.String, com.applovin.impl.a.d):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.t->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.t.isVastAd():boolean
        // invoke: com.applovin.impl.a.a.a(com.applovin.impl.a.a$c, java.lang.String):java.util.Set
        // invoke: com.applovin.impl.adview.t.a(java.util.Set, com.applovin.impl.a.d):void
    }
    private a(java.util.Set):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.a.d->a:com.applovin.impl.a.d
        // invoke: com.applovin.impl.adview.t.a(java.util.Set, com.applovin.impl.a.d):void
    }
    private a(java.util.Set, com.applovin.impl.a.d):void {
        // registers=12, insnsUnits=88, instructions=44, tries=0
        // const-string: "Firing "
        // const-string: " tracker(s): "
        // const-string: "InterstitialActivity"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.t->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.t->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.t->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.adview.t.isVastAd():boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getCurrentPosition():int
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.adview.t.b():com.applovin.impl.a.a
        // invoke: com.applovin.impl.a.a.m():com.applovin.impl.a.k
        // invoke: com.applovin.impl.a.k.a():android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.a.i.a(java.util.Set, long, android.net.Uri, com.applovin.impl.a.d, com.applovin.impl.sdk.k):void
    }
    private b():com.applovin.impl.a.a {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: com.applovin.impl.a.a
        // type-ref: com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.t->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.t->currentAd:com.applovin.impl.sdk.a.g
    }
    public clickThroughFromVideo(android.graphics.PointF):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.applovin.impl.a.a$c->b:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.p.clickThroughFromVideo(android.graphics.PointF):void
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c):void
    }
    public dismiss():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "close"
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.a$c->e:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.t.isVastAd():boolean
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String):void
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.dismiss():void
    }
    public handleCountdownStep():void {
        // registers=7, insnsUnits=81, instructions=41, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: com.applovin.impl.a.g
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.t->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.t->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.t->computedLengthSeconds:int
        // field-ref: com.applovin.impl.adview.t->a:java.util.Set
        // field-ref: com.applovin.impl.adview.t->a:java.util.Set
        // invoke: com.applovin.impl.adview.t.isVastAd():boolean
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getDuration():int
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getCurrentPosition():int
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.adview.t.getVideoPercentViewed():int
        // invoke: com.applovin.impl.a.g.a(long, int):boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.remove(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.t.a(java.util.Set):void
    }
    public handleMediaError(java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.impl.a.a$c->f:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.d->j:com.applovin.impl.a.d
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, com.applovin.impl.a.d):void
        // invoke: com.applovin.impl.adview.p.handleMediaError(java.lang.String):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "creativeView"
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.h->a:java.lang.String[]
        // field-ref: com.applovin.impl.adview.t->a:java.util.Set
        // field-ref: com.applovin.impl.a.a$c->a:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.p.onCreate(android.os.Bundle):void
        // invoke: com.applovin.impl.adview.t.isVastAd():boolean
        // invoke: com.applovin.impl.adview.t.b():com.applovin.impl.a.a
        // invoke: com.applovin.impl.a.a.a(com.applovin.impl.a.a$c, java.lang.String[]):java.util.Set
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c):void
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String):void
    }
    protected onPause():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "pause"
        // field-ref: com.applovin.impl.adview.t->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.a.a$c->e:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.p.onPause():void
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String):void
    }
    protected onResume():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "resume"
        // field-ref: com.applovin.impl.adview.t->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.a.a$c->e:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.p.onResume():void
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String):void
    }
    public playVideo():void {
        // registers=6, insnsUnits=30, instructions=14, tries=0
        // const-string: "PROGRESS_TRACKING"
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.adview.t$1
        // field-ref: com.applovin.impl.adview.t->countdownManager:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.t->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ei:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.adview.t$1.<init>(com.applovin.impl.adview.t):void
        // invoke: com.applovin.impl.adview.k.a(java.lang.String, long, com.applovin.impl.adview.k$a):void
        // invoke: com.applovin.impl.adview.p.playVideo():void
    }
    public showPostitial():void {
        // registers=3, insnsUnits=39, instructions=19, tries=0
        // const-string: "creativeView"
        // field-ref: com.applovin.impl.adview.t->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.a.a$c->e:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.t.isVastAd():boolean
        // invoke: com.applovin.impl.adview.t.a():void
        // invoke: com.applovin.impl.adview.t.b():com.applovin.impl.a.a
        // invoke: com.applovin.impl.a.i.c(com.applovin.impl.a.a):boolean
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String):void
        // invoke: com.applovin.impl.adview.t.dismiss():void
        // invoke: com.applovin.impl.adview.p.showPostitial():void
    }
    public skipVideo():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "skip"
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.skipVideo():void
    }
    public toggleMute():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "mute"
        // const-string: "unmute"
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.adview.t->videoMuted:boolean
        // invoke: com.applovin.impl.adview.p.toggleMute():void
        // invoke: com.applovin.impl.adview.t.a(com.applovin.impl.a.a$c, java.lang.String):void
    }
}
