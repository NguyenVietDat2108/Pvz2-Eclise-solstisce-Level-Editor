package com.applovin.impl.mediation.ads;
// from classes.dex
class MaxAdViewImpl$a extends com.applovin.impl.mediation.ads.MaxAdViewImpl$b {
    final com.applovin.impl.mediation.ads.MaxAdViewImpl a;

    private <init>(com.applovin.impl.mediation.ads.MaxAdViewImpl):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl$b.<init>(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.impl.mediation.ads.MaxAdViewImpl$1):void
    }
    <init>(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.impl.mediation.ads.MaxAdViewImpl$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl$a.<init>(com.applovin.impl.mediation.ads.MaxAdViewImpl):void
    }
    public onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=5, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->adListener:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, java.lang.String, com.applovin.mediation.MaxError, boolean):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.mediation.MaxError):void
    }
    public onAdLoaded(com.applovin.mediation.MaxAd):void {
        // registers=8, insnsUnits=151, instructions=69, tries=0
        // const-string: "Precache ad with ad unit ID '"
        // const-string: "' loaded after MaxAdView was destroyed. Destroying the ad."
        // const-string: "Scheduling banner ad refresh "
        // const-string: " milliseconds from now for '"
        // const-string: "'..."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.a.b
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$a->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->adListener:com.applovin.mediation.MaxAdListener
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.j(com.applovin.impl.mediation.ads.MaxAdViewImpl):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.destroyAd(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.k(com.applovin.impl.mediation.ads.MaxAdViewImpl):java.lang.String
        // invoke: com.applovin.impl.mediation.a.b.c(java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.b(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.impl.mediation.a.b):void
        // invoke: com.applovin.impl.mediation.a.b.B():boolean
        // invoke: com.applovin.impl.mediation.a.b.C():long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.l(com.applovin.impl.mediation.ads.MaxAdViewImpl):com.applovin.impl.sdk.d
        // invoke: com.applovin.impl.sdk.d.a(long):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd, boolean):void
    }
}
