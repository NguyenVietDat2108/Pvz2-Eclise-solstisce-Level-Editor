package com.ironsource.mediationsdk;
// from classes2.dex
public final class q extends com.ironsource.mediationsdk.v implements com.ironsource.mediationsdk.sdk.BannerSmashListener {
    private com.ironsource.mediationsdk.sdk.b i;
    private long j;
    private java.lang.String k;
    private java.lang.String l;
    private org.json.JSONObject m;

    public <init>(java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.sdk.b, int, com.ironsource.mediationsdk.AbstractAdapter):void {
        // registers=10, insnsUnits=36, instructions=17, tries=0
        // type-ref: com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->BANNER:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // field-ref: com.ironsource.mediationsdk.q->d:int
        // field-ref: com.ironsource.mediationsdk.q->k:java.lang.String
        // field-ref: com.ironsource.mediationsdk.q->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.q->m:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.q->c:org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.model.a.<init>(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, com.ironsource.mediationsdk.IronSource$AD_UNIT):void
        // invoke: com.ironsource.mediationsdk.v.<init>(com.ironsource.mediationsdk.model.a, com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initBannerForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
    }
    static a(com.ironsource.mediationsdk.q):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.q->j:long
    }
    static b(com.ironsource.mediationsdk.q):com.ironsource.mediationsdk.sdk.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
    }
    public final a():void {
        // registers=3, insnsUnits=65, instructions=32, tries=0
        // const-string: ""
        // const-string: "destroyBanner() mAdapter == null"
        // const-string: "cannot destroy banner not loaded"
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.q->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: com.ironsource.mediationsdk.q.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.h():void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.destroyBanner(org.json.JSONObject):void
    }
    public final a(com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String, java.lang.String, org.json.JSONObject, java.util.List):void {
        // registers=12, insnsUnits=274, instructions=134, tries=0
        // const-string: "loadBanner state="
        // const-string: "loadBanner - serverData is null"
        // const-string: "serverData==null"
        // const-string: "loadBanner - mAdapter is null"
        // const-string: "adapter==null"
        // const-string: "start timer"
        // const-string: "load already in progress"
        // const-string: "load while show"
        // const-string: "loadBanner - bannerLayout is null or destroyed"
        // const-string: "banner is null"
        // const-string: "banner is destroyed"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.v$a[]
        // type-ref: java.util.Date
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.util.Date
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.util.Date
        // type-ref: com.ironsource.mediationsdk.q$1
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.util.Date
        // type-ref: java.util.Date
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.q->j:long
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.q->j:long
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.q->j:long
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.q->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.q->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.q->g:java.util.List
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.q->k:java.lang.String
        // field-ref: com.ironsource.mediationsdk.q->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.q->m:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.q->m:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.q->j:long
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.q->j:long
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.g():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.a(com.ironsource.mediationsdk.v$a[], com.ironsource.mediationsdk.v$a):com.ironsource.mediationsdk.v$a
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.b.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.q, boolean, long):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.b.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.q, boolean, long):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q$1.<init>(com.ironsource.mediationsdk.q):void
        // invoke: com.ironsource.mediationsdk.q.a(java.util.TimerTask):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initBannerForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadBannerForBidding(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.sdk.b.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.q, boolean, long):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.b.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.q, boolean, long):void
    }
    public final b():java.lang.String {
        // registers=2, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.ironsource.mediationsdk.q->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.q->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.q->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isMultipleInstances():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
    }
    public final c():java.util.Map {
        // registers=7, insnsUnits=178, instructions=85, tries=2
        // const-string: "providerAdapterVersion"
        // const-string: ""
        // const-string: "providerSDKVersion"
        // const-string: "spId"
        // const-string: "provider"
        // const-string: "isDemandOnly"
        // const-string: "programmatic"
        // const-string: "instanceType"
        // const-string: "auctionId"
        // const-string: "genericParams"
        // const-string: "dynamicDemandSource"
        // const-string: "getProviderEventData "
        // const-string: ")"
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.q->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.q->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.q->b:com.ironsource.mediationsdk.model.a
        // field-ref: com.ironsource.mediationsdk.model.a->a:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.q->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.q->e:java.lang.String
        // field-ref: com.ironsource.mediationsdk.q->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.q->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.q->f:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.q->h:java.lang.String
        // field-ref: com.ironsource.mediationsdk.q->h:java.lang.String
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getVersion():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getCoreSDKVersion():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getSubProviderId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getAdSourceNameForEvents():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.length():int
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.d():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public final onBannerAdClicked():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // invoke: com.ironsource.mediationsdk.sdk.b.a(com.ironsource.mediationsdk.q):void
    }
    public final onBannerAdLeftApplication():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // invoke: com.ironsource.mediationsdk.sdk.b.d(com.ironsource.mediationsdk.q):void
    }
    public final onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=9, insnsUnits=63, instructions=33, tries=0
        // const-string: ""
        // type-ref: java.util.Date
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // field-ref: com.ironsource.mediationsdk.q->j:long
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // field-ref: com.ironsource.mediationsdk.v$a->a:com.ironsource.mediationsdk.v$a
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: com.ironsource.mediationsdk.q.h():void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.getTime():long
        // invoke: com.ironsource.mediationsdk.sdk.b.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.q, boolean, long):void
        // invoke: com.ironsource.mediationsdk.q.a(com.ironsource.mediationsdk.v$a):void
    }
    public final onBannerAdLoaded(android.view.View, android.widget.FrameLayout$LayoutParams):void {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.v$a->b:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.v$a->c:com.ironsource.mediationsdk.v$a
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.a(com.ironsource.mediationsdk.v$a, com.ironsource.mediationsdk.v$a):boolean
        // invoke: com.ironsource.mediationsdk.sdk.b.a(com.ironsource.mediationsdk.q, android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: com.ironsource.mediationsdk.q.h():void
    }
    public final onBannerAdScreenDismissed():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // invoke: com.ironsource.mediationsdk.sdk.b.b(com.ironsource.mediationsdk.q):void
    }
    public final onBannerAdScreenPresented():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // invoke: com.ironsource.mediationsdk.sdk.b.c(com.ironsource.mediationsdk.q):void
    }
    public final onBannerAdShown():void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // field-ref: com.ironsource.mediationsdk.q->i:com.ironsource.mediationsdk.sdk.b
        // invoke: com.ironsource.mediationsdk.sdk.b.e(com.ironsource.mediationsdk.q):void
        // invoke: com.ironsource.mediationsdk.sdk.b.c(com.ironsource.mediationsdk.q):void
    }
    public final onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
    public final onBannerInitSuccess():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
    }
}
