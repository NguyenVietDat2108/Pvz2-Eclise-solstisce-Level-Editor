package com.applovin.impl.adview.activity.b;
// from classes.dex
public class d extends com.applovin.impl.adview.activity.b.f {
    private final com.applovin.impl.a.a w;
    private final java.util.Set x;

    public <init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void {
        // registers=7, insnsUnits=38, instructions=17, tries=0
        // const-string: "creativeView"
        // type-ref: java.util.HashSet
        // type-ref: com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.activity.b.d->x:java.util.Set
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.h->a:java.lang.String[]
        // field-ref: com.applovin.impl.a.a$c->a:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.activity.b.f.<init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.applovin.impl.a.a.a(com.applovin.impl.a.a$c, java.lang.String[]):java.util.Set
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c):void
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String):void
    }
    static a(com.applovin.impl.adview.activity.b.d):java.util.Set {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.d->x:java.util.Set
    }
    private a(com.applovin.impl.a.a$c):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.a.d->a:com.applovin.impl.a.d
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, com.applovin.impl.a.d):void
    }
    private a(com.applovin.impl.a.a$c, com.applovin.impl.a.d):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // const-string: ""
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String, com.applovin.impl.a.d):void
    }
    private a(com.applovin.impl.a.a$c, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.a.d->a:com.applovin.impl.a.d
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String, com.applovin.impl.a.d):void
    }
    private a(com.applovin.impl.a.a$c, java.lang.String, com.applovin.impl.a.d):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // invoke: com.applovin.impl.a.a.a(com.applovin.impl.a.a$c, java.lang.String):java.util.Set
        // invoke: com.applovin.impl.adview.activity.b.d.a(java.util.Set, com.applovin.impl.a.d):void
    }
    static a(com.applovin.impl.adview.activity.b.d, java.util.Set):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.b.d.a(java.util.Set):void
    }
    private a(java.util.Set):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.a.d->a:com.applovin.impl.a.d
        // invoke: com.applovin.impl.adview.activity.b.d.a(java.util.Set, com.applovin.impl.a.d):void
    }
    private a(java.util.Set, com.applovin.impl.a.d):void {
        // registers=12, insnsUnits=80, instructions=40, tries=0
        // const-string: "Firing "
        // const-string: " tracker(s): "
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.d->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.activity.b.d->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.d->b:com.applovin.impl.sdk.k
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getCurrentPosition():int
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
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
    private y():void {
        // registers=4, insnsUnits=55, instructions=25, tries=0
        // const-string: "Firing "
        // const-string: " un-fired video progress trackers when video was completed."
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.d->x:java.util.Set
        // field-ref: com.applovin.impl.adview.activity.b.d->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.d->x:java.util.Set
        // field-ref: com.applovin.impl.adview.activity.b.d->x:java.util.Set
        // invoke: com.applovin.impl.adview.activity.b.d.p():boolean
        // invoke: java.util.Set.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Set.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.d.a(java.util.Set):void
    }
    public a(android.graphics.PointF):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.applovin.impl.a.a$c->b:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c):void
        // invoke: com.applovin.impl.adview.activity.b.f.a(android.graphics.PointF):void
    }
    protected c():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.d->s:com.applovin.impl.adview.k
        // invoke: com.applovin.impl.adview.k.c():void
        // invoke: com.applovin.impl.adview.activity.b.f.c():void
    }
    public c(java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.impl.a.a$c->f:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.d->j:com.applovin.impl.a.d
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, com.applovin.impl.a.d):void
        // invoke: com.applovin.impl.adview.activity.b.f.c(java.lang.String):void
    }
    public d():void {
        // registers=6, insnsUnits=30, instructions=14, tries=0
        // const-string: "PROGRESS_TRACKING"
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.adview.activity.b.d$1
        // field-ref: com.applovin.impl.adview.activity.b.d->s:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.d->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ei:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.adview.activity.b.f.d():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.adview.activity.b.d$1.<init>(com.applovin.impl.adview.activity.b.d):void
        // invoke: com.applovin.impl.adview.k.a(java.lang.String, long, com.applovin.impl.adview.k$a):void
    }
    public e():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "resume"
        // field-ref: com.applovin.impl.adview.activity.b.d->v:boolean
        // field-ref: com.applovin.impl.a.a$c->e:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.activity.b.f.e():void
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String):void
    }
    public f():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "pause"
        // field-ref: com.applovin.impl.adview.activity.b.d->v:boolean
        // field-ref: com.applovin.impl.a.a$c->e:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.activity.b.f.f():void
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String):void
    }
    public g():void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "close"
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.a.a$c->e:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.f.g():void
    }
    protected s():void {
        // registers=8, insnsUnits=116, instructions=63, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.d->u:long
        // field-ref: com.applovin.impl.adview.activity.b.d->u:long
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // invoke: com.applovin.impl.a.a.ac():long
        // invoke: com.applovin.impl.a.a.ad():int
        // invoke: com.applovin.impl.a.a.ac():long
        // invoke: com.applovin.impl.a.a.ac():long
        // invoke: com.applovin.impl.a.a.l():com.applovin.impl.a.j
        // invoke: com.applovin.impl.a.j.b():int
        // invoke: com.applovin.impl.a.j.b():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.a.a.ae():boolean
        // invoke: com.applovin.impl.a.a.u():long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.a.a.ad():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.applovin.impl.adview.activity.b.d.a(long):void
    }
    public u():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "skip"
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.f.u():void
    }
    public v():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: "mute"
        // const-string: "unmute"
        // field-ref: com.applovin.impl.a.a$c->d:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.adview.activity.b.d->t:boolean
        // invoke: com.applovin.impl.adview.activity.b.f.v():void
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String):void
    }
    public w():void {
        // registers=4, insnsUnits=39, instructions=18, tries=0
        // const-string: "creativeView"
        // const-string: "InterActivityV2"
        // const-string: "VAST ad does not have valid companion ad - dismissing..."
        // field-ref: com.applovin.impl.adview.activity.b.d->w:com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.activity.b.d->v:boolean
        // field-ref: com.applovin.impl.a.a$c->e:com.applovin.impl.a.a$c
        // field-ref: com.applovin.impl.adview.activity.b.d->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.activity.b.d.y():void
        // invoke: com.applovin.impl.a.i.c(com.applovin.impl.a.a):boolean
        // invoke: com.applovin.impl.adview.activity.b.d.a(com.applovin.impl.a.a$c, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.f.w():void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.d.g():void
    }
}
