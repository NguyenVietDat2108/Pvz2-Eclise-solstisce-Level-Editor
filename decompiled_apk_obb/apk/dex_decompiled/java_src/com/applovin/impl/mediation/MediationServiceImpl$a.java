package com.applovin.impl.mediation;
// from classes.dex
public class MediationServiceImpl$a implements com.applovin.impl.mediation.ads.a$a, com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxAdViewAdListener, com.applovin.mediation.MaxRewardedAdListener {
    final com.applovin.impl.mediation.MediationServiceImpl a;
    private final com.applovin.impl.mediation.a.a b;
    private com.applovin.impl.mediation.ads.a$a c;

    public <init>(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.applovin.impl.mediation.MediationServiceImpl$a):com.applovin.impl.mediation.ads.a$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
    }
    public a(com.applovin.impl.mediation.ads.a$a):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
    }
    public a(com.applovin.mediation.MaxAd, android.os.Bundle):void {
        // registers=4, insnsUnits=23, instructions=10, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.a.a.n():void
        // invoke: com.applovin.impl.mediation.a.a.a(android.os.Bundle):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void
    }
    public b(com.applovin.mediation.MaxAd, android.os.Bundle):void {
        // registers=6, insnsUnits=86, instructions=40, tries=0
        // const-string: "MediationService"
        // const-string: "Scheduling impression for ad via callback..."
        // const-string: "DID_DISPLAY"
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.b(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.processCallbackAdImpressionPostback(com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.a.a.a(android.os.Bundle):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a, java.lang.String):void
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isFullscreenAd():boolean
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.a(java.lang.Object):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.ak():com.applovin.impl.sdk.l
        // invoke: com.applovin.impl.sdk.l.a(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.utils.i.b(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void
    }
    public onAdClicked(com.applovin.mediation.MaxAd):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.sdk.utils.i.d(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void
    }
    public onAdCollapsed(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.sdk.utils.i.h(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void
    }
    public onAdDisplayFailed(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError):void {
        // registers=6, insnsUnits=35, instructions=17, tries=0
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.a.c.A():void
    }
    public onAdDisplayed(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$a.b(com.applovin.mediation.MaxAd, android.os.Bundle):void
    }
    public onAdExpanded(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.sdk.utils.i.g(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void
    }
    public onAdHidden(com.applovin.mediation.MaxAd):void {
        // registers=5, insnsUnits=41, instructions=21, tries=0
        // const-string: "DID_HIDE"
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: com.applovin.impl.mediation.MediationServiceImpl$a$1
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.impl.mediation.a.a, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.c.w():long
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$a$1.<init>(com.applovin.impl.mediation.MediationServiceImpl$a, com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
    public onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->b:com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.a.a.n():void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.b(com.applovin.impl.mediation.MediationServiceImpl, com.applovin.impl.mediation.a.a, com.applovin.mediation.MaxError, com.applovin.mediation.MaxAdListener):void
    }
    public onAdLoaded(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$a.a(com.applovin.mediation.MaxAd, android.os.Bundle):void
    }
    public onAdRevenuePaid(com.applovin.mediation.MaxAd):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onRewardedVideoCompleted(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.sdk.utils.i.f(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void
    }
    public onRewardedVideoStarted(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.sdk.utils.i.e(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void
    }
    public onUserRewarded(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxReward):void {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // type-ref: com.applovin.impl.mediation.b.f
        // type-ref: com.applovin.impl.mediation.a.c
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->c:com.applovin.impl.mediation.ads.a$a
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.mediation.MediationServiceImpl$a->a:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.sdk.e.o$a->r:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxReward):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.b.f.<init>(com.applovin.impl.mediation.a.c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.a(com.applovin.impl.mediation.MediationServiceImpl):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
}
