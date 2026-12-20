package com.applovin.impl.sdk.b;
// from classes.dex
class a$b implements com.applovin.impl.sdk.a.i, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener {
    final com.applovin.impl.sdk.b.a a;
    private final com.applovin.sdk.AppLovinAdDisplayListener b;
    private final com.applovin.sdk.AppLovinAdClickListener c;
    private final com.applovin.sdk.AppLovinAdVideoPlaybackListener d;
    private final com.applovin.sdk.AppLovinAdRewardListener e;

    private <init>(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->b:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.sdk.b.a$b->c:com.applovin.sdk.AppLovinAdClickListener
        // field-ref: com.applovin.impl.sdk.b.a$b->d:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.sdk.b.a$b->e:com.applovin.sdk.AppLovinAdRewardListener
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener, com.applovin.impl.sdk.b.a$1):void {
        // registers=7, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.b.a$b.<init>(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
    }
    private a(com.applovin.impl.sdk.a.g):void {
        // registers=7, insnsUnits=218, instructions=101, tries=0
        // const-string: "IncentivizedAdController"
        // const-string: "Invalid reward state - result: "
        // const-string: " and wasFullyEngaged: "
        // const-string: "Cancelling any incoming reward requests for this ad"
        // const-string: "User close the ad after fully watching but reward validation task did not return on time"
        // const-string: "network_timeout"
        // const-string: "User close the ad prematurely"
        // const-string: "user_closed_video"
        // const-string: "Notifying listener of reward validation failure"
        // const-string: "Notifying listener of rewarded ad dismissal"
        // const-string: "Scheduling report rewarded ad..."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.e.u
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a$b->e:com.applovin.sdk.AppLovinAdRewardListener
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a$b->b:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->i:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.b.a):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.b.a.b(com.applovin.impl.sdk.b.a):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.b.a.b(com.applovin.impl.sdk.b.a):boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aH():void
        // invoke: com.applovin.impl.sdk.b.a.b(com.applovin.impl.sdk.b.a):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.b.c.a(java.lang.String):com.applovin.impl.sdk.b.c
        // invoke: com.applovin.impl.sdk.a.g.a(com.applovin.impl.sdk.b.c):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAd, int):void
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.b.a, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.b(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.a.g.af():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.u.<init>(com.applovin.impl.sdk.a.g, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    public adClicked(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$b->c:com.applovin.sdk.AppLovinAdClickListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAd):void
    }
    public adDisplayed(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$b->b:com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
    }
    public adHidden(com.applovin.sdk.AppLovinAd):void {
        // registers=5, insnsUnits=51, instructions=24, tries=0
        // const-string: "Something is terribly wrong. Received `adHidden` callback for invalid ad of type: "
        // const-string: "IncentivizedAdController"
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: com.applovin.impl.sdk.a.h
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: com.applovin.impl.sdk.a.g
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.h.a():com.applovin.sdk.AppLovinAd
        // invoke: com.applovin.impl.sdk.b.a$b.a(com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public onAdDisplayFailed(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$b->b:com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdDisplayListener, java.lang.String):void
    }
    public userDeclinedToViewAd(com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public userOverQuota(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // const-string: "quota_exceeded"
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->e:com.applovin.sdk.AppLovinAdRewardListener
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.b.a, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.b(com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAd, java.util.Map):void
    }
    public userRewardRejected(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // const-string: "rejected"
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->e:com.applovin.sdk.AppLovinAdRewardListener
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.b.a, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.c(com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAd, java.util.Map):void
    }
    public userRewardVerified(com.applovin.sdk.AppLovinAd, java.util.Map):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // const-string: "accepted"
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->e:com.applovin.sdk.AppLovinAdRewardListener
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.b.a, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAd, java.util.Map):void
    }
    public validationRequestFailed(com.applovin.sdk.AppLovinAd, int):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // const-string: "network_timeout"
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // field-ref: com.applovin.impl.sdk.b.a$b->e:com.applovin.sdk.AppLovinAdRewardListener
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.b.a, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAd, int):void
    }
    public videoPlaybackBegan(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$b->d:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd):void
    }
    public videoPlaybackEnded(com.applovin.sdk.AppLovinAd, double, boolean):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.impl.sdk.b.a$b->d:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.sdk.b.a$b->a:com.applovin.impl.sdk.b.a
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd, double, boolean):void
        // invoke: com.applovin.impl.sdk.b.a.a(com.applovin.impl.sdk.b.a, boolean):boolean
    }
}
