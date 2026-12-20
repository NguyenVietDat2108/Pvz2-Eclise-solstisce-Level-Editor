package com.ironsource.mediationsdk;
// from classes2.dex
public final class l implements com.ironsource.mediationsdk.sdk.BannerSmashListener {
    public com.ironsource.mediationsdk.AbstractAdapter a;
    public com.ironsource.mediationsdk.model.NetworkSettings b;
    com.ironsource.mediationsdk.sdk.a c;
    boolean d;
    com.ironsource.mediationsdk.IronSourceBannerLayout e;
    public int f;
    private java.util.Timer g;
    private long h;
    private com.ironsource.mediationsdk.l$a i;

    <init>(com.ironsource.mediationsdk.sdk.a, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.AbstractAdapter, long, int):void {
        // registers=8, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.ironsource.mediationsdk.l$a->a:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->f:int
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->h:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.addBannerListener(com.ironsource.mediationsdk.sdk.BannerSmashListener):void
    }
    static a(com.ironsource.mediationsdk.l):com.ironsource.mediationsdk.l$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
    }
    static a(com.ironsource.mediationsdk.l, com.ironsource.mediationsdk.l$a):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
    }
    static a(com.ironsource.mediationsdk.l, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
    }
    private a(java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=43, instructions=19, tries=0
        // const-string: " Banner exception: "
        // const-string: " | "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    static b(com.ironsource.mediationsdk.l):com.ironsource.mediationsdk.sdk.a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
    }
    private c():void {
        // registers=4, insnsUnits=73, instructions=36, tries=1
        // const-string: ":setCustomParams():"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.E->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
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
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
    }
    private d():void {
        // registers=4, insnsUnits=29, instructions=17, tries=2
        // const-string: "stopLoadTimer"
        // field-ref: com.ironsource.mediationsdk.l->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.l->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.l->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.l->g:java.util.Timer
        // invoke: java.util.Timer.cancel():void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String, java.lang.String):void
    }
    public final a():java.lang.String {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.isMultipleInstances():boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderName():java.lang.String
    }
    public final a(com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=114, instructions=54, tries=0
        // const-string: "loadBanner"
        // const-string: "loadBanner - mAdapter is null"
        // const-string: "adapter==null"
        // const-string: "loadBanner - bannerLayout is null or destroyed"
        // const-string: "banner is null"
        // const-string: "banner is destroyed"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.l->d:boolean
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // field-ref: com.ironsource.mediationsdk.l->e:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->a:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->b:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l$a->c:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void
        // invoke: com.ironsource.mediationsdk.l.b():void
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
        // invoke: com.ironsource.mediationsdk.l.c():void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initBanners(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void
    }
    a(com.ironsource.mediationsdk.l$a):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "state="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
    }
    a(java.lang.String):void {
        // registers=6, insnsUnits=37, instructions=17, tries=0
        // const-string: "BannerSmash "
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    b():void {
        // registers=5, insnsUnits=32, instructions=15, tries=1
        // const-string: "startLoadTimer"
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.l$1
        // field-ref: com.ironsource.mediationsdk.l->g:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.l->h:long
        // invoke: com.ironsource.mediationsdk.l.d():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.l$1.<init>(com.ironsource.mediationsdk.l):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String, java.lang.String):void
    }
    public final onBannerAdClicked():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.l):void
    }
    public final onBannerAdLeftApplication():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // invoke: com.ironsource.mediationsdk.sdk.a.d(com.ironsource.mediationsdk.l):void
    }
    public final onBannerAdLoadFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=48, instructions=24, tries=0
        // const-string: "onBannerAdLoadFailed()"
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->c:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->e:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->d:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.d():void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void
        // invoke: com.ironsource.mediationsdk.sdk.a.b(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void
    }
    public final onBannerAdLoaded(android.view.View, android.widget.FrameLayout$LayoutParams):void {
        // registers=5, insnsUnits=43, instructions=20, tries=0
        // const-string: "onBannerAdLoaded()"
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->c:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->d:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->d:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.d():void
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.shouldBindBannerViewOnReload():boolean
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams, boolean):void
    }
    public final onBannerAdScreenDismissed():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // invoke: com.ironsource.mediationsdk.sdk.a.b(com.ironsource.mediationsdk.l):void
    }
    public final onBannerAdScreenPresented():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // invoke: com.ironsource.mediationsdk.sdk.a.c(com.ironsource.mediationsdk.l):void
    }
    public final onBannerAdShown():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // invoke: com.ironsource.mediationsdk.sdk.a.e(com.ironsource.mediationsdk.l):void
    }
    public final onBannerInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "Banner init failed"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->b:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // field-ref: com.ironsource.mediationsdk.l$a->a:com.ironsource.mediationsdk.l$a
        // invoke: com.ironsource.mediationsdk.l.d():void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
    }
    public final onBannerInitSuccess():void {
        // registers=5, insnsUnits=65, instructions=32, tries=0
        // const-string: "banner is null"
        // const-string: "banner is destroyed"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // field-ref: com.ironsource.mediationsdk.l->i:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l$a->b:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->e:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.l$a->c:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->e:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->e:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // invoke: com.ironsource.mediationsdk.l.d():void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.l.b():void
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void
    }
}
