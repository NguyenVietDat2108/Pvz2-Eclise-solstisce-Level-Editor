package com.applovin.impl.mediation.b;
// from classes.dex
public class a extends com.applovin.impl.sdk.e.a {
    private final android.app.Activity a;

    public <init>(android.app.Activity, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // const-string: "TaskAutoInitAdapters"
        // field-ref: com.applovin.impl.mediation.b.a->a:android.app.Activity
        // invoke: com.applovin.impl.sdk.e.a.<init>(java.lang.String, com.applovin.impl.sdk.k, boolean):void
    }
    static a(com.applovin.impl.mediation.b.a):android.app.Activity {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.a->a:android.app.Activity
    }
    private a(org.json.JSONArray, org.json.JSONObject):java.util.List {
        // registers=8, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.mediation.a.e
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.e.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static a(com.applovin.impl.mediation.b.a, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.b.a.a(java.lang.String):void
    }
    static b(com.applovin.impl.mediation.b.a):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
    }
    public run():void {
        // registers=7, insnsUnits=243, instructions=117, tries=2
        // const-string: "test_mode_auto_init_adapters"
        // const-string: "auto_init_adapters"
        // const-string: "Auto-initing "
        // const-string: " adapters"
        // const-string: " in test mode"
        // const-string: ""
        // const-string: "..."
        // const-string: "AppLovinSdk"
        // const-string: "max"
        // const-string: "Auto-initing adapters for non-MAX mediation provider: "
        // const-string: "\n**********\nFailed to initialize 3rd-party SDKs. Please make sure to initialize the AppLovin SDK with an Activity context.\n**********\n"
        // const-string: "Failed to auto-init adapters"
        // const-string: "Failed to parse auto-init adapters JSON"
        // type-ref: java.lang.String
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.a.e
        // type-ref: com.applovin.impl.mediation.b.a$1
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->x:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.b.a->a:android.app.Activity
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->p:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.mediation.b.a->b:com.applovin.impl.sdk.k
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a():boolean
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: com.applovin.impl.mediation.b.a.a(org.json.JSONArray, org.json.JSONObject):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.k.H():com.applovin.impl.mediation.debugger.ui.testmode.b
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.a():boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.b.a.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.s():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.k.c(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.f():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.k.s():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f, long):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.b():java.util.concurrent.ScheduledExecutorService
        // invoke: com.applovin.impl.mediation.b.a$1.<init>(com.applovin.impl.mediation.b.a, com.applovin.impl.mediation.a.e):void
        // invoke: com.applovin.impl.mediation.a.e.U():long
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.applovin.impl.mediation.b.a.a(java.lang.String, java.lang.Throwable):void
    }
}
