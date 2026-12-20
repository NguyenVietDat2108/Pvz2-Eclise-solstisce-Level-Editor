package com.ironsource.mediationsdk;
// from classes2.dex
public final class R extends com.ironsource.mediationsdk.V implements com.ironsource.mediationsdk.sdk.InterstitialSmashListener {
    com.ironsource.mediationsdk.R$a a;
    private com.ironsource.mediationsdk.Q b;
    private java.util.Timer j;
    private int k;
    private java.lang.String l;
    private java.lang.String m;
    private long n;
    private final java.lang.Object o;

    public <init>(java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.Q, int, com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=10, insnsUnits=42, instructions=20, tries=0
        // type-ref: com.ironsource.mediationsdk.model.a
        // type-ref: java.lang.Object
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.R->o:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.R$a->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.R->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // field-ref: com.ironsource.mediationsdk.R->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.R->k:int
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getInterstitialSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.a.<init>(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, com.ironsource.mediationsdk.IronSource$AD_UNIT):void
        // invoke: com.ironsource.mediationsdk.V.<init>(com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.addInterstitialListener(com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
    }
    static a(com.ironsource.mediationsdk.R):com.ironsource.mediationsdk.R$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
    }
    private a(com.ironsource.mediationsdk.R$a):void {
        // registers=4, insnsUnits=30, instructions=13, tries=0
        // const-string: "current state="
        // const-string: ", new state="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.d(java.lang.String):void
    }
    static a(com.ironsource.mediationsdk.R, com.ironsource.mediationsdk.R$a):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
    }
    static a(com.ironsource.mediationsdk.R, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.R.d(java.lang.String):void
    }
    static b(com.ironsource.mediationsdk.R):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.R->n:long
    }
    static c(com.ironsource.mediationsdk.R):com.ironsource.mediationsdk.Q {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
    }
    private c(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "ProgIsSmash "
        // const-string: " : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.k():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private d(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "ProgIsSmash "
        // const-string: " : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.k():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private e(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=17, tries=0
        // const-string: "ProgIsSmash "
        // const-string: " : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.k():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private q():void {
        // registers=4, insnsUnits=68, instructions=33, tries=1
        // const-string: "setCustomParams() "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.E->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setMediationSegment(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginType():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getConfigFile():com.ironsource.mediationsdk.config.ConfigFile
        // invoke: com.ironsource.mediationsdk.config.ConfigFile.getPluginFrameworkVersion():java.lang.String
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setPluginData(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.d(java.lang.String):void
    }
    private r():void {
        // registers=3, insnsUnits=18, instructions=12, tries=1
        // field-ref: com.ironsource.mediationsdk.R->o:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.R->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.R->j:java.util.Timer
        // invoke: java.util.Timer.cancel():void
    }
    private s():void {
        // registers=6, insnsUnits=36, instructions=19, tries=1
        // const-string: "start timer"
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.R$1
        // field-ref: com.ironsource.mediationsdk.R->o:java.lang.Object
        // field-ref: com.ironsource.mediationsdk.R->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.R->k:int
        // invoke: com.ironsource.mediationsdk.R.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.r():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.R$1.<init>(com.ironsource.mediationsdk.R):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    public final a():java.util.Map {
        // registers=5, insnsUnits=42, instructions=21, tries=1
        // const-string: "getBiddingData exception: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->f:org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.R.h():boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getInterstitialBiddingData(org.json.JSONObject):java.util.Map
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.e(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    public final a(java.lang.String):void {
        // registers=5, insnsUnits=112, instructions=51, tries=1
        // const-string: "loadInterstitial"
        // const-string: "loadInterstitial exception: "
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.R->n:long
        // field-ref: com.ironsource.mediationsdk.V->e:boolean
        // field-ref: com.ironsource.mediationsdk.R$a->d:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->b:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.R->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.R->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.R$a->d:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->f:org.json.JSONObject
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.R.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.h():boolean
        // invoke: com.ironsource.mediationsdk.R.s():void
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadInterstitialForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.s():void
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: com.ironsource.mediationsdk.R.q():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initInterstitial(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: com.ironsource.mediationsdk.R.s():void
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.e(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    public final b():void {
        // registers=5, insnsUnits=75, instructions=33, tries=1
        // const-string: "initForBidding()"
        // const-string: "loadInterstitial exception : "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.R$a->b:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.R->m:java.lang.String
        // field-ref: com.ironsource.mediationsdk.R->f:org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.R.d(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: com.ironsource.mediationsdk.R.q():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initInterstitialForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.R.k():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.e(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final c():void {
        // registers=5, insnsUnits=60, instructions=27, tries=1
        // const-string: "showInterstitial exception : "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.showInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.R.k():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.e(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.Q.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.R):void
    }
    public final f():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "interstitial"
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.b$a->g:com.ironsource.mediationsdk.b$a
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setMediationState(com.ironsource.mediationsdk.b$a, java.lang.String):void
    }
    public final g():boolean {
        // registers=4, insnsUnits=36, instructions=18, tries=1
        // const-string: "isReadyToShow exception: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->f:org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.isInterstitialReady(org.json.JSONObject):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.e(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
    }
    public final onInterstitialAdClicked():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onInterstitialAdClicked"
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.Q.d(com.ironsource.mediationsdk.R):void
    }
    public final onInterstitialAdClosed():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onInterstitialAdClosed"
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.Q.b(com.ironsource.mediationsdk.R):void
    }
    public final onInterstitialAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=68, instructions=31, tries=0
        // const-string: "onInterstitialAdLoadFailed error="
        // const-string: " state="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->d:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->f:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->n:long
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.R$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.r():void
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.Q.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.R, long):void
    }
    public final onInterstitialAdOpened():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onInterstitialAdOpened"
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.Q.a(com.ironsource.mediationsdk.R):void
    }
    public final onInterstitialAdReady():void {
        // registers=5, insnsUnits=56, instructions=26, tries=0
        // const-string: "onInterstitialAdReady state="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->d:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->e:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->n:long
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.r():void
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.Q.a(com.ironsource.mediationsdk.R, long):void
    }
    public final onInterstitialAdShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // const-string: "onInterstitialAdShowFailed error="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.Q.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.R):void
    }
    public final onInterstitialAdShowSucceeded():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onInterstitialAdShowSucceeded"
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.Q.c(com.ironsource.mediationsdk.R):void
    }
    public final onInterstitialAdVisible():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "onInterstitialAdVisible"
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.Q.e(com.ironsource.mediationsdk.R):void
    }
    public final onInterstitialInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=79, instructions=36, tries=0
        // const-string: "onInterstitialInitFailed error"
        // const-string: " state="
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->b:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // field-ref: com.ironsource.mediationsdk.R->n:long
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.R$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.r():void
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: com.ironsource.mediationsdk.Q.b(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.R):void
        // invoke: com.ironsource.mediationsdk.R.h():boolean
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.Q.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.R, long):void
    }
    public final onInterstitialInitSuccess():void {
        // registers=4, insnsUnits=92, instructions=42, tries=1
        // const-string: "onInterstitialInitSuccess state="
        // const-string: "onInterstitialInitSuccess exception: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->a:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->b:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->c:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R$a->d:com.ironsource.mediationsdk.R$a
        // field-ref: com.ironsource.mediationsdk.R->c:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.R->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.R->b:com.ironsource.mediationsdk.Q
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.c(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.R.r():void
        // invoke: com.ironsource.mediationsdk.R.h():boolean
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: com.ironsource.mediationsdk.R.a(com.ironsource.mediationsdk.R$a):void
        // invoke: com.ironsource.mediationsdk.R.s():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadInterstitial(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.R.e(java.lang.String):void
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.Q.f(com.ironsource.mediationsdk.R):void
    }
}
