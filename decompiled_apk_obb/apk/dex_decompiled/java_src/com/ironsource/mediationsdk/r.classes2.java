package com.ironsource.mediationsdk;
// from classes2.dex
final class r implements com.ironsource.mediationsdk.sdk.c {
    java.util.concurrent.ConcurrentHashMap a;
    private com.ironsource.mediationsdk.utils.b b;

    <init>(java.util.List, com.ironsource.mediationsdk.model.i, java.lang.String, java.lang.String):void {
        // registers=14, insnsUnits=116, instructions=60, tries=0
        // const-string: "SupersonicAds"
        // const-string: "IronSource"
        // const-string: "cannot load "
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.ironsource.mediationsdk.model.NetworkSettings
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.s
        // field-ref: com.ironsource.mediationsdk.r->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.model.i->i:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.r->b:com.ironsource.mediationsdk.utils.b
        // field-ref: com.ironsource.mediationsdk.model.i->e:int
        // field-ref: com.ironsource.mediationsdk.r->a:java.util.concurrent.ConcurrentHashMap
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
        // invoke: com.ironsource.mediationsdk.r.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.d.a():com.ironsource.mediationsdk.d
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getRewardedVideoSettings():org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.d.a(com.ironsource.mediationsdk.model.NetworkSettings, org.json.JSONObject, boolean, boolean):com.ironsource.mediationsdk.AbstractAdapter
        // invoke: com.ironsource.mediationsdk.s.<init>(java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.NetworkSettings, com.ironsource.mediationsdk.sdk.c, int, com.ironsource.mediationsdk.AbstractAdapter):void
        // invoke: com.ironsource.mediationsdk.model.NetworkSettings.getSubProviderId():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void {
        // registers=9, insnsUnits=75, instructions=38, tries=1
        // const-string: "IS sendProviderEvent "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.adunit.a.a
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.s.c():java.util.Map
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.ironsource.mediationsdk.adunit.a.a.<init>(int, org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.a.d.e():com.ironsource.mediationsdk.a.d
        // invoke: com.ironsource.mediationsdk.a.d.b(com.ironsource.mediationsdk.adunit.a.a):void
    }
    static a(int, java.lang.String):void {
        // registers=4, insnsUnits=52, instructions=24, tries=0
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
    private static a(com.ironsource.mediationsdk.s, java.lang.String):void {
        // registers=4, insnsUnits=37, instructions=17, tries=0
        // const-string: "DemandOnlyIsManager "
        // const-string: " : "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.d():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    private static a(java.lang.String):void {
        // registers=5, insnsUnits=25, instructions=12, tries=0
        // const-string: "DemandOnlyIsManager "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->INTERNAL:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    a(int, com.ironsource.mediationsdk.s):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
    }
    public final a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.s):void {
        // registers=9, insnsUnits=75, instructions=37, tries=0
        // const-string: "onInterstitialAdShowFailed error="
        // const-string: "errorCode"
        // const-string: "reason"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.r.a(com.ironsource.mediationsdk.s, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.s.f():java.lang.String
        // invoke: com.ironsource.mediationsdk.z.b(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final a(com.ironsource.mediationsdk.logger.IronSourceError, com.ironsource.mediationsdk.s, long):void {
        // registers=13, insnsUnits=134, instructions=67, tries=0
        // const-string: "onInterstitialAdLoadFailed error="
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
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.r.a(com.ironsource.mediationsdk.s, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.s.f():java.lang.String
        // invoke: com.ironsource.mediationsdk.z.a(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final a(com.ironsource.mediationsdk.s):void {
        // registers=13, insnsUnits=102, instructions=49, tries=0
        // const-string: "onInterstitialAdOpened"
        // const-string: ""
        // const-string: ""
        // const-string: ""
        // const-string: ""
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.z$3
        // type-ref: java.lang.String
        // field-ref: com.ironsource.mediationsdk.z->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
        // field-ref: com.ironsource.mediationsdk.s->g:java.util.List
        // field-ref: com.ironsource.mediationsdk.s->h:java.lang.String
        // invoke: com.ironsource.mediationsdk.r.a(com.ironsource.mediationsdk.s, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.s.f():java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.z$3.<init>(com.ironsource.mediationsdk.z, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: com.ironsource.mediationsdk.s.i():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.s.d():java.lang.String
        // invoke: com.ironsource.mediationsdk.s.e():int
        // invoke: com.ironsource.mediationsdk.f.a(java.lang.String, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.s.d():java.lang.String
        // invoke: com.ironsource.mediationsdk.f.a(java.lang.String, java.lang.String, java.lang.String):void
    }
    public final a(com.ironsource.mediationsdk.s, long):void {
        // registers=9, insnsUnits=59, instructions=29, tries=0
        // const-string: "onInterstitialAdReady"
        // const-string: "duration"
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.z$1
        // field-ref: com.ironsource.mediationsdk.z->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
        // invoke: com.ironsource.mediationsdk.r.a(com.ironsource.mediationsdk.s, java.lang.String):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.s.f():java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.z$1.<init>(com.ironsource.mediationsdk.z, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final a(java.lang.String, java.lang.String, boolean):void {
        // registers=9, insnsUnits=215, instructions=100, tries=1
        // const-string: ""
        // const-string: "Interstitial"
        // const-string: "loadInterstitialWithAdm in IAB flow must be called by bidder instances"
        // const-string: "loadInterstitialWithAdm invalid enriched adm"
        // const-string: "loadInterstitialWithAdm in non IAB flow must be called by non bidder instances"
        // const-string: "loadInterstitialWithAdm exception"
        // type-ref: com.ironsource.mediationsdk.s
        // field-ref: com.ironsource.mediationsdk.r->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.r->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.f$a->b:java.util.List
        // field-ref: com.ironsource.mediationsdk.f$a->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.f$a->d:org.json.JSONObject
        // field-ref: com.ironsource.mediationsdk.f$a->a:java.lang.String
        // field-ref: com.ironsource.mediationsdk.f$a->d:org.json.JSONObject
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.r.a(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildNonExistentInstanceError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.z.a(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.s.i():boolean
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.r.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.z.a(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.a(java.lang.String):org.json.JSONObject
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.f.a(org.json.JSONObject):com.ironsource.mediationsdk.f$a
        // invoke: com.ironsource.mediationsdk.f.a():com.ironsource.mediationsdk.f
        // invoke: com.ironsource.mediationsdk.s.d():java.lang.String
        // invoke: com.ironsource.mediationsdk.f.a(java.lang.String, java.util.List):com.ironsource.mediationsdk.a.c
        // invoke: com.ironsource.mediationsdk.a.c.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.s.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.b(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.s.a(org.json.JSONObject):void
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.a.c.b():java.lang.String
        // invoke: com.ironsource.mediationsdk.a.c.d():java.util.List
        // invoke: com.ironsource.mediationsdk.s.a(java.lang.String, java.lang.String, org.json.JSONObject, java.util.List):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.r.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.s.i():boolean
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.s.a(java.lang.String, java.lang.String, org.json.JSONObject, java.util.List):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.r.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.z.a(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
        // invoke: com.ironsource.mediationsdk.utils.ErrorBuilder.buildLoadFailedError(java.lang.String):com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.getErrorMessage():java.lang.String
        // invoke: com.ironsource.mediationsdk.r.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.z.a(java.lang.String, com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    public final b(com.ironsource.mediationsdk.s):void {
        // registers=9, insnsUnits=74, instructions=36, tries=0
        // const-string: "onInterstitialAdClosed"
        // const-string: "sessionDepth"
        // type-ref: java.lang.Object[][]
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.z$4
        // field-ref: com.ironsource.mediationsdk.z->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
        // invoke: com.ironsource.mediationsdk.r.a(com.ironsource.mediationsdk.s, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.b(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.utils.n.a():com.ironsource.mediationsdk.utils.n
        // invoke: com.ironsource.mediationsdk.utils.n.a(int):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.s.f():java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.z$4.<init>(com.ironsource.mediationsdk.z, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final c(com.ironsource.mediationsdk.s):void {
        // registers=5, insnsUnits=41, instructions=19, tries=0
        // const-string: "onInterstitialAdClicked"
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.mediationsdk.z$6
        // field-ref: com.ironsource.mediationsdk.z->a:com.ironsource.mediationsdk.sdk.ISDemandOnlyInterstitialListener
        // invoke: com.ironsource.mediationsdk.r.a(com.ironsource.mediationsdk.s, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.z.a():com.ironsource.mediationsdk.z
        // invoke: com.ironsource.mediationsdk.s.f():java.lang.String
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.mediationsdk.z$6.<init>(com.ironsource.mediationsdk.z, java.lang.String):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final d(com.ironsource.mediationsdk.s):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // const-string: "onInterstitialAdVisible"
        // invoke: com.ironsource.mediationsdk.r.a(int, com.ironsource.mediationsdk.s, java.lang.Object[][]):void
        // invoke: com.ironsource.mediationsdk.r.a(com.ironsource.mediationsdk.s, java.lang.String):void
    }
}
