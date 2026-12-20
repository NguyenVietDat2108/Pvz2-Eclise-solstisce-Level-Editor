package com.ironsource.mediationsdk;
// from classes2.dex
final class L implements com.ironsource.mediationsdk.sdk.g {
    com.ironsource.mediationsdk.sdk.k a;
    com.ironsource.mediationsdk.sdk.g b;
    private final java.lang.String c;
    private com.ironsource.mediationsdk.logger.IronSourceLoggerManager d;
    private java.util.concurrent.atomic.AtomicBoolean e;
    private java.util.concurrent.atomic.AtomicBoolean f;
    private com.ironsource.mediationsdk.utils.k g;
    private com.ironsource.mediationsdk.model.NetworkSettings h;
    private java.lang.String i;

    <init>():void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.L->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.L->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.L->f:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
    }
    private a(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=5, insnsUnits=29, instructions=17, tries=1
        // field-ref: com.ironsource.mediationsdk.L->f:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.L->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.L->b:com.ironsource.mediationsdk.sdk.g
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.ironsource.mediationsdk.sdk.g.a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    private b(java.lang.String):com.ironsource.mediationsdk.AbstractAdapter {
        // registers=10, insnsUnits=132, instructions=63, tries=1
        // const-string: "com.ironsource.adapters."
        // const-string: "."
        // const-string: "Adapter"
        // const-string: "startAdapter"
        // const-string: " initialization failed - please verify that required dependencies are in you build path."
        // const-string: ":startOfferwallAdapter"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.ironsource.mediationsdk.AbstractAdapter
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->c:java.lang.String
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.E.b(java.lang.String):com.ironsource.mediationsdk.AbstractAdapter
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: com.ironsource.mediationsdk.E.a(com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public final a(java.lang.String):void {
        // registers=6, insnsUnits=138, instructions=68, tries=1
        // const-string: "OWManager:showOfferwall("
        // const-string: ")"
        // const-string: "Offerwall"
        // const-string: "Placement is not valid, please make sure you are using the right placements, using the default placement."
        // const-string: "Default placement was not found, please make sure you are using the right placements."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.L->b:com.ironsource.mediationsdk.sdk.g
        // field-ref: com.ironsource.mediationsdk.L->i:java.lang.String
        // field-ref: com.ironsource.mediationsdk.L->g:com.ironsource.mediationsdk.utils.k
        // field-ref: com.ironsource.mediationsdk.utils.k->c:com.ironsource.mediationsdk.model.h
        // field-ref: com.ironsource.mediationsdk.model.h->c:com.ironsource.mediationsdk.model.j
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->g:com.ironsource.mediationsdk.utils.k
        // field-ref: com.ironsource.mediationsdk.utils.k->c:com.ironsource.mediationsdk.model.h
        // field-ref: com.ironsource.mediationsdk.model.h->c:com.ironsource.mediationsdk.model.j
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->f:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.L->a:com.ironsource.mediationsdk.sdk.k
        // field-ref: com.ironsource.mediationsdk.model.k->a:int
        // field-ref: com.ironsource.mediationsdk.L->h:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.isNetworkConnected(android.content.Context):boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNoInternetConnectionShowFailError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.model.j.a(java.lang.String):com.ironsource.mediationsdk.model.k
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.model.j.a():com.ironsource.mediationsdk.model.k
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.sdk.k.showOfferwall(java.lang.String, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.logException(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, java.lang.Throwable):void
    }
    public final a(java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=253, instructions=124, tries=5
        // const-string: ":initOfferwall(appKey: "
        // const-string: ", userId: "
        // const-string: ")"
        // const-string: "SupersonicAds"
        // const-string: "Please check configurations for Offerwall adapters"
        // const-string: "Offerwall"
        // const-string: "Please check configurations for Offerwall adapters"
        // const-string: "Offerwall"
        // const-string: "Please check configurations for Offerwall adapters"
        // const-string: "Offerwall"
        // const-string: "Offerwall | setConsent(consent:"
        // const-string: ")"
        // const-string: ":setCustomParams():"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.sdk.k
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->NATIVE:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->c:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->i:com.ironsource.mediationsdk.utils.k
        // field-ref: com.ironsource.mediationsdk.L->g:com.ironsource.mediationsdk.utils.k
        // field-ref: com.ironsource.mediationsdk.utils.k->c:com.ironsource.mediationsdk.model.h
        // field-ref: com.ironsource.mediationsdk.utils.k->c:com.ironsource.mediationsdk.model.h
        // field-ref: com.ironsource.mediationsdk.model.h->c:com.ironsource.mediationsdk.model.j
        // field-ref: com.ironsource.mediationsdk.utils.k->c:com.ironsource.mediationsdk.model.h
        // field-ref: com.ironsource.mediationsdk.model.h->c:com.ironsource.mediationsdk.model.j
        // field-ref: com.ironsource.mediationsdk.utils.k->c:com.ironsource.mediationsdk.model.h
        // field-ref: com.ironsource.mediationsdk.model.h->c:com.ironsource.mediationsdk.model.j
        // field-ref: com.ironsource.mediationsdk.L->g:com.ironsource.mediationsdk.utils.k
        // field-ref: com.ironsource.mediationsdk.utils.k->b:com.ironsource.mediationsdk.model.o
        // field-ref: com.ironsource.mediationsdk.L->h:com.ironsource.mediationsdk.model.NetworkSettings
        // field-ref: com.ironsource.mediationsdk.E->l:java.lang.String
        // field-ref: com.ironsource.mediationsdk.E->x:java.lang.Boolean
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.L->a:com.ironsource.mediationsdk.sdk.k
        // field-ref: com.ironsource.mediationsdk.L->a:com.ironsource.mediationsdk.sdk.k
        // field-ref: com.ironsource.mediationsdk.L->h:com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.model.j.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.model.j.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.L.a(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.model.o.a(java.lang.String):com.ironsource.mediationsdk.model.NetworkSettings
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.L.a(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.L.b(java.lang.String):com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildInitFailedError(java.lang.String, java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.L.a(com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setMediationSegment(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setConsent(boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setLogListener(com.ironsource.mediationsdk.logger.LogListener):void
        // invoke: com.ironsource.mediationsdk.sdk.k.setInternalOfferwallListener(com.ironsource.mediationsdk.sdk.g):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.sdk.k.initOfferwall(java.lang.String, java.lang.String, org.json.JSONObject):void
    }
    public final a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=7, insnsUnits=46, instructions=21, tries=0
        // const-string: "onOfferwallAvailable(isAvailable: "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->f:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.ironsource.mediationsdk.L->b:com.ironsource.mediationsdk.sdk.g
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallAvailable(boolean):void
        // invoke: com.ironsource.mediationsdk.L.a(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final a():boolean {
        // registers=3, insnsUnits=15, instructions=11, tries=1
        // field-ref: com.ironsource.mediationsdk.L->f:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public final onGetOfferwallCreditsFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=35, instructions=16, tries=0
        // const-string: "onGetOfferwallCreditsFailed("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->b:com.ironsource.mediationsdk.sdk.g
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onGetOfferwallCreditsFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final onOfferwallAdCredited(int, int, boolean):boolean {
        // registers=8, insnsUnits=21, instructions=12, tries=0
        // const-string: "onOfferwallAdCredited()"
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->b:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallAdCredited(int, int, boolean):boolean
    }
    public final onOfferwallAvailable(boolean):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.L.a(boolean, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final onOfferwallClosed():void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // const-string: "onOfferwallClosed()"
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->b:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallClosed():void
    }
    public final onOfferwallOpened():void {
        // registers=6, insnsUnits=77, instructions=37, tries=1
        // const-string: "onOfferwallOpened()"
        // const-string: "placement"
        // const-string: "sessionDepth"
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->i:java.lang.String
        // field-ref: com.ironsource.mediationsdk.L->i:java.lang.String
        // field-ref: com.ironsource.mediationsdk.L->b:com.ironsource.mediationsdk.sdk.g
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getMediationAdditionalData(boolean):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.h.e():com.ironsource.mediationsdk.a.h
        // invoke: com.ironsource.mediationsdk.a.h.b(com.ironsource.mediationsdk.adunit.a.a):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.a(int):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallOpened():void
    }
    public final onOfferwallShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=6, insnsUnits=35, instructions=16, tries=0
        // const-string: "onOfferwallShowFailed("
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.L->d:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->ADAPTER_CALLBACK:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // field-ref: com.ironsource.mediationsdk.L->b:com.ironsource.mediationsdk.sdk.g
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.sdk.g.onOfferwallShowFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
}
