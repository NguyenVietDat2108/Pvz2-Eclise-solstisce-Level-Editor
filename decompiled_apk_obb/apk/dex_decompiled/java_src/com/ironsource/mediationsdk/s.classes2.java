package com.ironsource.mediationsdk;
// from classes2.dex
public final class s extends com.ironsource.mediationsdk.v implements com.ironsource.mediationsdk.sdk.InterstitialSmashListener {
    private com.ironsource.mediationsdk.sdk.c i;
    private long j;

    public <init>(java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.sdk.c, int, com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=10, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // field-ref: com.ironsource.mediationsdk.s->d:int
        // field-ref: com.ironsource.mediationsdk.s->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.s->c:org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getInterstitialSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.a.<init>(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, com.ironsource.mediationsdk.IronSource$AD_UNIT):void
        // invoke: com.ironsource.mediationsdk.v.<init>(com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    static a(com.ironsource.mediationsdk.s):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.s->j:long
    }
    static a(com.ironsource.mediationsdk.s, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.s.d(java.lang.String):void
    }
    static b(com.ironsource.mediationsdk.s):com.ironsource.mediationsdk.sdk.c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
    }
    private c(java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "DemandOnlyInterstitialSmash "
        // const-string: " : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.s->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private d(java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "DemandOnlyInterstitialSmash "
        // const-string: " : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.s->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    public final a():void {
        // registers=4, insnsUnits=54, instructions=25, tries=0
        // const-string: "showInterstitial state="
        // const-string: "load must be called before show"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->d:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.s->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.s->c:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.s.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.c.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.s):void
    }
    public final a(java.lang.String, java.lang.String, org.json.JSONObject, java.util.List):void {
        // registers=8, insnsUnits=135, instructions=65, tries=0
        // const-string: "loadInterstitial state="
        // const-string: "load already in progress"
        // const-string: "cannot load because show is in progress"
        // const-string: "start timer"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.v$a[]
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.util.Date
        // type-ref: com.ironsource.mediationsdk.s$1
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // field-ref: com.ironsource.mediationsdk.s->j:long
        // field-ref: com.ironsource.mediationsdk.s->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.s->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.s->g:java.util.List
        // field-ref: com.ironsource.mediationsdk.s->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.s->c:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.s->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.s->c:org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.s.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.a(com.ironsource.mediationsdk.v$a[], com.ironsource.mediationsdk.v$a):com.ironsource.mediationsdk.v$a
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.c.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.s, long):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.c.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.s, long):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.s.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s$1.<init>(com.ironsource.mediationsdk.s):void
        // invoke: com.ironsource.mediationsdk.s.a(java.util.TimerTask):void
        // invoke: com.ironsource.mediationsdk.s.i():boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadInterstitialForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    public final b():boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.s->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.s->c:org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.isInterstitialReady(org.json.JSONObject):boolean
    }
    public final onInterstitialAdClicked():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onInterstitialAdClicked"
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // invoke: com.ironsource.mediationsdk.s.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.c.c(com.ironsource.mediationsdk.s):void
    }
    public final onInterstitialAdClosed():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "onInterstitialAdClosed"
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // invoke: com.ironsource.mediationsdk.s.a(com.ironsource.mediationsdk.v$a):void
        // invoke: com.ironsource.mediationsdk.s.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.c.b(com.ironsource.mediationsdk.s):void
    }
    public final onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=64, instructions=29, tries=0
        // const-string: "onInterstitialAdLoadFailed error="
        // const-string: " state="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.s->j:long
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.s.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.s.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.h():void
        // invoke: com.ironsource.mediationsdk.s.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.sdk.c.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.s, long):void
    }
    public final onInterstitialAdOpened():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onInterstitialAdOpened"
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // invoke: com.ironsource.mediationsdk.s.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.c.a(com.ironsource.mediationsdk.s):void
    }
    public final onInterstitialAdReady():void {
        // registers=5, insnsUnits=52, instructions=24, tries=0
        // const-string: "onInterstitialAdReady state="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.s->j:long
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.s.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.h():void
        // invoke: com.ironsource.mediationsdk.s.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.sdk.c.a(com.ironsource.mediationsdk.s, long):void
    }
    public final onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=32, instructions=14, tries=0
        // const-string: "onInterstitialAdShowFailed error="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // invoke: com.ironsource.mediationsdk.s.a(com.ironsource.mediationsdk.v$a):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.s.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.c.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.s):void
    }
    public final onInterstitialAdShowSucceeded():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final onInterstitialAdVisible():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onInterstitialAdVisible"
        // field-ref: com.ironsource.mediationsdk.s->i:com.ironsource.mediationsdk.sdk.c
        // invoke: com.ironsource.mediationsdk.s.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.c.d(com.ironsource.mediationsdk.s):void
    }
    public final onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public final onInterstitialInitSuccess():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
