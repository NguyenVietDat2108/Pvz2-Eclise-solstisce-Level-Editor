package com.applovin.impl.mediation;
// from classes.dex
class d$a implements com.applovin.impl.mediation.ads.a$a {
    private final com.applovin.impl.sdk.k a;
    private final android.app.Activity b;
    private final com.applovin.impl.mediation.d c;
    private final com.applovin.impl.mediation.d$b d;
    private final com.applovin.mediation.MaxAdFormat e;
    private com.applovin.impl.sdk.network.i f;

    private <init>(com.applovin.impl.sdk.network.i, com.applovin.impl.mediation.d$b, com.applovin.mediation.MaxAdFormat, com.applovin.impl.mediation.d, com.applovin.impl.sdk.k, android.app.Activity):void {
        // registers=7, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.applovin.impl.mediation.d$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.d$a->b:android.app.Activity
        // field-ref: com.applovin.impl.mediation.d$a->c:com.applovin.impl.mediation.d
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->e:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.d$a->f:com.applovin.impl.sdk.network.i
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.applovin.impl.sdk.network.i, com.applovin.impl.mediation.d$b, com.applovin.mediation.MaxAdFormat, com.applovin.impl.mediation.d, com.applovin.impl.sdk.k, android.app.Activity, com.applovin.impl.mediation.d$1):void {
        // registers=8, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.d$a.<init>(com.applovin.impl.sdk.network.i, com.applovin.impl.mediation.d$b, com.applovin.mediation.MaxAdFormat, com.applovin.impl.mediation.d, com.applovin.impl.sdk.k, android.app.Activity):void
    }
    static a(com.applovin.impl.mediation.d$a):com.applovin.impl.mediation.d$b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
    }
    static a(com.applovin.impl.mediation.d$a, com.applovin.impl.sdk.network.i):com.applovin.impl.sdk.network.i {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.d$a->f:com.applovin.impl.sdk.network.i
    }
    static b(com.applovin.impl.mediation.d$a):com.applovin.impl.sdk.network.i {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.d$a->f:com.applovin.impl.sdk.network.i
    }
    static c(com.applovin.impl.mediation.d$a):com.applovin.mediation.MaxAdFormat {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.d$a->e:com.applovin.mediation.MaxAdFormat
    }
    static d(com.applovin.impl.mediation.d$a):android.app.Activity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.d$a->b:android.app.Activity
    }
    static e(com.applovin.impl.mediation.d$a):com.applovin.impl.mediation.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.d$a->c:com.applovin.impl.mediation.d
    }
    public onAdClicked(com.applovin.mediation.MaxAd):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdDisplayFailed(com.applovin.mediation.MaxAd, com.applovin.mediation.MaxError):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onAdDisplayed(com.applovin.mediation.MaxAd):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdHidden(com.applovin.mediation.MaxAd):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void {
        // registers=7, insnsUnits=109, instructions=55, tries=0
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.mediation.d$a$1
        // field-ref: com.applovin.impl.mediation.d$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->R:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.d$a->e:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->Q:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b, com.applovin.mediation.MaxAdFormat):boolean
        // invoke: com.applovin.impl.mediation.d$b.c(com.applovin.impl.mediation.d$b):int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.mediation.d$b.d(com.applovin.impl.mediation.d$b):int
        // invoke: com.applovin.impl.mediation.d$b.c(com.applovin.impl.mediation.d$b):int
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: com.applovin.impl.mediation.d$a$1.<init>(com.applovin.impl.mediation.d$a, int, java.lang.String):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b, int):int
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.applovin.impl.mediation.d$b.b(com.applovin.impl.mediation.d$b):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.d$b.b(com.applovin.impl.mediation.d$b):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, java.lang.String, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b, com.applovin.impl.mediation.ads.a$a):com.applovin.impl.mediation.ads.a$a
    }
    public onAdLoaded(com.applovin.mediation.MaxAd):void {
        // registers=11, insnsUnits=160, instructions=79, tries=0
        // const-string: "load"
        // type-ref: com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // field-ref: com.applovin.impl.mediation.d$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->P:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.d$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->O:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.mediation.d$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.d$a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.d$a->c:com.applovin.impl.mediation.d
        // field-ref: com.applovin.impl.mediation.d$a->f:com.applovin.impl.sdk.network.i
        // field-ref: com.applovin.impl.mediation.d$a->b:android.app.Activity
        // field-ref: com.applovin.impl.mediation.d$a->c:com.applovin.impl.mediation.d
        // field-ref: com.applovin.impl.mediation.d$a->d:com.applovin.impl.mediation.d$b
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b, int):int
        // invoke: com.applovin.impl.mediation.d$b.b(com.applovin.impl.mediation.d$b):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.a.a.f():com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.mediation.g.c():com.applovin.impl.mediation.MediationServiceImpl$a
        // invoke: com.applovin.impl.mediation.d$b.b(com.applovin.impl.mediation.d$b):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$a.a(com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.d$b.b(com.applovin.impl.mediation.d$b):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.ads.a$a.onAdLoaded(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.a.a.c():java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: com.applovin.impl.mediation.d$b.b(com.applovin.impl.mediation.d$b):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.mediation.ads.a$a.onAdRevenuePaid(com.applovin.mediation.MaxAd):void
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b, com.applovin.impl.mediation.ads.a$a):com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: com.applovin.mediation.MaxAd.getAdUnitId():java.lang.String
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b, com.applovin.mediation.MaxAdFormat):boolean
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a():boolean
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.b():boolean
        // invoke: com.applovin.mediation.MaxAd.getAdUnitId():java.lang.String
        // invoke: com.applovin.mediation.MaxAd.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.d.a(com.applovin.impl.mediation.d, java.lang.String, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.network.i, android.app.Activity, com.applovin.impl.mediation.ads.a$a):void
        // invoke: com.applovin.impl.mediation.d.a(com.applovin.impl.mediation.d, com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.mediation.d$b.a(com.applovin.impl.mediation.d$b):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public onAdRevenuePaid(com.applovin.mediation.MaxAd):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
