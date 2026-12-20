package com.applovin.impl.sdk.a;
// from classes.dex
public class f implements java.lang.Runnable {
    private static boolean i;
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.mediation.MaxAdFormat b;
    private java.util.List c;
    private final java.util.List d;
    private final java.lang.Object e;
    private com.applovin.impl.sdk.a.d f;
    private com.applovin.impl.sdk.a.f$b g;
    private boolean h;

    public <init>(com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.f$b->a:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f->g:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.f->b:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.a.f->d:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->e:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.applovin.impl.sdk.a.f):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.f->e:java.lang.Object
    }
    private static a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.k):org.json.JSONObject {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "id"
        // const-string: "response_ts_s"
        // type-ref: org.json.JSONObject
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.a.d.a():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putLong(org.json.JSONObject, java.lang.String, long):void
    }
    public static a(com.applovin.impl.sdk.a.d, int, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=70, instructions=34, tries=0
        // const-string: "Unknown zone in waterfall: "
        // const-string: "AppLovinSdk"
        // const-string: "error_code"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.c.b->fd:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.f->i:boolean
        // field-ref: com.applovin.impl.sdk.a.f->i:boolean
        // field-ref: com.applovin.impl.sdk.a.f$b->f:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f$b->a:com.applovin.impl.sdk.a.f$b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.d.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.k):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putInt(org.json.JSONObject, java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getJSONArray(java.lang.Object):org.json.JSONArray
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.f$b, com.applovin.impl.sdk.a.f$b, org.json.JSONArray, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
    }
    private a(com.applovin.impl.sdk.a.d, org.json.JSONObject):void {
        // registers=5, insnsUnits=61, instructions=33, tries=1
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.f->e:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.f$b->e:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f$b->h:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f$b->g:com.applovin.impl.sdk.a.f$b
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.k):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putAll(org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.d):boolean
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.f$b):void
        // invoke: com.applovin.impl.sdk.a.f.a(org.json.JSONObject, com.applovin.impl.sdk.a.d):void
        // invoke: com.applovin.impl.sdk.a.f.b(com.applovin.impl.sdk.a.d):boolean
        // invoke: com.applovin.impl.sdk.a.f.a(org.json.JSONObject, com.applovin.impl.sdk.a.d):void
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.f$b, com.applovin.impl.sdk.a.d):void
        // invoke: com.applovin.impl.sdk.a.f.c(com.applovin.impl.sdk.a.d):boolean
        // invoke: com.applovin.impl.sdk.a.f.a(org.json.JSONObject, com.applovin.impl.sdk.a.d):void
    }
    private a(com.applovin.impl.sdk.a.f$b):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.f$b, com.applovin.impl.sdk.a.d):void
    }
    private a(com.applovin.impl.sdk.a.f$b, com.applovin.impl.sdk.a.d):void {
        // registers=6, insnsUnits=95, instructions=49, tries=2
        // const-string: "AppLovinSdk"
        // const-string: "Invalid zone in waterfall: "
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONArray
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->fd:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.f->h:boolean
        // field-ref: com.applovin.impl.sdk.a.f$b->g:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f$b->h:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f->h:boolean
        // field-ref: com.applovin.impl.sdk.a.f->e:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.f->d:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->d:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->d:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->g:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f->g:com.applovin.impl.sdk.a.f$b
        // field-ref: com.applovin.impl.sdk.a.f->b:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: org.json.JSONArray.<init>(java.util.Collection):void
        // invoke: java.util.List.clear():void
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.f$b, com.applovin.impl.sdk.a.f$b, org.json.JSONArray, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
    }
    private static a(com.applovin.impl.sdk.a.f$b, com.applovin.impl.sdk.a.f$b, org.json.JSONArray, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void {
        // registers=12, insnsUnits=21, instructions=13, tries=0
        // type-ref: com.applovin.impl.sdk.e.m
        // field-ref: com.applovin.impl.sdk.e.o$a->c:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.e.m.<init>(com.applovin.impl.sdk.a.f$b, com.applovin.impl.sdk.a.f$b, org.json.JSONArray, com.applovin.mediation.MaxAdFormat, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    static a(com.applovin.impl.sdk.a.f, com.applovin.impl.sdk.a.f$b):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.f$b):void
    }
    private a(org.json.JSONObject, com.applovin.impl.sdk.a.d):void {
        // registers=5, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.a.f->e:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.f->d:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->f:com.applovin.impl.sdk.a.d
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private a(com.applovin.impl.sdk.a.d):boolean {
        // registers=5, insnsUnits=27, instructions=16, tries=0
        // field-ref: com.applovin.impl.sdk.a.f->f:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.a.f->c:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->c:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->f:com.applovin.impl.sdk.a.d
        // invoke: java.util.List.indexOf(java.lang.Object):int
        // invoke: java.util.List.indexOf(java.lang.Object):int
    }
    static b(com.applovin.impl.sdk.a.f):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.f->d:java.util.List
    }
    private b():void {
        // registers=6, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->fa:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.f.c():long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.d.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.d
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
    }
    private b(com.applovin.impl.sdk.a.d):boolean {
        // registers=3, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.applovin.impl.sdk.a.f->f:com.applovin.impl.sdk.a.d
    }
    private c():long {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.lang.Long
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eZ:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    private c(com.applovin.impl.sdk.a.d):boolean {
        // registers=6, insnsUnits=26, instructions=17, tries=0
        // field-ref: com.applovin.impl.sdk.a.f->c:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->f:com.applovin.impl.sdk.a.d
        // field-ref: com.applovin.impl.sdk.a.f->c:java.util.List
        // invoke: java.util.List.indexOf(java.lang.Object):int
        // invoke: java.util.List.indexOf(java.lang.Object):int
    }
    public a():void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->fb:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.f$b->d:com.applovin.impl.sdk.a.f$b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.f$b):void
    }
    public a(com.applovin.impl.sdk.AppLovinAdBase, boolean, boolean):void {
        // registers=8, insnsUnits=47, instructions=21, tries=0
        // const-string: "ad_id"
        // const-string: "ad_created_ts_s"
        // const-string: "is_preloaded"
        // const-string: "for_bidding"
        // type-ref: org.json.JSONObject
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdIdNumber():long
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putLong(org.json.JSONObject, java.lang.String, long):void
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getCreatedAtMillis():long
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putLong(org.json.JSONObject, java.lang.String, long):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putBoolean(org.json.JSONObject, java.lang.String, boolean):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putBoolean(org.json.JSONObject, java.lang.String, boolean):void
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.d, org.json.JSONObject):void
    }
    public a(com.applovin.impl.sdk.a.d, boolean, int):void {
        // registers=6, insnsUnits=19, instructions=8, tries=0
        // const-string: "error_code"
        // const-string: "for_bidding"
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putInt(org.json.JSONObject, java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putBoolean(org.json.JSONObject, java.lang.String, boolean):void
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.d, org.json.JSONObject):void
    }
    public a(java.util.List):void {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "com.applovin.application_paused"
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.a.f$1
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.a.f->c:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->c:java.util.List
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->fc:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.a.f->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.f.b():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.a.f$1.<init>(com.applovin.impl.sdk.a.f):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    public run():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.a.f$b->b:com.applovin.impl.sdk.a.f$b
        // invoke: com.applovin.impl.sdk.a.f.a(com.applovin.impl.sdk.a.f$b):void
        // invoke: com.applovin.impl.sdk.a.f.b():void
    }
}
