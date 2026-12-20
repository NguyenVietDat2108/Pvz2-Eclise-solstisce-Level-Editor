package com.applovin.impl.mediation.ads;
// from classes.dex
class MaxFullscreenAdImpl$b implements com.applovin.impl.mediation.ads.a$a, com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxRewardedAdListener {
    final com.applovin.impl.mediation.ads.MaxFullscreenAdImpl a;

    private <init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):void
    }
    public onAdClicked(com.applovin.mediation.MaxAd):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // invoke: com.applovin.impl.sdk.utils.i.d(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, boolean):void
    }
    public onAdDisplayFailed(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError):void {
        // registers=6, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b$4
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b$4.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void
    }
    public onAdDisplayed(com.applovin.mediation.MaxAd):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.f(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):com.applovin.impl.sdk.b
        // invoke: com.applovin.impl.sdk.b.a():void
        // invoke: com.applovin.impl.sdk.utils.i.b(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, boolean):void
    }
    public onAdHidden(com.applovin.mediation.MaxAd):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b$3
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.c(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):com.applovin.impl.mediation.b
        // invoke: com.applovin.impl.mediation.b.a(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b$3.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b, com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void
    }
    public onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=6, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b$2
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.e(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b$2.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b, java.lang.String, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void
    }
    public onAdLoaded(com.applovin.mediation.MaxAd):void {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // const-string: "expired_ad_ad_unit_id"
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b$1
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c->c:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.a.c):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.d(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b$1.<init>(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b, com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl.a(com.applovin.impl.mediation.ads.MaxFullscreenAdImpl, com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$c, java.lang.Runnable):void
    }
    public onAdRevenuePaid(com.applovin.mediation.MaxAd):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->revenueListener:com.applovin.mediation.MaxAdRevenueListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdRevenueListener, com.applovin.mediation.MaxAd):void
    }
    public onRewardedVideoCompleted(com.applovin.mediation.MaxAd):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // invoke: com.applovin.impl.sdk.utils.i.f(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, boolean):void
    }
    public onRewardedVideoStarted(com.applovin.mediation.MaxAd):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // invoke: com.applovin.impl.sdk.utils.i.e(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, boolean):void
    }
    public onUserRewarded(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxReward):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl$b->a:com.applovin.impl.mediation.ads.MaxFullscreenAdImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxFullscreenAdImpl->adListener:com.applovin.mediation.MaxAdListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, com.applovin.mediation.MaxReward, boolean):void
    }
}
