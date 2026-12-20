package com.applovin.impl.mediation;
// from classes.dex
public class b implements com.applovin.impl.mediation.a$a, com.applovin.impl.mediation.c$a {
    private final com.applovin.impl.mediation.a a;
    private final com.applovin.impl.mediation.c b;
    private final com.applovin.mediation.MaxAdListener c;

    public <init>(com.applovin.impl.sdk.k, com.applovin.mediation.MaxAdListener):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.applovin.impl.mediation.a
        // type-ref: com.applovin.impl.mediation.c
        // field-ref: com.applovin.impl.mediation.b->c:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.b->a:com.applovin.impl.mediation.a
        // field-ref: com.applovin.impl.mediation.b->b:com.applovin.impl.mediation.c
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.mediation.a.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.c.<init>(com.applovin.impl.sdk.k, com.applovin.impl.mediation.c$a):void
    }
    static a(com.applovin.impl.mediation.b):com.applovin.mediation.MaxAdListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b->c:com.applovin.mediation.MaxAdListener
    }
    public a(com.applovin.impl.mediation.a.c):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.applovin.impl.mediation.b$1
        // invoke: com.applovin.impl.mediation.a.c.t():long
        // invoke: com.applovin.impl.mediation.b$1.<init>(com.applovin.impl.mediation.b, com.applovin.impl.mediation.a.c):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
    public a(com.applovin.mediation.MaxAd):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.applovin.impl.mediation.b->b:com.applovin.impl.mediation.c
        // field-ref: com.applovin.impl.mediation.b->a:com.applovin.impl.mediation.a
        // invoke: com.applovin.impl.mediation.c.a():void
        // invoke: com.applovin.impl.mediation.a.a():void
    }
    public b(com.applovin.impl.mediation.a.c):void {
        // registers=7, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.applovin.impl.mediation.b->b:com.applovin.impl.mediation.c
        // field-ref: com.applovin.impl.mediation.b->a:com.applovin.impl.mediation.a
        // invoke: com.applovin.impl.mediation.a.c.r():long
        // invoke: com.applovin.impl.mediation.c.a(com.applovin.impl.mediation.a.c, long):void
        // invoke: com.applovin.impl.mediation.a.c.s():boolean
        // invoke: com.applovin.impl.mediation.a.a(com.applovin.impl.mediation.a.c, com.applovin.impl.mediation.a$a):void
    }
    public c(com.applovin.impl.mediation.a.c):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.b->c:com.applovin.mediation.MaxAdListener
        // invoke: com.applovin.mediation.MaxAdListener.onAdHidden(com.applovin.mediation.MaxAd):void
    }
}
