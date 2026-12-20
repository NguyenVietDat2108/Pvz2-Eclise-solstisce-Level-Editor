package com.ironsource.mediationsdk;
// from classes2.dex
public final class C extends com.ironsource.mediationsdk.b implements com.ironsource.mediationsdk.sdk.InterstitialSmashListener {
    org.json.JSONObject r;
    com.ironsource.mediationsdk.sdk.i s;
    long t;
    private int u;

    <init>(com.ironsource.mediationsdk.model.NetworkSettings, int):void {
        // registers=6, insnsUnits=54, instructions=27, tries=0
        // const-string: "maxAdsPerIteration"
        // const-string: "maxAdsPerSession"
        // const-string: "maxAdsPerDay"
        // field-ref: com.ironsource.mediationsdk.C->r:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.C->k:int
        // field-ref: com.ironsource.mediationsdk.C->r:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.C->l:int
        // field-ref: com.ironsource.mediationsdk.C->r:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.C->m:int
        // field-ref: com.ironsource.mediationsdk.C->e:boolean
        // field-ref: com.ironsource.mediationsdk.C->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.C->u:int
        // invoke: com.ironsource.mediationsdk.b.<init>(com.ironsource.mediationsdk.model.NetworkSettings):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getInterstitialSettings():org.json.JSONObject
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isMultipleInstances():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getSubProviderId():java.lang.String
    }
    static a(com.ironsource.mediationsdk.C):com.ironsource.mediationsdk.sdk.i {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
    }
    static b(com.ironsource.mediationsdk.C):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.C->t:long
    }
    final g():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.C->h:int
        // field-ref: com.ironsource.mediationsdk.b$a->c:com.ironsource.mediationsdk.b$a
        // invoke: com.ironsource.mediationsdk.C.a(com.ironsource.mediationsdk.b$a):void
    }
    final h():void {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "startInitTimer"
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.C$1
        // field-ref: com.ironsource.mediationsdk.C->i:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.C->i:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.C->u:int
        // invoke: com.ironsource.mediationsdk.C.e():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.C$1.<init>(com.ironsource.mediationsdk.C):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.C.a(java.lang.String, java.lang.String):void
    }
    final i():void {
        // registers=5, insnsUnits=37, instructions=18, tries=1
        // const-string: "startLoadTimer"
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.C$2
        // field-ref: com.ironsource.mediationsdk.C->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.C->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.C->u:int
        // invoke: com.ironsource.mediationsdk.C.f():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.C$2.<init>(com.ironsource.mediationsdk.C):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.C.a(java.lang.String, java.lang.String):void
    }
    protected final k():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "interstitial"
    }
    public final onInterstitialAdClicked():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.sdk.i.e(com.ironsource.mediationsdk.C):void
    }
    public final onInterstitialAdClosed():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.sdk.i.c(com.ironsource.mediationsdk.C):void
    }
    public final onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=31, instructions=15, tries=0
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.C->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->i:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // field-ref: com.ironsource.mediationsdk.C->t:long
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.C.f():void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.sdk.i.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.C, long):void
    }
    public final onInterstitialAdOpened():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.sdk.i.b(com.ironsource.mediationsdk.C):void
    }
    public final onInterstitialAdReady():void {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.C->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->i:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // field-ref: com.ironsource.mediationsdk.C->t:long
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.C.f():void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.sdk.i.a(com.ironsource.mediationsdk.C, long):void
    }
    public final onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.sdk.i.b(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.C):void
    }
    public final onInterstitialAdShowSucceeded():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.sdk.i.d(com.ironsource.mediationsdk.C):void
    }
    public final onInterstitialAdVisible():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.sdk.i.f(com.ironsource.mediationsdk.C):void
    }
    public final onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.ironsource.mediationsdk.C->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->h:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->b:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.C.e():void
        // invoke: com.ironsource.mediationsdk.C.a(com.ironsource.mediationsdk.b$a):void
        // invoke: com.ironsource.mediationsdk.sdk.i.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.C):void
    }
    public final onInterstitialInitSuccess():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.ironsource.mediationsdk.C->a:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->h:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.b$a->c:com.ironsource.mediationsdk.b$a
        // field-ref: com.ironsource.mediationsdk.C->s:com.ironsource.mediationsdk.sdk.i
        // invoke: com.ironsource.mediationsdk.C.e():void
        // invoke: com.ironsource.mediationsdk.C.a(com.ironsource.mediationsdk.b$a):void
        // invoke: com.ironsource.mediationsdk.sdk.i.a(com.ironsource.mediationsdk.C):void
    }
}
