package com.applovin.impl.mediation.ads;
// from classes.dex
class MaxAdViewImpl$c extends com.applovin.impl.mediation.ads.MaxAdViewImpl$b {
    final com.applovin.impl.mediation.ads.MaxAdViewImpl a;

    private <init>(com.applovin.impl.mediation.ads.MaxAdViewImpl):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl$b.<init>(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.impl.mediation.ads.MaxAdViewImpl$1):void
    }
    <init>(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.impl.mediation.ads.MaxAdViewImpl$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl$c.<init>(com.applovin.impl.mediation.ads.MaxAdViewImpl):void
    }
    public onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=6, insnsUnits=38, instructions=17, tries=0
        // const-string: "Failed to precache ad for refresh with error code: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.mediation.MaxError):void
    }
    public onAdLoaded(com.applovin.mediation.MaxAd):void {
        // registers=6, insnsUnits=76, instructions=35, tries=0
        // const-string: "Ad with ad unit ID '"
        // const-string: "' loaded after MaxAdView was destroyed. Destroying the ad."
        // const-string: "Successfully pre-cached ad for refresh"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.MaxAdViewImpl$c->a:com.applovin.impl.mediation.ads.MaxAdViewImpl
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.j(com.applovin.impl.mediation.ads.MaxAdViewImpl):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.destroyAd(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.ads.MaxAdViewImpl.a(com.applovin.impl.mediation.ads.MaxAdViewImpl, com.applovin.mediation.MaxAd):void
    }
}
