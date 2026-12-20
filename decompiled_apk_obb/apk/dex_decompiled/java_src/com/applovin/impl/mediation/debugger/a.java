package com.applovin.impl.mediation.debugger;
// from classes.dex
public class a implements com.applovin.impl.sdk.network.b$c {
    private static java.lang.ref.WeakReference a;
    private static final java.util.concurrent.atomic.AtomicBoolean b;
    private final com.applovin.impl.sdk.k c;
    private final com.applovin.impl.sdk.r d;
    private final com.applovin.impl.mediation.debugger.ui.b.b e;
    private final java.util.Map f;
    private final java.util.concurrent.atomic.AtomicBoolean g;
    private boolean h;
    private final android.content.Context i;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.debugger.a->b:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    public <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=39, instructions=18, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.a->f:java.util.Map
        // field-ref: com.applovin.impl.mediation.debugger.a->g:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.a->d:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.debugger.a->i:android.content.Context
        // field-ref: com.applovin.impl.mediation.debugger.a->e:com.applovin.impl.mediation.debugger.ui.b.b
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.<init>(android.content.Context):void
    }
    static a(java.lang.ref.WeakReference):java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a->a:java.lang.ref.WeakReference
    }
    private a(org.json.JSONObject, com.applovin.impl.sdk.k):java.util.List {
        // registers=8, insnsUnits=58, instructions=28, tries=0
        // const-string: "networks"
        // type-ref: org.json.JSONArray
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.mediation.debugger.a.b.b
        // field-ref: com.applovin.impl.mediation.debugger.a->f:java.util.Map
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.<init>(org.json.JSONObject, com.applovin.impl.sdk.k):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.l():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Collections.sort(java.util.List):void
    }
    private a(org.json.JSONObject, java.util.List, com.applovin.impl.sdk.k):java.util.List {
        // registers=8, insnsUnits=51, instructions=25, tries=0
        // const-string: "ad_units"
        // type-ref: org.json.JSONArray
        // type-ref: java.util.ArrayList
        // type-ref: com.applovin.impl.mediation.debugger.a.a.a
        // field-ref: com.applovin.impl.mediation.debugger.a->f:java.util.Map
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(org.json.JSONObject, java.lang.String, org.json.JSONArray):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: org.json.JSONArray.length():int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONArray, int, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.mediation.debugger.a.a.a.<init>(org.json.JSONObject, java.util.Map, com.applovin.impl.sdk.k):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.sort(java.util.List):void
    }
    private a(java.util.List):void {
        // registers=5, insnsUnits=52, instructions=27, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.a.b.b
        // type-ref: com.applovin.impl.mediation.debugger.a$2
        // field-ref: com.applovin.impl.mediation.debugger.a.b.b$a->c:com.applovin.impl.mediation.debugger.a.b.b$a
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.e():boolean
        // invoke: com.applovin.impl.mediation.debugger.a.b.b.a():com.applovin.impl.mediation.debugger.a.b.b$a
        // invoke: com.applovin.impl.mediation.debugger.a$2.<init>(com.applovin.impl.mediation.debugger.a):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
    static a(com.applovin.impl.mediation.debugger.a):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.mediation.debugger.a.f():boolean
    }
    static b(com.applovin.impl.mediation.debugger.a):com.applovin.impl.mediation.debugger.ui.b.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a->e:com.applovin.impl.mediation.debugger.ui.b.b
    }
    static c(com.applovin.impl.mediation.debugger.a):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
    }
    static d():java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a->a:java.lang.ref.WeakReference
    }
    static e():java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a->b:java.util.concurrent.atomic.AtomicBoolean
    }
    private f():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a->a:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public a():void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.applovin.impl.mediation.debugger.b.a
        // field-ref: com.applovin.impl.mediation.debugger.a->g:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->j:com.applovin.impl.sdk.e.o$a
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.mediation.debugger.b.a.<init>(com.applovin.impl.sdk.network.b$c, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    public a(int, java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: org.json.JSONObject
        // invoke: com.applovin.impl.mediation.debugger.a.a(int, java.lang.String, org.json.JSONObject):void
    }
    public a(int, java.lang.String, org.json.JSONObject):void {
        // registers=11, insnsUnits=50, instructions=25, tries=0
        // const-string: "Unable to fetch mediation debugger info: server returned "
        // const-string: "MediationDebuggerService"
        // const-string: "AppLovinSdk"
        // const-string: "Unable to show mediation debugger."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.a->d:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.debugger.a->e:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.a->g:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.a(java.util.List, java.util.List, java.lang.String, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public a(java.lang.Object, int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: org.json.JSONObject
        // invoke: com.applovin.impl.mediation.debugger.a.a(org.json.JSONObject, int):void
    }
    public a(org.json.JSONObject, int):void {
        // registers=10, insnsUnits=72, instructions=36, tries=0
        // const-string: "alert"
        // const-string: "title"
        // const-string: "message"
        // const-string: "account_id"
        // type-ref: com.applovin.impl.mediation.debugger.a$3
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.a->e:com.applovin.impl.mediation.debugger.ui.b.b
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.applovin.impl.mediation.debugger.a.a(org.json.JSONObject, com.applovin.impl.sdk.k):java.util.List
        // invoke: com.applovin.impl.mediation.debugger.a.a(org.json.JSONObject, java.util.List, com.applovin.impl.sdk.k):java.util.List
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONObject(org.json.JSONObject, java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.mediation.debugger.ui.b.b.a(java.util.List, java.util.List, java.lang.String, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.debugger.a.b():boolean
        // invoke: com.applovin.impl.mediation.debugger.a$3.<init>(com.applovin.impl.mediation.debugger.a):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
        // invoke: com.applovin.impl.mediation.debugger.a.a(java.util.List):void
    }
    public a(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a->h:boolean
    }
    public b():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.debugger.a->h:boolean
    }
    public c():void {
        // registers=5, insnsUnits=66, instructions=31, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "Starting mediation debugger..."
        // const-string: "Mediation debugger is already showing"
        // type-ref: com.applovin.impl.mediation.debugger.a$1
        // type-ref: android.content.Intent
        // type-ref: com.applovin.mediation.MaxDebuggerActivity
        // field-ref: com.applovin.impl.mediation.debugger.a->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.debugger.a->c:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.debugger.a->i:android.content.Context
        // field-ref: com.applovin.impl.mediation.debugger.a->i:android.content.Context
        // invoke: com.applovin.impl.mediation.debugger.a.a():void
        // invoke: com.applovin.impl.mediation.debugger.a.f():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.mediation.debugger.a$1.<init>(com.applovin.impl.mediation.debugger.a):void
        // invoke: com.applovin.impl.sdk.a.a(com.applovin.impl.sdk.utils.a):void
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=25, instructions=11, tries=0
        // const-string: "MediationDebuggerService{, listAdapter="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.debugger.a->e:com.applovin.impl.mediation.debugger.ui.b.b
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
