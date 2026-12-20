package com.applovin.impl.mediation;
// from classes.dex
class g$a implements com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener, com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener, com.applovin.mediation.adapter.listeners.MaxNativeAdAdapterListener, com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener, com.applovin.mediation.adapter.listeners.MaxRewardedInterstitialAdapterListener {
    final com.applovin.impl.mediation.g a;
    private com.applovin.impl.mediation.MediationServiceImpl$a b;

    private <init>(com.applovin.impl.mediation.g):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.applovin.impl.mediation.g, com.applovin.impl.mediation.g$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.g$a.<init>(com.applovin.impl.mediation.g):void
    }
    static a(com.applovin.impl.mediation.g$a):com.applovin.impl.mediation.MediationServiceImpl$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
    }
    private a(com.applovin.impl.mediation.MediationServiceImpl$a):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "No listener specified"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static a(com.applovin.impl.mediation.g$a, com.applovin.impl.mediation.MediationServiceImpl$a):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.g$a.a(com.applovin.impl.mediation.MediationServiceImpl$a):void
    }
    static a(com.applovin.impl.mediation.g$a, java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxError):void
    }
    private a(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.applovin.impl.mediation.g$a$1
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.k(com.applovin.impl.mediation.g):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.applovin.impl.mediation.g$a$1.<init>(com.applovin.impl.mediation.g$a, android.os.Bundle):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    private a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.applovin.impl.mediation.g$a$14
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.m(com.applovin.impl.mediation.g):android.os.Handler
        // invoke: com.applovin.impl.mediation.g$a$14.<init>(com.applovin.impl.mediation.g$a, java.lang.Runnable, com.applovin.mediation.MaxAdListener, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private a(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.mediation.g$a$12
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g$a$12.<init>(com.applovin.impl.mediation.g$a, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    static b(com.applovin.impl.mediation.g$a, java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, com.applovin.mediation.MaxError):void
    }
    private b(java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.applovin.impl.mediation.g$a$15
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.g(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a
        // invoke: com.applovin.impl.mediation.a.a.o():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.mediation.g$a$15.<init>(com.applovin.impl.mediation.g$a, android.os.Bundle):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    private b(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.mediation.g$a$16
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g$a$16.<init>(com.applovin.impl.mediation.g$a, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onAdViewAdClicked():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": adview ad clicked"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onAdViewAdClicked"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$8
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$8.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onAdViewAdCollapsed():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": adview ad collapsed"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onAdViewAdCollapsed"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$11
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$11.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onAdViewAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": adview ad failed to display with error: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onAdViewAdDisplayFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onAdViewAdDisplayed():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.g$a.onAdViewAdDisplayed(android.os.Bundle):void
    }
    public onAdViewAdDisplayed(android.os.Bundle):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": adview ad displayed with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onAdViewAdDisplayed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, android.os.Bundle):void
    }
    public onAdViewAdExpanded():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": adview ad expanded"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onAdViewAdExpanded"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$10
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$10.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onAdViewAdHidden():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": adview ad hidden"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onAdViewAdHidden"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$9
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$9.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onAdViewAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": adview ad ad failed to load with error: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onAdViewAdLoadFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onAdViewAdLoaded(android.view.View):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.g$a.onAdViewAdLoaded(android.view.View, android.os.Bundle):void
    }
    public onAdViewAdLoaded(android.view.View, android.os.Bundle):void {
        // registers=6, insnsUnits=48, instructions=21, tries=0
        // const-string: ": adview ad loaded with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onAdViewAdLoaded"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g, android.view.View):android.view.View
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, android.os.Bundle):void
    }
    public onInterstitialAdClicked():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": interstitial ad clicked"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onInterstitialAdClicked"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$17
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$17.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onInterstitialAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": interstitial ad failed to display with error "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onInterstitialAdDisplayFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onInterstitialAdDisplayed():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.g$a.onInterstitialAdDisplayed(android.os.Bundle):void
    }
    public onInterstitialAdDisplayed(android.os.Bundle):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": interstitial ad displayed with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onInterstitialAdDisplayed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, android.os.Bundle):void
    }
    public onInterstitialAdHidden():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": interstitial ad hidden"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onInterstitialAdHidden"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$18
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$18.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onInterstitialAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": interstitial ad failed to load with error "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onInterstitialAdLoadFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onInterstitialAdLoaded():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.g$a.onInterstitialAdLoaded(android.os.Bundle):void
    }
    public onInterstitialAdLoaded(android.os.Bundle):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": interstitial ad loaded with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onInterstitialAdLoaded"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, android.os.Bundle):void
    }
    public onNativeAdClicked():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": native ad clicked"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onNativeAdClicked"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$13
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$13.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onNativeAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": native ad failed to display with error: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onNativeAdDisplayFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onNativeAdDisplayed(android.os.Bundle):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": native ad displayed with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onNativeAdDisplayed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, android.os.Bundle):void
    }
    public onNativeAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": native ad ad failed to load with error: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onNativeAdLoadFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onNativeAdLoaded(com.applovin.mediation.nativeAds.MaxNativeAd, android.view.View, android.os.Bundle):void {
        // registers=7, insnsUnits=53, instructions=23, tries=0
        // const-string: ": native ad loaded with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onNativeAdLoaded"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g, com.applovin.mediation.nativeAds.MaxNativeAd):com.applovin.mediation.nativeAds.MaxNativeAd
        // invoke: com.applovin.impl.mediation.g.b(com.applovin.impl.mediation.g, android.view.View):android.view.View
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, android.os.Bundle):void
    }
    public onRewardedAdClicked():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": rewarded ad clicked"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedAdClicked"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$19
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$19.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onRewardedAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": rewarded ad display failed with error: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedAdDisplayFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onRewardedAdDisplayed():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.g$a.onRewardedAdDisplayed(android.os.Bundle):void
    }
    public onRewardedAdDisplayed(android.os.Bundle):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": rewarded ad displayed with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedAdDisplayed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, android.os.Bundle):void
    }
    public onRewardedAdHidden():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": rewarded ad hidden"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedAdHidden"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$20
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$20.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onRewardedAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": rewarded ad failed to load with error: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedAdLoadFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onRewardedAdLoaded():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.g$a.onRewardedAdLoaded(android.os.Bundle):void
    }
    public onRewardedAdLoaded(android.os.Bundle):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": rewarded ad loaded with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedAdLoaded"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, android.os.Bundle):void
    }
    public onRewardedAdVideoCompleted():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": rewarded video completed"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedAdVideoCompleted"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$3
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$3.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onRewardedAdVideoStarted():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": rewarded video started"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedAdVideoStarted"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$2
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$2.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onRewardedInterstitialAdClicked():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": rewarded interstitial ad clicked"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedInterstitialAdClicked"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$4
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$4.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onRewardedInterstitialAdDisplayFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": rewarded interstitial ad display failed with error: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedInterstitialAdDisplayFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onRewardedInterstitialAdDisplayed():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.g$a.onRewardedInterstitialAdDisplayed(android.os.Bundle):void
    }
    public onRewardedInterstitialAdDisplayed(android.os.Bundle):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": rewarded interstitial ad displayed with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedInterstitialAdDisplayed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(java.lang.String, android.os.Bundle):void
    }
    public onRewardedInterstitialAdHidden():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": rewarded interstitial ad hidden"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedInterstitialAdHidden"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$5
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$5.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onRewardedInterstitialAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": rewarded ad failed to load with error: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedInterstitialAdLoadFailed"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxError):void
    }
    public onRewardedInterstitialAdLoaded():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.g$a.onRewardedInterstitialAdLoaded(android.os.Bundle):void
    }
    public onRewardedInterstitialAdLoaded(android.os.Bundle):void {
        // registers=5, insnsUnits=43, instructions=19, tries=0
        // const-string: ": rewarded interstitial ad loaded with extra info: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedInterstitialAdLoaded"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, android.os.Bundle):void
    }
    public onRewardedInterstitialAdVideoCompleted():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": rewarded interstitial completed"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedInterstitialAdVideoCompleted"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$7
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$7.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onRewardedInterstitialAdVideoStarted():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: ": rewarded interstitial started"
        // const-string: "MediationAdapterWrapper"
        // const-string: "onRewardedInterstitialAdVideoStarted"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$6
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$6.<init>(com.applovin.impl.mediation.g$a):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
    public onUserRewarded(com.applovin.mediation.MaxReward):void {
        // registers=6, insnsUnits=81, instructions=39, tries=0
        // const-string: ": user was rewarded: "
        // const-string: "MediationAdapterWrapper"
        // const-string: "onUserRewarded"
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: com.applovin.impl.mediation.a.c
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$a$21
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->a:com.applovin.impl.mediation.g
        // field-ref: com.applovin.impl.mediation.g$a->b:com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.g.g(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a
        // invoke: com.applovin.impl.mediation.g.g(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a
        // invoke: com.applovin.impl.mediation.a.c.G():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.mediation.g.c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.impl.mediation.g):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a$21.<init>(com.applovin.impl.mediation.g$a, com.applovin.impl.mediation.a.c, com.applovin.mediation.MaxReward):void
        // invoke: com.applovin.impl.mediation.g$a.a(java.lang.String, com.applovin.mediation.MaxAdListener, java.lang.Runnable):void
    }
}
