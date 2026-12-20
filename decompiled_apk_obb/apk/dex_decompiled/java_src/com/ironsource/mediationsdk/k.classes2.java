package com.ironsource.mediationsdk;
// from classes2.dex
public final class k implements com.ironsource.mediationsdk.sdk.a {
    private com.ironsource.mediationsdk.l a;
    private com.ironsource.mediationsdk.IronSourceBannerLayout b;
    private com.ironsource.mediationsdk.model.g c;
    private com.ironsource.mediationsdk.k$a d;
    private com.ironsource.mediationsdk.logger.IronSourceLoggerManager e;
    private java.lang.String f;
    private java.lang.String g;
    private final java.util.concurrent.CopyOnWriteArrayList h;
    private long i;
    private java.util.Timer j;
    private java.util.concurrent.atomic.AtomicBoolean k;
    private java.util.concurrent.atomic.AtomicBoolean l;
    private com.ironsource.mediationsdk.utils.f m;
    private com.ironsource.mediationsdk.utils.f n;
    private int o;
    private int p;

    public <init>(java.util.List, java.lang.String, java.lang.String, long, int, int):void {
        // registers=15, insnsUnits=138, instructions=69, tries=0
        // const-string: " can't load adapter or wrong version"
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // type-ref: com.ironsource.mediationsdk.l
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.k->h:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.k$a->a:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->l:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.k->k:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.k->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.k->g:java.lang.String
        // field-ref: com.ironsource.mediationsdk.k->i:long
        // field-ref: com.ironsource.mediationsdk.j->a:int
        // field-ref: com.ironsource.mediationsdk.k->h:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.k->c:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.k$a->b:com.ironsource.mediationsdk.k$a
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.ironsource.mediationsdk.j.a():com.ironsource.mediationsdk.j
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.ironsource.mediationsdk.d.a():com.ironsource.mediationsdk.d
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.d.a(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, boolean, boolean):com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.e.a():com.ironsource.mediationsdk.e
        // invoke: com.ironsource.mediationsdk.e.a(com.ironsource.mediationsdk.AbstractAdapter):boolean
        // invoke: com.ironsource.mediationsdk.l.<init>(com.ironsource.mediationsdk.sdk.a, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.AbstractAdapter, long, int):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getProviderInstanceName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.k.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
    }
    private a(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
    }
    private a(int, com.ironsource.mediationsdk.l):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
    }
    private a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.k->p:int
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][], int):void
    }
    private a(int, com.ironsource.mediationsdk.l, java.lang.Object[][], int):void {
        // registers=10, insnsUnits=97, instructions=48, tries=1
        // const-string: "placement"
        // const-string: "sessionDepth"
        // const-string: "sendProviderEvent "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->c:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getProviderAdditionalData(com.ironsource.mediationsdk.l):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.k.a(org.json.JSONObject, com.ironsource.mediationsdk.ISBannerSize):void
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.d.e():com.ironsource.mediationsdk.a.d
        // invoke: com.ironsource.mediationsdk.a.d.b(com.ironsource.mediationsdk.adunit.a.a):void
    }
    private a(int, java.lang.Object[][]):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.k->p:int
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][], int):void
    }
    private a(int, java.lang.Object[][], int):void {
        // registers=10, insnsUnits=97, instructions=48, tries=1
        // const-string: "placement"
        // const-string: "sessionDepth"
        // const-string: "sendMediationEvent "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->c:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationAdditionalData(boolean):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getSize():com.ironsource.mediationsdk.ISBannerSize
        // invoke: com.ironsource.mediationsdk.k.a(org.json.JSONObject, com.ironsource.mediationsdk.ISBannerSize):void
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.d.e():com.ironsource.mediationsdk.a.d
        // invoke: com.ironsource.mediationsdk.a.d.b(com.ironsource.mediationsdk.adunit.a.a):void
    }
    private a(com.ironsource.mediationsdk.k$a):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // const-string: "state="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.k.a(java.lang.String):void
    }
    static a(com.ironsource.mediationsdk.k):void {
        // registers=9, insnsUnits=263, instructions=129, tries=0
        // const-string: "onReloadTimer wrong state="
        // const-string: "checking with IronsourceLifecycleManager if app in foreground"
        // const-string: "banner is null"
        // const-string: "banner or one of its parents are INVISIBLE or GONE"
        // const-string: "banner has no window focus"
        // const-string: "visible = "
        // const-string: "reloadBanner()"
        // const-string: "banner is destroyed"
        // const-string: "banner is not visible - start reload timer"
        // const-string: "app in background - start reload timer"
        // const-string: "errorCode"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.utils.f
        // type-ref: com.ironsource.mediationsdk.utils.f
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->e:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->p:int
        // field-ref: com.ironsource.mediationsdk.k->a:com.ironsource.mediationsdk.l
        // field-ref: com.ironsource.mediationsdk.k->m:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->a:com.ironsource.mediationsdk.l
        // field-ref: com.ironsource.mediationsdk.l->e:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.l->e:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.l$a->d:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->e:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l->e:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.l->c:com.ironsource.mediationsdk.sdk.a
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.k.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.lifecycle.d.a():com.ironsource.lifecycle.d
        // invoke: com.ironsource.lifecycle.d.b():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isShown():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.hasWindowFocus():boolean
        // invoke: android.graphics.Rect.<init>():void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.getGlobalVisibleRect(android.graphics.Rect):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: com.ironsource.mediationsdk.k.a(int):void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l):void
        // invoke: com.ironsource.mediationsdk.utils.f.<init>():void
        // invoke: com.ironsource.mediationsdk.utils.f.<init>():void
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.l.b():void
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.a.a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void
        // invoke: com.ironsource.mediationsdk.logger.IronLog.verbose(java.lang.String):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.d():void
    }
    private a(java.lang.String):void {
        // registers=6, insnsUnits=23, instructions=11, tries=0
        // const-string: "BannerManager "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private a(org.json.JSONObject, com.ironsource.mediationsdk.ISBannerSize):void {
        // registers=10, insnsUnits=184, instructions=87, tries=2
        // const-string: "CUSTOM"
        // const-string: "BANNER"
        // const-string: "SMART"
        // const-string: "LARGE"
        // const-string: "RECTANGLE"
        // const-string: "bannerAdSize"
        // const-string: "custom_banner_size"
        // const-string: "x"
        // const-string: "sendProviderEvent "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getDescription():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getWidth():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.ISBannerSize.getHeight():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private a():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
    }
    private b():void {
        // registers=4, insnsUnits=23, instructions=13, tries=0
        // type-ref: com.ironsource.mediationsdk.l
        // field-ref: com.ironsource.mediationsdk.k->h:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.l->d:boolean
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    private b(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.k->a:com.ironsource.mediationsdk.l
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.a(android.view.View, android.widget.FrameLayout$LayoutParams):void
    }
    private b(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams, boolean):void {
        // registers=13, insnsUnits=113, instructions=54, tries=0
        // const-string: "bindView = "
        // const-string: " smash - "
        // const-string: "duration"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->m:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.a(int):void
        // invoke: com.ironsource.mediationsdk.k.b(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: com.ironsource.mediationsdk.k.d():void
    }
    private c():boolean {
        // registers=5, insnsUnits=65, instructions=34, tries=0
        // type-ref: com.ironsource.mediationsdk.l
        // type-ref: com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->h:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.l->d:boolean
        // field-ref: com.ironsource.mediationsdk.k->a:com.ironsource.mediationsdk.l
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->c:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.k->g:java.lang.String
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.utils.f.<init>():void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.a():com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String, java.lang.String):void
    }
    private d():void {
        // registers=7, insnsUnits=38, instructions=18, tries=1
        // type-ref: java.util.Timer
        // type-ref: com.ironsource.mediationsdk.k$1
        // field-ref: com.ironsource.mediationsdk.k->i:long
        // field-ref: com.ironsource.mediationsdk.k->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.k->i:long
        // invoke: com.ironsource.mediationsdk.k.e():void
        // invoke: java.util.Timer.<init>():void
        // invoke: com.ironsource.mediationsdk.k$1.<init>(com.ironsource.mediationsdk.k):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    private e():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.k->j:java.util.Timer
        // field-ref: com.ironsource.mediationsdk.k->j:java.util.Timer
        // invoke: java.util.Timer.cancel():void
    }
    public final a(com.ironsource.mediationsdk.IronSourceBannerLayout):void {
        // registers=6, insnsUnits=104, instructions=53, tries=3
        // const-string: "destroyBanner banner cannot be null"
        // const-string: "Banner is already destroyed and can't be used anymore. Please create a new one using IronSource.createBanner API"
        // const-string: "destroyBanner()"
        // const-string: "destroyBanner() mAdapter == null"
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // field-ref: com.ironsource.mediationsdk.k->a:com.ironsource.mediationsdk.l
        // field-ref: com.ironsource.mediationsdk.k->a:com.ironsource.mediationsdk.l
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->a:com.ironsource.mediationsdk.AbstractAdapter
        // field-ref: com.ironsource.mediationsdk.l->b:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.l$a->f:com.ironsource.mediationsdk.l$a
        // field-ref: com.ironsource.mediationsdk.k->a:com.ironsource.mediationsdk.l
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->c:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.k$a->b:com.ironsource.mediationsdk.k$a
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][], int):void
        // invoke: com.ironsource.mediationsdk.k.e():void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getBannerSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.destroyBanner(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.l$a):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.b():void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
    }
    public final a(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.model.g):void {
        // registers=11, insnsUnits=358, instructions=182, tries=6
        // const-string: "placement "
        // const-string: " is capped"
        // const-string: "errorCode"
        // const-string: "A banner is already loaded"
        // const-string: "can't load banner - %s"
        // const-string: "placement is null"
        // const-string: "placement name is empty"
        // const-string: "can't load banner - %s"
        // const-string: "banner is null"
        // const-string: "banner is destroyed"
        // const-string: "loadBanner() failed "
        // const-string: "errorCode"
        // const-string: "reason"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: com.ironsource.mediationsdk.utils.f
        // type-ref: com.ironsource.mediationsdk.l
        // type-ref: com.ironsource.mediationsdk.utils.f
        // type-ref: com.ironsource.mediationsdk.l
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->b:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->p:int
        // field-ref: com.ironsource.mediationsdk.k$a->c:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->c:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.k$a->b:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->m:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->h:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.l->d:boolean
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->h:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.k->f:java.lang.String
        // field-ref: com.ironsource.mediationsdk.k->g:java.lang.String
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.k->e:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.k$a->b:com.ironsource.mediationsdk.k$a
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.j.a():com.ironsource.mediationsdk.j
        // invoke: com.ironsource.mediationsdk.j.b():boolean
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.j.a():com.ironsource.mediationsdk.j
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.j.a(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
        // invoke: com.ironsource.mediationsdk.utils.f.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.utils.f.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.get(int):java.lang.Object
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.a():com.ironsource.mediationsdk.IronSourceBannerLayout
        // invoke: com.ironsource.mediationsdk.l.a(com.ironsource.mediationsdk.IronSourceBannerLayout, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.j.a():com.ironsource.mediationsdk.j
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.j.a(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
    }
    public final a(com.ironsource.mediationsdk.l):void {
        // registers=7, insnsUnits=69, instructions=35, tries=0
        // const-string: "smash - "
        // const-string: "reason"
        // const-string: "banner is destroyed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k.a():boolean
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.c():void
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][], int):void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][], int):void
    }
    public final a(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams):void {
        // registers=14, insnsUnits=186, instructions=90, tries=0
        // const-string: "smash - "
        // const-string: "duration"
        // const-string: ""
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->c:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->c:com.ironsource.mediationsdk.model.g
        // field-ref: com.ironsource.mediationsdk.k->m:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // field-ref: com.ironsource.mediationsdk.k$a->e:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->e:com.ironsource.mediationsdk.k$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.b(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams):void
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.utils.c.f(android.content.Context, java.lang.String):void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String):boolean
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.a(int):void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
        // invoke: com.ironsource.mediationsdk.k.d():void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
        // invoke: com.ironsource.mediationsdk.k.b(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams, boolean):void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
    }
    public final a(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams, boolean):void {
        // registers=8, insnsUnits=80, instructions=36, tries=0
        // const-string: "smash - "
        // const-string: "onBannerAdReloaded "
        // const-string: " wrong state="
        // const-string: "bannerReloadSucceeded"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->e:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.k$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.k.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.sendAutomationLog(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k.b(com.ironsource.mediationsdk.l, android.view.View, android.widget.FrameLayout$LayoutParams, boolean):void
    }
    public final a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void {
        // registers=12, insnsUnits=282, instructions=136, tries=0
        // const-string: "error = "
        // const-string: " smash - "
        // const-string: "onBannerAdLoadFailed "
        // const-string: " wrong state="
        // const-string: "errorCode"
        // const-string: "duration"
        // const-string: "reason"
        // const-string: "No ads to show"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->c:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->c:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->m:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k$a->b:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->m:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k$a->e:com.ironsource.mediationsdk.k$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.k$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.k.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.c():boolean
        // invoke: com.ironsource.mediationsdk.j.a():com.ironsource.mediationsdk.j
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.j.a(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
        // invoke: com.ironsource.mediationsdk.k.d():void
    }
    public final b(com.ironsource.mediationsdk.l):void {
        // registers=7, insnsUnits=69, instructions=35, tries=0
        // const-string: "smash - "
        // const-string: "reason"
        // const-string: "banner is destroyed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k.a():boolean
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.e():void
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][], int):void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][], int):void
    }
    public final b(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.l, boolean):void {
        // registers=11, insnsUnits=217, instructions=104, tries=0
        // const-string: "error = "
        // const-string: " smash - "
        // const-string: "onBannerAdReloadFailed "
        // const-string: " wrong state="
        // const-string: "duration"
        // const-string: "errorCode"
        // const-string: "reason"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k$a->e:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->d:com.ironsource.mediationsdk.k$a
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->n:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k->h:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.k->m:com.ironsource.mediationsdk.utils.f
        // field-ref: com.ironsource.mediationsdk.k$a->d:com.ironsource.mediationsdk.k$a
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.k$a.name():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.k.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.size():int
        // invoke: com.ironsource.mediationsdk.utils.f.a(com.ironsource.mediationsdk.utils.f):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.d():void
        // invoke: com.ironsource.mediationsdk.k.a(com.ironsource.mediationsdk.k$a):void
        // invoke: com.ironsource.mediationsdk.k.b():void
        // invoke: com.ironsource.mediationsdk.k.c():boolean
    }
    public final c(com.ironsource.mediationsdk.l):void {
        // registers=7, insnsUnits=69, instructions=35, tries=0
        // const-string: "smash - "
        // const-string: "reason"
        // const-string: "banner is destroyed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k.a():boolean
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.d():void
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][], int):void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][], int):void
    }
    public final d(com.ironsource.mediationsdk.l):void {
        // registers=7, insnsUnits=69, instructions=35, tries=0
        // const-string: "smash - "
        // const-string: "reason"
        // const-string: "banner is destroyed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // field-ref: com.ironsource.mediationsdk.k->b:com.ironsource.mediationsdk.IronSourceBannerLayout
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // field-ref: com.ironsource.mediationsdk.k->o:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k.a():boolean
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.f():void
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][], int):void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][], int):void
    }
    public final e(com.ironsource.mediationsdk.l):void {
        // registers=5, insnsUnits=35, instructions=16, tries=0
        // const-string: "smash - "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.l.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronLog.info(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.k.a(int, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.k.a(int, com.ironsource.mediationsdk.l, java.lang.Object[][]):void
    }
}
