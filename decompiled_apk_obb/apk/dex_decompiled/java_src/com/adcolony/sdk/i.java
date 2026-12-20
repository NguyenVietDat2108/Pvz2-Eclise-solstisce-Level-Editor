package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class i implements com.adcolony.sdk.p$a {
    static final java.lang.String W;
    static final java.lang.String X;
    static java.lang.String Y;
    private static java.lang.String Z;
    private java.lang.String A;
    private boolean B;
    private boolean C;
    private boolean D;
    private boolean E;
    private boolean F;
    private boolean G;
    private boolean H;
    private boolean I;
    private boolean J;
    private boolean K;
    private boolean L;
    private boolean M;
    private int N;
    private int O;
    private final int P;
    private android.app.Application$ActivityLifecycleCallbacks Q;
    private com.iab.omid.library.adcolony.adsession.Partner R;
    private org.json.JSONObject S;
    private long T;
    private long U;
    private boolean V;
    private com.adcolony.sdk.j a;
    private com.adcolony.sdk.d0 b;
    private com.adcolony.sdk.q c;
    private com.adcolony.sdk.n0 d;
    private com.adcolony.sdk.d e;
    private com.adcolony.sdk.o f;
    private com.adcolony.sdk.u g;
    private com.adcolony.sdk.q0 h;
    private com.adcolony.sdk.o0 i;
    private com.adcolony.sdk.b0 j;
    private com.adcolony.sdk.n k;
    private com.adcolony.sdk.g0 l;
    private com.adcolony.sdk.c m;
    private com.adcolony.sdk.AdColonyAdView n;
    private com.adcolony.sdk.AdColonyInterstitial o;
    private com.adcolony.sdk.AdColonyRewardListener p;
    private java.util.HashMap q;
    private com.adcolony.sdk.AdColonyAppOptions r;
    private com.adcolony.sdk.c0 s;
    private org.json.JSONObject t;
    private java.util.HashMap u;
    private java.util.HashMap v;
    private java.lang.String w;
    private java.lang.String x;
    private java.lang.String y;
    private java.lang.String z;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>():void {
        // registers=3, insnsUnits=52, instructions=25, tries=0
        // const-string: ""
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: org.json.JSONObject
        // field-ref: com.adcolony.sdk.i->q:java.util.HashMap
        // field-ref: com.adcolony.sdk.i->u:java.util.HashMap
        // field-ref: com.adcolony.sdk.i->v:java.util.HashMap
        // field-ref: com.adcolony.sdk.i->A:java.lang.String
        // field-ref: com.adcolony.sdk.i->O:int
        // field-ref: com.adcolony.sdk.i->P:int
        // field-ref: com.adcolony.sdk.i->R:com.iab.omid.library.adcolony.adsession.Partner
        // field-ref: com.adcolony.sdk.i->S:org.json.JSONObject
        // field-ref: com.adcolony.sdk.i->T:long
        // field-ref: com.adcolony.sdk.i->U:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.<init>():void
    }
    private I():void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.lang.Thread
        // type-ref: com.adcolony.sdk.i$i
        // invoke: com.adcolony.sdk.i$i.<init>(com.adcolony.sdk.i):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    private J():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.a():void
    }
    private K():void {
        // registers=5, insnsUnits=70, instructions=33, tries=0
        // const-string: "type"
        // const-string: "AdColony.on_configuration_completed"
        // const-string: "zone_ids"
        // const-string: "message"
        // const-string: "CustomMessage.controller_send"
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.String
        // type-ref: com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: org.json.JSONArray.<init>():void
        // invoke: com.adcolony.sdk.i.B():java.util.HashMap
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    private L():void {
        // registers=4, insnsUnits=42, instructions=21, tries=0
        // type-ref: com.adcolony.sdk.i$q
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // type-ref: android.app.Activity
        // field-ref: com.adcolony.sdk.i->Q:android.app.Application$ActivityLifecycleCallbacks
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.adcolony.sdk.i->Q:android.app.Application$ActivityLifecycleCallbacks
        // field-ref: com.adcolony.sdk.i->Q:android.app.Application$ActivityLifecycleCallbacks
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.i$q.<init>(com.adcolony.sdk.i):void
        // invoke: android.app.Activity.getApplication():android.app.Application
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    private M():void {
        // registers=3, insnsUnits=64, instructions=31, tries=0
        // const-string: "Max launch server download attempts hit, or AdColony is no longer"
        // const-string: " active."
        // type-ref: com.adcolony.sdk.i$l
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.i->N:int
        // field-ref: com.adcolony.sdk.i->N:int
        // field-ref: com.adcolony.sdk.i->O:int
        // field-ref: com.adcolony.sdk.i->O:int
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.n0.e():boolean
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.adcolony.sdk.i$l.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static a(com.adcolony.sdk.i, com.iab.omid.library.adcolony.adsession.Partner):com.iab.omid.library.adcolony.adsession.Partner {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->R:com.iab.omid.library.adcolony.adsession.Partner
    }
    static a(com.adcolony.sdk.i, org.json.JSONObject):org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->S:org.json.JSONObject
    }
    private a(com.adcolony.sdk.c0):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "id"
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.i.a(int):boolean
    }
    static a(com.adcolony.sdk.i):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->M:boolean
    }
    static a(com.adcolony.sdk.i, com.adcolony.sdk.c0):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.i.c(com.adcolony.sdk.c0):boolean
    }
    static a(com.adcolony.sdk.i, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->M:boolean
    }
    static a(com.adcolony.sdk.i, boolean, boolean):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.i.a(boolean, boolean):boolean
    }
    private a(java.lang.String):boolean {
        // registers=5, insnsUnits=54, instructions=26, tries=0
        // const-string: "/adc3/"
        // const-string: "7bf3a1e7bbd31e612eda3310c2cdb8075c43c6b5"
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.adcolony.sdk.s0.a(java.lang.String, java.io.File):boolean
    }
    private a(org.json.JSONObject):boolean {
        // registers=6, insnsUnits=55, instructions=29, tries=0
        // const-string: "controller"
        // const-string: "sha1"
        // const-string: "Controller sha1 does not match, downloading new controller."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.i->G:boolean
        // field-ref: com.adcolony.sdk.i->t:org.json.JSONObject
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    private a(boolean):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.adcolony.sdk.i.a(boolean, boolean):boolean
    }
    private a(boolean, boolean):boolean {
        // registers=5, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.adcolony.sdk.i->J:boolean
        // field-ref: com.adcolony.sdk.i->G:boolean
        // invoke: com.adcolony.sdk.a.d():boolean
        // invoke: com.adcolony.sdk.i.J():boolean
        // invoke: com.adcolony.sdk.i.I():void
    }
    static b(com.adcolony.sdk.i):com.iab.omid.library.adcolony.adsession.Partner {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->R:com.iab.omid.library.adcolony.adsession.Partner
    }
    private b(com.adcolony.sdk.c0):void {
        // registers=5, insnsUnits=45, instructions=21, tries=0
        // const-string: "app_id"
        // const-string: "zone_ids"
        // const-string: "options"
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.AdColonyAppOptions.a():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.AdColonyAppOptions.d():org.json.JSONArray
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONArray):boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, org.json.JSONObject):boolean
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.d():void
    }
    static b(com.adcolony.sdk.i, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.c0):void
    }
    private b(org.json.JSONObject):void {
        // registers=5, insnsUnits=136, instructions=67, tries=0
        // const-string: "logging"
        // const-string: "send_level"
        // const-string: "log_private"
        // const-string: "print_level"
        // const-string: "modules"
        // const-string: "metadata"
        // const-string: "session_timeout"
        // const-string: "controller"
        // const-string: "version"
        // const-string: "signals_timeout"
        // const-string: "calculate_odt_timeout"
        // const-string: "async_odt_query"
        // const-string: "odt_config"
        // type-ref: com.adcolony.sdk.i$o
        // field-ref: com.adcolony.sdk.u0->O:boolean
        // field-ref: com.adcolony.sdk.b0->n:int
        // field-ref: com.adcolony.sdk.b0->e:boolean
        // field-ref: com.adcolony.sdk.b0->m:int
        // field-ref: com.adcolony.sdk.i->j:com.adcolony.sdk.b0
        // field-ref: com.adcolony.sdk.i->A:java.lang.String
        // field-ref: com.adcolony.sdk.i->T:long
        // field-ref: com.adcolony.sdk.i->T:long
        // field-ref: com.adcolony.sdk.i->U:long
        // field-ref: com.adcolony.sdk.i->U:long
        // field-ref: com.adcolony.sdk.i->V:boolean
        // field-ref: com.adcolony.sdk.i->V:boolean
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, int):int
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, int):int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String):org.json.JSONArray
        // invoke: com.adcolony.sdk.b0.b(org.json.JSONArray):void
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.a(org.json.JSONObject):void
        // invoke: com.adcolony.sdk.i.w():com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.n0.a(int):void
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, long):long
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, long):long
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.s.b():com.adcolony.sdk.s
        // invoke: org.json.JSONObject.optJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.i$o.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.s.a(org.json.JSONObject, com.adcolony.sdk.ADCFunction$Consumer):void
    }
    static b(com.adcolony.sdk.i, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->E:boolean
    }
    static c(com.adcolony.sdk.i, com.adcolony.sdk.c0):com.adcolony.sdk.c0 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->s:com.adcolony.sdk.c0
    }
    static c(com.adcolony.sdk.i):com.adcolony.sdk.d0 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
    }
    private c(com.adcolony.sdk.c0):boolean {
        // registers=6, insnsUnits=107, instructions=53, tries=1
        // const-string: "id"
        // const-string: "is_display_module"
        // const-string: ": during WebView initialization."
        // const-string: " Disabling AdColony."
        // type-ref: com.adcolony.sdk.i$j
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.d0.d():int
        // invoke: com.adcolony.sdk.i.a(int):boolean
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.i$j.<init>(com.adcolony.sdk.i, android.content.Context, boolean, com.adcolony.sdk.c0):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.RuntimeException.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.AdColony.disable():boolean
    }
    static c(com.adcolony.sdk.i, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->C:boolean
    }
    private c(org.json.JSONObject):boolean {
        // registers=5, insnsUnits=206, instructions=99, tries=3
        // const-string: "controller"
        // const-string: "url"
        // const-string: "sha1"
        // const-string: "status"
        // const-string: "pie"
        // const-string: "026ae9c9824b3e483fa6c71fa88f57ae27816141"
        // const-string: "disable"
        // const-string: "7bf3a1e7bbd31e612eda3310c2cdb8075c43c6b5"
        // const-string: "Launch server response with disabled status. Disabling AdColony "
        // const-string: "until next launch."
        // const-string: ""
        // const-string: "Missing controller status or URL. Disabling AdColony until next "
        // const-string: "launch."
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.i->x:java.lang.String
        // field-ref: com.adcolony.sdk.i->y:java.lang.String
        // field-ref: com.adcolony.sdk.i->z:java.lang.String
        // field-ref: com.adcolony.sdk.i->Z:java.lang.String
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->z:java.lang.String
        // field-ref: com.adcolony.sdk.u0->O:boolean
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.i->x:java.lang.String
        // field-ref: com.adcolony.sdk.i->z:java.lang.String
        // field-ref: com.adcolony.sdk.u0->O:boolean
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.x.g(org.json.JSONObject, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.AdColonyEventTracker.a():boolean
        // invoke: com.adcolony.sdk.AdColonyEventTracker.b():void
        // invoke: com.adcolony.sdk.i.b(org.json.JSONObject):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.delete():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.AdColony.disable():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    static d(com.adcolony.sdk.i):java.util.HashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->v:java.util.HashMap
    }
    static d(com.adcolony.sdk.i, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.i.b(com.adcolony.sdk.c0):void
    }
    static d(com.adcolony.sdk.i, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->K:boolean
    }
    static e(com.adcolony.sdk.i):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.i.I():void
    }
    private e(com.adcolony.sdk.c0):boolean {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.adcolony.sdk.i$p
        // field-ref: com.adcolony.sdk.i->p:com.adcolony.sdk.AdColonyRewardListener
        // invoke: com.adcolony.sdk.i$p.<init>(com.adcolony.sdk.i, com.adcolony.sdk.c0):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    static e(com.adcolony.sdk.i, com.adcolony.sdk.c0):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.i.e(com.adcolony.sdk.c0):boolean
    }
    static f(com.adcolony.sdk.i):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->O:int
    }
    private f(com.adcolony.sdk.c0):void {
        // registers=5, insnsUnits=47, instructions=24, tries=0
        // const-string: "zone_id"
        // type-ref: com.adcolony.sdk.AdColonyZone
        // type-ref: com.adcolony.sdk.AdColonyZone
        // field-ref: com.adcolony.sdk.i->D:boolean
        // field-ref: com.adcolony.sdk.i->u:java.util.HashMap
        // field-ref: com.adcolony.sdk.i->u:java.util.HashMap
        // field-ref: com.adcolony.sdk.i->u:java.util.HashMap
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyZone.<init>(java.lang.String):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyZone.a(com.adcolony.sdk.c0):void
    }
    static f(com.adcolony.sdk.i, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.i.f(com.adcolony.sdk.c0):void
    }
    static g(com.adcolony.sdk.i):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.i.J():boolean
    }
    static h(com.adcolony.sdk.i):com.adcolony.sdk.AdColonyRewardListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->p:com.adcolony.sdk.AdColonyRewardListener
    }
    static i(com.adcolony.sdk.i):com.adcolony.sdk.n0 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->d:com.adcolony.sdk.n0
    }
    static j(com.adcolony.sdk.i):com.adcolony.sdk.c0 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->s:com.adcolony.sdk.c0
    }
    static k(com.adcolony.sdk.i):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->F:boolean
    }
    static l(com.adcolony.sdk.i):com.adcolony.sdk.o {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->f:com.adcolony.sdk.o
    }
    static m(com.adcolony.sdk.i):com.adcolony.sdk.AdColonyAppOptions {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
    }
    static n(com.adcolony.sdk.i):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->K:boolean
    }
    static o(com.adcolony.sdk.i):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->L:boolean
    }
    static p(com.adcolony.sdk.i):com.adcolony.sdk.q {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->c:com.adcolony.sdk.q
    }
    static q(com.adcolony.sdk.i):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.i.K():void
    }
    A():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->v:java.util.HashMap
    }
    B():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->u:java.util.HashMap
    }
    C():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
    }
    D():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->C:boolean
    }
    E():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->D:boolean
    }
    F():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->V:boolean
    }
    G():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->E:boolean
    }
    H():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->B:boolean
    }
    a():android.content.Context {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.a.b():android.content.Context
    }
    a(com.adcolony.sdk.AdColonyAdView):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->n:com.adcolony.sdk.AdColonyAdView
    }
    a(com.adcolony.sdk.AdColonyAppOptions):void {
        // registers=7, insnsUnits=97, instructions=50, tries=2
        // type-ref: java.util.Map$Entry
        // type-ref: com.adcolony.sdk.AdColonyInterstitial
        // field-ref: com.adcolony.sdk.i->e:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.i->e:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.i->e:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.i->E:boolean
        // field-ref: com.adcolony.sdk.i->u:java.util.HashMap
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d.a():java.util.concurrent.ConcurrentHashMap
        // invoke: com.adcolony.sdk.d.a():java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.adcolony.sdk.AdColonyInterstitial.getListener():com.adcolony.sdk.AdColonyInterstitialListener
        // invoke: com.adcolony.sdk.AdColonyInterstitial.a(boolean):void
        // invoke: com.adcolony.sdk.AdColonyInterstitialListener.onExpiring(com.adcolony.sdk.AdColonyInterstitial):void
        // invoke: com.adcolony.sdk.d.a():java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.AdColony.a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions):void
        // invoke: com.adcolony.sdk.i.a(int):boolean
        // invoke: java.util.HashMap.clear():void
        // invoke: com.adcolony.sdk.d0.a():void
        // invoke: com.adcolony.sdk.i.a(boolean, boolean):boolean
    }
    a(com.adcolony.sdk.AdColonyAppOptions, boolean):void {
        // registers=7, insnsUnits=483, instructions=211, tries=0
        // const-string: "026ae9c9824b3e483fa6c71fa88f57ae27816141"
        // const-string: "7bf3a1e7bbd31e612eda3310c2cdb8075c43c6b5"
        // const-string: "sdkVersion"
        // const-string: "Module.load"
        // const-string: "Module.unload"
        // const-string: "AdColony.on_configured"
        // const-string: "AdColony.get_app_info"
        // const-string: "AdColony.v4vc_reward"
        // const-string: "AdColony.zone_info"
        // const-string: "AdColony.probe_launch_server"
        // const-string: "Crypto.sha1"
        // const-string: "Crypto.crc32"
        // const-string: "Crypto.uuid"
        // const-string: "Device.query_advertiser_info"
        // const-string: "AdColony.controller_version"
        // const-string: "AdColony.provide_signals"
        // const-string: "AdColony.odt_calculate"
        // const-string: "AdColony.odt_cache"
        // type-ref: com.adcolony.sdk.d0
        // type-ref: com.adcolony.sdk.j
        // type-ref: com.adcolony.sdk.n
        // type-ref: com.adcolony.sdk.q
        // type-ref: com.adcolony.sdk.n0
        // type-ref: com.adcolony.sdk.d
        // type-ref: com.adcolony.sdk.o
        // type-ref: com.adcolony.sdk.u
        // type-ref: com.adcolony.sdk.b0
        // type-ref: com.adcolony.sdk.o0
        // type-ref: com.adcolony.sdk.q0
        // type-ref: com.adcolony.sdk.g0
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.i$k
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.i$r
        // type-ref: com.adcolony.sdk.i$s
        // type-ref: com.adcolony.sdk.i$t
        // type-ref: com.adcolony.sdk.i$u
        // type-ref: com.adcolony.sdk.i$v
        // type-ref: com.adcolony.sdk.i$w
        // type-ref: com.adcolony.sdk.i$x
        // type-ref: com.adcolony.sdk.i$y
        // type-ref: com.adcolony.sdk.i$a
        // type-ref: com.adcolony.sdk.i$b
        // type-ref: com.adcolony.sdk.i$c
        // type-ref: com.adcolony.sdk.i$d
        // type-ref: com.adcolony.sdk.i$e
        // type-ref: com.adcolony.sdk.i$f
        // type-ref: com.adcolony.sdk.i$g
        // type-ref: com.adcolony.sdk.i$h
        // field-ref: com.adcolony.sdk.i->D:boolean
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
        // field-ref: com.adcolony.sdk.i->a:com.adcolony.sdk.j
        // field-ref: com.adcolony.sdk.i->k:com.adcolony.sdk.n
        // field-ref: com.adcolony.sdk.i->c:com.adcolony.sdk.q
        // field-ref: com.adcolony.sdk.i->d:com.adcolony.sdk.n0
        // field-ref: com.adcolony.sdk.i->e:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.i->f:com.adcolony.sdk.o
        // field-ref: com.adcolony.sdk.i->g:com.adcolony.sdk.u
        // field-ref: com.adcolony.sdk.i->j:com.adcolony.sdk.b0
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->h:com.adcolony.sdk.q0
        // field-ref: com.adcolony.sdk.i->l:com.adcolony.sdk.g0
        // field-ref: com.adcolony.sdk.i->w:java.lang.String
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->H:boolean
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->I:boolean
        // field-ref: com.adcolony.sdk.i->H:boolean
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->k:com.adcolony.sdk.n
        // field-ref: com.adcolony.sdk.i->G:boolean
        // field-ref: com.adcolony.sdk.i->H:boolean
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->t:org.json.JSONObject
        // field-ref: com.adcolony.sdk.i->G:boolean
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->K:boolean
        // field-ref: com.adcolony.sdk.i->L:boolean
        // invoke: com.adcolony.sdk.d0.<init>():void
        // invoke: com.adcolony.sdk.j.<init>():void
        // invoke: com.adcolony.sdk.n.<init>():void
        // invoke: com.adcolony.sdk.n.I():void
        // invoke: com.adcolony.sdk.q.<init>():void
        // invoke: com.adcolony.sdk.q.b():void
        // invoke: com.adcolony.sdk.n0.<init>():void
        // invoke: com.adcolony.sdk.n0.c():void
        // invoke: com.adcolony.sdk.d.<init>():void
        // invoke: com.adcolony.sdk.d.e():void
        // invoke: com.adcolony.sdk.o.<init>():void
        // invoke: com.adcolony.sdk.u.<init>():void
        // invoke: com.adcolony.sdk.u.b():void
        // invoke: com.adcolony.sdk.b0.<init>():void
        // invoke: com.adcolony.sdk.b0.b():void
        // invoke: com.adcolony.sdk.o0.<init>():void
        // invoke: com.adcolony.sdk.o0.e():boolean
        // invoke: com.adcolony.sdk.q0.<init>():void
        // invoke: com.adcolony.sdk.q0.a():void
        // invoke: com.adcolony.sdk.g0.<init>():void
        // invoke: com.adcolony.sdk.g0.a():java.lang.String
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.AdColony.a(android.content.Context, com.adcolony.sdk.AdColonyAppOptions):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.c(java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.n.D():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.s.b():com.adcolony.sdk.s
        // invoke: com.adcolony.sdk.i$k.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.s.a(com.adcolony.sdk.s$c):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.c(java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.i.b(org.json.JSONObject):void
        // invoke: com.adcolony.sdk.i.a(boolean):boolean
        // invoke: com.adcolony.sdk.i.L():void
        // invoke: com.adcolony.sdk.i$r.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$s.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$t.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$u.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$v.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$w.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$x.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$y.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$a.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$b.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$c.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$d.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$e.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$f.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.i$g.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0):void
        // invoke: com.adcolony.sdk.s0.a(com.adcolony.sdk.o0):int
        // invoke: com.adcolony.sdk.i$h.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    a(com.adcolony.sdk.AdColonyInterstitial):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->o:com.adcolony.sdk.AdColonyInterstitial
    }
    a(com.adcolony.sdk.AdColonyRewardListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->p:com.adcolony.sdk.AdColonyRewardListener
    }
    a(com.adcolony.sdk.c):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->m:com.adcolony.sdk.c
    }
    public a(com.adcolony.sdk.p, com.adcolony.sdk.c0, java.util.Map):void {
        // registers=8, insnsUnits=227, instructions=106, tries=0
        // const-string: "Parsing launch response"
        // const-string: "sdkVersion"
        // const-string: "026ae9c9824b3e483fa6c71fa88f57ae27816141"
        // const-string: "Incomplete or disabled launch server response. "
        // const-string: "Disabling AdColony until next launch."
        // const-string: "url"
        // const-string: "7bf3a1e7bbd31e612eda3310c2cdb8075c43c6b5"
        // const-string: "filepath"
        // const-string: "WebServices.download"
        // const-string: "Downloaded controller sha1 does not match, retrying."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // type-ref: com.adcolony.sdk.p
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.i$m
        // field-ref: com.adcolony.sdk.p->n:java.lang.String
        // field-ref: com.adcolony.sdk.i->Y:java.lang.String
        // field-ref: com.adcolony.sdk.p->p:boolean
        // field-ref: com.adcolony.sdk.p->o:java.lang.String
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->G:boolean
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.i->x:java.lang.String
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->c:com.adcolony.sdk.q
        // field-ref: com.adcolony.sdk.i->t:org.json.JSONObject
        // field-ref: com.adcolony.sdk.p->n:java.lang.String
        // field-ref: com.adcolony.sdk.i->x:java.lang.String
        // field-ref: com.adcolony.sdk.i->y:java.lang.String
        // field-ref: com.adcolony.sdk.u0->O:boolean
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.i->G:boolean
        // field-ref: com.adcolony.sdk.i->J:boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.x.a(java.lang.String, java.lang.String):org.json.JSONObject
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.D():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.j(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.i.c(org.json.JSONObject):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.i.b(boolean):void
        // invoke: com.adcolony.sdk.i.a(org.json.JSONObject):boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.adcolony.sdk.o0.a():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.p.<init>(com.adcolony.sdk.c0, com.adcolony.sdk.p$a):void
        // invoke: com.adcolony.sdk.q.a(com.adcolony.sdk.p):void
        // invoke: com.adcolony.sdk.i.M():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.i.a(java.lang.String):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.i.M():void
        // invoke: com.adcolony.sdk.i$m.<init>(com.adcolony.sdk.i):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
    }
    a(int):boolean {
        // registers=7, insnsUnits=63, instructions=32, tries=0
        // type-ref: com.adcolony.sdk.u0
        // type-ref: com.adcolony.sdk.i$n
        // type-ref: android.os.Handler
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
        // field-ref: com.adcolony.sdk.i->v:java.util.HashMap
        // invoke: com.adcolony.sdk.d0.a(int):com.adcolony.sdk.f0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.u0.z():boolean
        // invoke: com.adcolony.sdk.i$n.<init>(com.adcolony.sdk.i, com.adcolony.sdk.u0):void
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.prepare():void
        // invoke: android.os.Handler.<init>():void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: java.lang.Runnable.run():void
    }
    a(android.content.Context, com.adcolony.sdk.c0):boolean {
        // registers=10, insnsUnits=225, instructions=112, tries=1
        // const-string: "Amazon"
        // const-string: ""
        // const-string: "Advertising ID is not available. Collecting Android ID instead of"
        // const-string: " Advertising ID."
        // const-string: "Google Play Services is out of date, please update to GPS 4.0+. "
        // const-string: "Collecting Android ID instead of Advertising ID."
        // const-string: "advertisingId"
        // const-string: "advertiser_id"
        // const-string: "limit_ad_tracking"
        // const-string: "Google Play Services ads dependencies are missing. Collecting "
        // const-string: "Android ID instead of Advertising ID."
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // field-ref: android.os.Build->MANUFACTURER:java.lang.String
        // field-ref: com.adcolony.sdk.m0->e:java.util.HashMap
        // field-ref: com.adcolony.sdk.z->g:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.i.o():com.adcolony.sdk.b0
        // invoke: com.adcolony.sdk.b0.a():com.adcolony.sdk.m0
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.c():java.lang.String
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.d():boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.a(java.lang.String):void
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.b():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.b(boolean):void
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.a(boolean):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.b():java.lang.String
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.v():boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    b():com.adcolony.sdk.d {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.i->e:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.i->e:com.adcolony.sdk.d
        // field-ref: com.adcolony.sdk.i->e:com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.d.<init>():void
        // invoke: com.adcolony.sdk.d.e():void
    }
    b(com.adcolony.sdk.AdColonyAppOptions):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
    }
    b(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->w:java.lang.String
    }
    b(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->D:boolean
    }
    c():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->S:org.json.JSONObject
    }
    c(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->C:boolean
    }
    d():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->A:java.lang.String
    }
    d(com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->s:com.adcolony.sdk.c0
    }
    d(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->F:boolean
    }
    e():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->U:long
    }
    e(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->B:boolean
    }
    f():com.adcolony.sdk.AdColonyInterstitial {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->o:com.adcolony.sdk.AdColonyInterstitial
    }
    g():com.adcolony.sdk.AdColonyAdView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->n:com.adcolony.sdk.AdColonyAdView
    }
    h():com.adcolony.sdk.c {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->m:com.adcolony.sdk.c
    }
    i():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->q:java.util.HashMap
    }
    j():com.adcolony.sdk.n {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.n
        // field-ref: com.adcolony.sdk.i->k:com.adcolony.sdk.n
        // field-ref: com.adcolony.sdk.i->k:com.adcolony.sdk.n
        // field-ref: com.adcolony.sdk.i->k:com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.<init>():void
        // invoke: com.adcolony.sdk.n.I():void
    }
    k():com.adcolony.sdk.o {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.adcolony.sdk.o
        // field-ref: com.adcolony.sdk.i->f:com.adcolony.sdk.o
        // field-ref: com.adcolony.sdk.i->f:com.adcolony.sdk.o
        // field-ref: com.adcolony.sdk.i->f:com.adcolony.sdk.o
        // invoke: com.adcolony.sdk.o.<init>():void
    }
    l():com.adcolony.sdk.q {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.adcolony.sdk.q
        // field-ref: com.adcolony.sdk.i->c:com.adcolony.sdk.q
        // field-ref: com.adcolony.sdk.i->c:com.adcolony.sdk.q
        // field-ref: com.adcolony.sdk.i->c:com.adcolony.sdk.q
        // invoke: com.adcolony.sdk.q.<init>():void
    }
    m():com.adcolony.sdk.u {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.u
        // field-ref: com.adcolony.sdk.i->g:com.adcolony.sdk.u
        // field-ref: com.adcolony.sdk.i->g:com.adcolony.sdk.u
        // field-ref: com.adcolony.sdk.i->g:com.adcolony.sdk.u
        // invoke: com.adcolony.sdk.u.<init>():void
        // invoke: com.adcolony.sdk.u.b():void
    }
    n():org.json.JSONObject {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->t:org.json.JSONObject
    }
    o():com.adcolony.sdk.b0 {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.b0
        // field-ref: com.adcolony.sdk.i->j:com.adcolony.sdk.b0
        // field-ref: com.adcolony.sdk.i->j:com.adcolony.sdk.b0
        // field-ref: com.adcolony.sdk.i->j:com.adcolony.sdk.b0
        // invoke: com.adcolony.sdk.b0.<init>():void
        // invoke: com.adcolony.sdk.b0.b():void
    }
    p():com.adcolony.sdk.d0 {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.d0
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
        // field-ref: com.adcolony.sdk.i->b:com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.<init>():void
        // invoke: com.adcolony.sdk.d0.a():void
    }
    q():com.adcolony.sdk.g0 {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.adcolony.sdk.g0
        // field-ref: com.adcolony.sdk.i->l:com.adcolony.sdk.g0
        // field-ref: com.adcolony.sdk.i->l:com.adcolony.sdk.g0
        // field-ref: com.adcolony.sdk.i->l:com.adcolony.sdk.g0
        // invoke: com.adcolony.sdk.g0.<init>():void
    }
    r():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->w:java.lang.String
    }
    s():com.iab.omid.library.adcolony.adsession.Partner {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->R:com.iab.omid.library.adcolony.adsession.Partner
    }
    t():com.adcolony.sdk.AdColonyAppOptions {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
        // field-ref: com.adcolony.sdk.i->r:com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.<init>():void
    }
    u():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->Z:java.lang.String
    }
    v():com.adcolony.sdk.AdColonyRewardListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->p:com.adcolony.sdk.AdColonyRewardListener
    }
    w():com.adcolony.sdk.n0 {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.n0
        // field-ref: com.adcolony.sdk.i->d:com.adcolony.sdk.n0
        // field-ref: com.adcolony.sdk.i->d:com.adcolony.sdk.n0
        // field-ref: com.adcolony.sdk.i->d:com.adcolony.sdk.n0
        // invoke: com.adcolony.sdk.n0.<init>():void
        // invoke: com.adcolony.sdk.n0.c():void
    }
    x():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.i->T:long
    }
    y():com.adcolony.sdk.o0 {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // field-ref: com.adcolony.sdk.i->i:com.adcolony.sdk.o0
        // invoke: com.adcolony.sdk.o0.<init>():void
        // invoke: com.adcolony.sdk.o0.e():boolean
    }
    z():com.adcolony.sdk.q0 {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.q0
        // field-ref: com.adcolony.sdk.i->h:com.adcolony.sdk.q0
        // field-ref: com.adcolony.sdk.i->h:com.adcolony.sdk.q0
        // field-ref: com.adcolony.sdk.i->h:com.adcolony.sdk.q0
        // invoke: com.adcolony.sdk.q0.<init>():void
        // invoke: com.adcolony.sdk.q0.a():void
    }
}
