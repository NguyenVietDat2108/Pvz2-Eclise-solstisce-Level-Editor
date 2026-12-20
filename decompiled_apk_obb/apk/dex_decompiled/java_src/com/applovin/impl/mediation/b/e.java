package com.applovin.impl.mediation.b;
// from classes.dex
public class e extends com.applovin.impl.sdk.e.a {
    private static final java.util.concurrent.atomic.AtomicBoolean a;
    private final java.lang.String c;
    private final com.applovin.mediation.MaxAdFormat d;
    private final org.json.JSONObject e;
    private final java.util.List f;
    private final com.applovin.impl.mediation.ads.a$a g;
    private final java.lang.ref.WeakReference h;
    private final java.util.List i;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.b.e->a:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    <init>(java.lang.String, com.applovin.mediation.MaxAdFormat, org.json.JSONObject, android.app.Activity, com.applovin.impl.sdk.k, com.applovin.impl.mediation.ads.a$a):void {
        // registers=9, insnsUnits=101, instructions=47, tries=0
        // const-string: "TaskProcessMediationWaterfall:"
        // const-string: ":"
        // const-string: "ads"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.util.ArrayList
        // type-ref: org.json.JSONArray
        // field-ref: com.applovin.impl.mediation.b.e->i:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->c:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.e->d:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.b.e->e:org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.b.e->g:com.applovin.impl.mediation.ads.a$a
        // field-ref: com.applovin.impl.mediation.b.e->h:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.mediation.b.e->f:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->f:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: org.json.JSONObject.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.a.a(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):com.applovin.impl.mediation.a.a
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static a(com.applovin.impl.mediation.b.e):java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e->h:java.lang.ref.WeakReference
    }
    static a(com.applovin.impl.mediation.b.e, com.applovin.mediation.MaxAd, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.e.a(com.applovin.mediation.MaxAd, int):void
    }
    static a(com.applovin.impl.mediation.b.e, com.applovin.mediation.MaxError):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.e.a(com.applovin.mediation.MaxError):void
    }
    private a(com.applovin.mediation.MaxAd, int):void {
        // registers=10, insnsUnits=119, instructions=58, tries=0
        // const-string: "Waterfall loaded for "
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.mediation.a.a
        // type-ref: com.applovin.impl.mediation.b.e$3
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.e->f:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->T:com.applovin.impl.sdk.c.b
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.mediation.b.e->g:com.applovin.impl.mediation.ads.a$a
        // invoke: com.applovin.impl.sdk.k.D():com.applovin.impl.sdk.s
        // invoke: com.applovin.impl.sdk.s.a(com.applovin.impl.mediation.a.a):void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.subList(int, int):java.util.List
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.mediation.a.a.g():java.lang.Float
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.applovin.impl.mediation.b.e$3.<init>(com.applovin.impl.mediation.b.e, com.applovin.impl.mediation.a.a, java.lang.Float):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.K():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.e.b(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, com.applovin.mediation.MaxAd):void
    }
    private a(com.applovin.mediation.MaxError):void {
        // registers=7, insnsUnits=180, instructions=84, tries=0
        // const-string: "Waterfall failed to load with error: "
        // const-string: "======FAILED AD LOADS======"
        // const-string: "\n"
        // const-string: ") "
        // const-string: "..code: "
        // const-string: "..message: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->q:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->r:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->s:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.mediation.b.e->i:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->i:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->i:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->g:com.applovin.impl.mediation.ads.a$a
        // field-ref: com.applovin.impl.mediation.b.e->c:java.lang.String
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.e.b(java.lang.String):void
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.getLoadError():com.applovin.mediation.MaxError
        // invoke: com.applovin.mediation.MaxError.getCode():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.MaxMediatedNetworkInfoImpl.getLoadError():com.applovin.mediation.MaxError
        // invoke: com.applovin.mediation.MaxError.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.setAdLoadFailureInfo(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.mediation.MaxAdListener, java.lang.String, com.applovin.mediation.MaxError):void
    }
    static b(com.applovin.impl.mediation.b.e):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
    }
    static c(com.applovin.impl.mediation.b.e):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
    }
    static d(com.applovin.impl.mediation.b.e):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e->c:java.lang.String
    }
    static e(com.applovin.impl.mediation.b.e):com.applovin.impl.mediation.ads.a$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e->g:com.applovin.impl.mediation.ads.a$a
    }
    static f(com.applovin.impl.mediation.b.e):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e->i:java.util.List
    }
    static g(com.applovin.impl.mediation.b.e):com.applovin.mediation.MaxAdFormat {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.e->d:com.applovin.mediation.MaxAdFormat
    }
    public run():void {
        // registers=10, insnsUnits=187, instructions=88, tries=0
        // const-string: "is_testing"
        // const-string: "Starting waterfall for "
        // const-string: " ad(s)..."
        // const-string: "No ads were returned from the server"
        // const-string: "settings"
        // const-string: "alfdcs"
        // const-string: "MAX returned no eligible ads from any mediated networks for this app/device."
        // const-string: "alfdcs_iba"
        // type-ref: com.applovin.impl.mediation.b.e$1
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.b.e$a
        // type-ref: org.json.JSONObject
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: com.applovin.impl.mediation.b.e$2
        // field-ref: com.applovin.impl.mediation.b.e->e:org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.e->a:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.b.e->f:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->f:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->f:java.util.List
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.e->c:java.lang.String
        // field-ref: com.applovin.impl.mediation.b.e->d:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.b.e->e:org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.e->e:org.json.JSONObject
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.mediation.b.e->b:com.applovin.impl.sdk.k
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.mediation.b.e$1.<init>(com.applovin.impl.mediation.b.e):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.e.a(java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.e$a.<init>(com.applovin.impl.mediation.b.e, int, java.util.List):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
        // invoke: com.applovin.impl.mediation.b.e.c(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.maybeHandleNoFillResponseForPublisher(java.lang.String, com.applovin.mediation.MaxAdFormat, org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getLong(org.json.JSONObject, java.lang.String, long):long
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.mediation.b.e$2.<init>(com.applovin.impl.mediation.b.e, com.applovin.mediation.MaxError):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.d.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.d
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
        // invoke: com.applovin.impl.mediation.b.e.a(com.applovin.mediation.MaxError):void
    }
}
