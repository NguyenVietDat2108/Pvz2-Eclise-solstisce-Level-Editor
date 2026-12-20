package com.ironsource.mediationsdk;
// from classes2.dex
public final class p implements com.ironsource.mediationsdk.sdk.b {
    com.ironsource.mediationsdk.q a;
    com.ironsource.mediationsdk.IronSourceBannerLayout b;
    java.util.concurrent.ConcurrentHashMap c;
    private com.ironsource.mediationsdk.q d;

    public <init>(java.util.List, com.ironsource.mediationsdk.model.f, java.lang.String, java.lang.String):void {
        // registers=14, insnsUnits=115, instructions=60, tries=0
        // const-string: "SupersonicAds"
        // const-string: "IronSource"
        // const-string: "cannot load "
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.p->c:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.model.f->b:long
        // field-ref: com.ironsource.mediationsdk.p->c:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderTypeForReflection():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.a():com.ironsource.mediationsdk.d
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.d.a(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, boolean, boolean):com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.q.<init>(java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.sdk.b, int, com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getSubProviderId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void {
        // registers=9, insnsUnits=56, instructions=29, tries=1
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.q.c():java.util.Map
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.d.e():com.ironsource.mediationsdk.a.d
        // invoke: com.ironsource.mediationsdk.a.d.b(com.ironsource.mediationsdk.adunit.a.a):void
    }
    static a(int, java.lang.String):void {
        // registers=5, insnsUnits=50, instructions=23, tries=0
        // const-string: "provider"
        // const-string: "Mediation"
        // const-string: "isDemandOnly"
        // const-string: ""
        // const-string: "spId"
        // type-ref: java.util.HashMap
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: org.json.JSONObject
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.d.e():com.ironsource.mediationsdk.a.d
        // invoke: com.ironsource.mediationsdk.a.d.b(com.ironsource.mediationsdk.adunit.a.a):void
    }
    a(int, com.ironsource.mediationsdk.q):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
    }
    public final a(com.ironsource.mediationsdk.IronSourceBannerLayout):void {
        // registers=5, insnsUnits=95, instructions=49, tries=4
        // const-string: "demand only banner manager : destroyBanner"
        // const-string: "destroyBanner banner cannot be null"
        // const-string: "Banner is already destroyed and can't be used anymore. Please create a new one using IronSource.createBanner API"
        // const-string: "demand only banner manager : destroyBanner | mActiveSmash != null "
        // const-string: "demand only banner manager : destroyBanner | mLoadingSmash != null "
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.p->d:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->d:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.p->d:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.p->d:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.p->a:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->a:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.p->a:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.p->a:com.ironsource.mediationsdk.q
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.b():void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.q.a():void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.q.a():void
    }
    public final a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.q, boolean, long):void {
        // registers=13, insnsUnits=146, instructions=72, tries=0
        // const-string: "error = "
        // const-string: " smash - "
        // const-string: "duration"
        // const-string: "errorCode"
        // const-string: "reason"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.q.b():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.a(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final a(com.ironsource.mediationsdk.q):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: com.ironsource.mediationsdk.q.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.c():void
    }
    public final a(com.ironsource.mediationsdk.q, android.view.View, android.widget.FrameLayout$LayoutParams):void {
        // registers=22, insnsUnits=212, instructions=104, tries=0
        // const-string: "smash = "
        // const-string: "sessionDepth"
        // const-string: ""
        // const-string: ""
        // const-string: ""
        // const-string: ""
        // const-string: "onBannerAdLoaded"
        // const-string: "%s %s"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.p->d:com.ironsource.mediationsdk.q
        // field-ref: com.ironsource.mediationsdk.q->g:java.util.List
        // field-ref: com.ironsource.mediationsdk.q->h:java.lang.String
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.b():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.a(android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.a(int):void
        // invoke: com.ironsource.mediationsdk.q.i():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.q.d():java.lang.String
        // invoke: com.ironsource.mediationsdk.q.e():int
        // invoke: com.ironsource.mediationsdk.f.a(java.lang.String, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.q.d():java.lang.String
        // invoke: com.ironsource.mediationsdk.f.a(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.q.b():java.lang.String
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q):void
    }
    public final b(com.ironsource.mediationsdk.q):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: com.ironsource.mediationsdk.q.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.e():void
    }
    public final c(com.ironsource.mediationsdk.q):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: com.ironsource.mediationsdk.q.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.d():void
    }
    public final d(com.ironsource.mediationsdk.q):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.p->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: com.ironsource.mediationsdk.q.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.f():void
    }
    public final e(com.ironsource.mediationsdk.q):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: ""
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.q.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.p.a(int, com.ironsource.mediationsdk.q, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.p.a(int, java.lang.String):void
    }
}
