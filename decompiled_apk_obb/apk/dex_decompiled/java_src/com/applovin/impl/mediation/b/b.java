package com.applovin.impl.mediation.b;
// from classes.dex
public class b extends com.applovin.impl.sdk.e.a {
    private static java.lang.String a;
    private final com.applovin.mediation.MaxAdFormat c;
    private final android.app.Activity d;
    private final com.applovin.impl.mediation.b.b$a e;

    static <clinit>():void {
        // registers=4, insnsUnits=47, instructions=22, tries=1
        // const-string: "APPLOVIN_NETWORK"
        // const-string: "com.applovin.mediation.adapters.AppLovinMediationAdapter"
        // const-string: "FACEBOOK_NETWORK"
        // const-string: "com.applovin.mediation.adapters.FacebookMediationAdapter"
        // const-string: "run_on_ui_thread"
        // const-string: "signal_providers"
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.b.b->a:java.lang.String
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.mediation.b.b.a(java.lang.String, java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.applovin.impl.mediation.b.b.a(java.lang.String, java.lang.String):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public <init>(com.applovin.mediation.MaxAdFormat, android.app.Activity, com.applovin.impl.sdk.k, com.applovin.impl.mediation.b.b$a):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // const-string: "TaskCollectSignals"
        // field-ref: com.applovin.impl.mediation.b.b->c:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.b.b->d:android.app.Activity
        // field-ref: com.applovin.impl.mediation.b.b->e:com.applovin.impl.mediation.b.b$a
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k):void
    }
    static a(com.applovin.impl.mediation.b.b):com.applovin.mediation.MaxAdFormat {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.b->c:com.applovin.mediation.MaxAdFormat
    }
    private static a(java.lang.String, java.lang.String):org.json.JSONObject {
        // registers=4, insnsUnits=38, instructions=16, tries=0
        // const-string: "name"
        // const-string: "class"
        // const-string: "adapter_timeout_ms"
        // const-string: "max_signal_length"
        // const-string: "scode"
        // const-string: ""
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    private a(com.applovin.impl.mediation.a.g, com.applovin.impl.mediation.a.f$a):void {
        // registers=5, insnsUnits=69, instructions=29, tries=0
        // const-string: "Running signal collection for "
        // const-string: " on the main thread"
        // const-string: " on the background thread"
        // type-ref: com.applovin.impl.mediation.b.b$2
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.b.b->d:android.app.Activity
        // invoke: com.applovin.impl.mediation.b.b$2.<init>(com.applovin.impl.mediation.b.b, com.applovin.impl.mediation.a.g, com.applovin.impl.mediation.a.f$a):void
        // invoke: com.applovin.impl.mediation.a.g.Q():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.b.a(java.lang.String):void
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.b.a(java.lang.String):void
        // invoke: java.lang.Runnable.run():void
    }
    static a(com.applovin.impl.mediation.b.b, com.applovin.impl.mediation.a.g, com.applovin.impl.mediation.a.f$a):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.b.a(com.applovin.impl.mediation.a.g, com.applovin.impl.mediation.a.f$a):void
    }
    private a(java.util.Collection):void {
        // registers=8, insnsUnits=138, instructions=64, tries=1
        // const-string: "name"
        // const-string: "class"
        // const-string: "adapter_version"
        // const-string: "sdk_version"
        // const-string: "error_message"
        // const-string: "signal"
        // const-string: "data"
        // const-string: "Collected signal from "
        // const-string: "Failed to create signal data"
        // type-ref: org.json.JSONArray
        // type-ref: com.applovin.impl.mediation.a.f
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.mediation.a.f.a():com.applovin.impl.mediation.a.g
        // invoke: com.applovin.impl.mediation.a.g.K():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.g.J():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.f.c():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.f.b():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.mediation.a.f.e():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.mediation.a.f.e():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.f.d():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.b.a(java.lang.String):void
        // invoke: com.applovin.impl.mediation.b.b.a(java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.mediation.b.b.a(org.json.JSONArray):void
    }
    private a(org.json.JSONArray):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.b.b->e:com.applovin.impl.mediation.b.b$a
        // invoke: com.applovin.impl.mediation.b.b$a.a(org.json.JSONArray):void
    }
    private a(org.json.JSONArray, org.json.JSONObject):void {
        // registers=16, insnsUnits=94, instructions=48, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.CountDownLatch
        // type-ref: com.applovin.impl.mediation.a.g
        // type-ref: com.applovin.impl.mediation.b.b$1
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.b.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->k:com.applovin.impl.sdk.c.b
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.synchronizedList(int):java.util.List
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.b():java.util.concurrent.ScheduledExecutorService
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.g.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.b.b$1.<init>(com.applovin.impl.mediation.b.b, com.applovin.impl.mediation.a.g, java.util.concurrent.atomic.AtomicBoolean, java.util.List, java.util.concurrent.CountDownLatch):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.applovin.impl.mediation.b.b.a(java.util.Collection):void
    }
    static b(com.applovin.impl.mediation.b.b):android.app.Activity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.b->d:android.app.Activity
    }
    private b(java.lang.String, java.lang.Throwable):void {
        // registers=5, insnsUnits=29, instructions=12, tries=0
        // const-string: "No signals collected: "
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONArray
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.b.a(java.lang.String, java.lang.Throwable):void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.mediation.b.b.a(org.json.JSONArray):void
    }
    static c(com.applovin.impl.mediation.b.b):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.b->b:com.applovin.impl.sdk.k
    }
    public run():void {
        // registers=5, insnsUnits=55, instructions=30, tries=1
        // const-string: "signal_providers"
        // const-string: "No signal providers found"
        // const-string: "Failed to collect signals"
        // const-string: "Failed to wait for signals"
        // const-string: "Failed to parse signals JSON"
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // field-ref: com.applovin.impl.mediation.b.b->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->w:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.mediation.b.b->a:java.lang.String
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.mediation.b.b.b(java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.mediation.b.b.a(org.json.JSONArray, org.json.JSONObject):void
        // invoke: com.applovin.impl.mediation.b.b.b(java.lang.String, java.lang.Throwable):void
    }
}
