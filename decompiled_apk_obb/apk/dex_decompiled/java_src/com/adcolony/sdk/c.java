package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class c extends android.widget.FrameLayout {
    private java.util.HashMap a;
    private java.util.HashMap b;
    private java.util.HashMap c;
    private java.util.HashMap d;
    private java.util.HashMap e;
    private java.util.HashMap f;
    private java.util.HashMap g;
    private int h;
    private int i;
    private int j;
    private int k;
    private java.lang.String l;
    boolean m;
    boolean n;
    private float o;
    private double p;
    private int q;
    private int r;
    private java.util.ArrayList s;
    private java.util.ArrayList t;
    private boolean u;
    private boolean v;
    private boolean w;
    private com.iab.omid.library.adcolony.adsession.AdSession x;
    android.content.Context y;
    android.widget.VideoView z;

    <init>(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.adcolony.sdk.c->o:float
        // field-ref: com.adcolony.sdk.c->p:double
        // field-ref: com.adcolony.sdk.c->q:int
        // field-ref: com.adcolony.sdk.c->r:int
        // field-ref: com.adcolony.sdk.c->y:android.content.Context
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout.setBackgroundColor(int):void
    }
    static a(com.adcolony.sdk.c, double):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->p:double
    }
    static a(com.adcolony.sdk.c, float):float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->o:float
    }
    static a(com.adcolony.sdk.c, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->q:int
    }
    static a(com.adcolony.sdk.c):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
    }
    private a(float, double):void {
        // registers=7, insnsUnits=42, instructions=19, tries=0
        // const-string: "id"
        // const-string: "ad_session_id"
        // const-string: "exposure"
        // const-string: "volume"
        // const-string: "AdContainer.on_exposure_change"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.c->j:int
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
        // field-ref: com.adcolony.sdk.c->k:int
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    private a(int, int, com.adcolony.sdk.u0):void {
        // registers=8, insnsUnits=85, instructions=42, tries=0
        // const-string: "app_orientation"
        // const-string: "width"
        // const-string: "height"
        // const-string: "x"
        // const-string: "y"
        // const-string: "ad_session_id"
        // const-string: "MRAID.on_size_change"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
        // field-ref: com.adcolony.sdk.c->k:int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.s0.e():java.lang.String
        // invoke: com.adcolony.sdk.s0.d(java.lang.String):int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.u0.m():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.u0.l():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    static a(com.adcolony.sdk.c, float, double):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.c.a(float, double):void
    }
    static a(com.adcolony.sdk.c, int, int, com.adcolony.sdk.u0):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.c.a(int, int, com.adcolony.sdk.u0):void
    }
    private a(boolean):void {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // type-ref: com.adcolony.sdk.c$j
        // type-ref: com.adcolony.sdk.c$a
        // type-ref: java.lang.Thread
        // invoke: com.adcolony.sdk.c$j.<init>(com.adcolony.sdk.c, boolean):void
        // invoke: com.adcolony.sdk.c$a.<init>(com.adcolony.sdk.c, java.lang.Runnable):void
        // invoke: java.lang.Thread.<init>(java.lang.Runnable):void
        // invoke: java.lang.Thread.start():void
    }
    static b(com.adcolony.sdk.c):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->q:int
    }
    static b(com.adcolony.sdk.c, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->r:int
    }
    static c(com.adcolony.sdk.c):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->r:int
    }
    static d(com.adcolony.sdk.c):float {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->o:float
    }
    static e(com.adcolony.sdk.c):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->p:double
    }
    a(com.adcolony.sdk.c0):com.adcolony.sdk.v {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // const-string: "id"
        // type-ref: com.adcolony.sdk.v
        // field-ref: com.adcolony.sdk.c->y:android.content.Context
        // field-ref: com.adcolony.sdk.c->e:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.v.<init>(android.content.Context, com.adcolony.sdk.c0, int, com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.v.a():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    a():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
    }
    a(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->i:int
    }
    a(android.view.View):void {
        // registers=3, insnsUnits=10, instructions=5, tries=1
        // field-ref: com.adcolony.sdk.c->x:com.iab.omid.library.adcolony.adsession.AdSession
        // invoke: com.iab.omid.library.adcolony.adsession.AdSession.removeFriendlyObstruction(android.view.View):void
    }
    a(android.view.View, com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose):void {
        // registers=5, insnsUnits=11, instructions=6, tries=1
        // field-ref: com.adcolony.sdk.c->x:com.iab.omid.library.adcolony.adsession.AdSession
        // invoke: com.iab.omid.library.adcolony.adsession.AdSession.addFriendlyObstruction(android.view.View, com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose, java.lang.String):void
    }
    a(com.iab.omid.library.adcolony.adsession.AdSession):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.adcolony.sdk.c->x:com.iab.omid.library.adcolony.adsession.AdSession
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // invoke: com.adcolony.sdk.c.a(java.util.Map):void
    }
    a(java.util.Map):void {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: android.view.View
        // field-ref: com.adcolony.sdk.c->x:com.iab.omid.library.adcolony.adsession.AdSession
        // field-ref: com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose->OTHER:com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.adcolony.sdk.c.a(android.view.View, com.iab.omid.library.adcolony.adsession.FriendlyObstructionPurpose):void
    }
    b():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->i:int
    }
    b(com.adcolony.sdk.c0):android.view.View {
        // registers=10, insnsUnits=153, instructions=72, tries=0
        // const-string: "id"
        // const-string: "editable"
        // const-string: "button"
        // type-ref: com.adcolony.sdk.r
        // type-ref: com.adcolony.sdk.r0
        // type-ref: com.adcolony.sdk.r0
        // field-ref: com.adcolony.sdk.c->y:android.content.Context
        // field-ref: com.adcolony.sdk.c->d:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->f:java.util.HashMap
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.adcolony.sdk.c->y:android.content.Context
        // field-ref: com.adcolony.sdk.c->b:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->f:java.util.HashMap
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // field-ref: com.adcolony.sdk.c->y:android.content.Context
        // field-ref: com.adcolony.sdk.c->b:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->f:java.util.HashMap
        // field-ref: java.lang.Boolean->FALSE:java.lang.Boolean
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.r.<init>(android.content.Context, com.adcolony.sdk.c0, int, com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.r.a():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.r0.<init>(android.content.Context, com.adcolony.sdk.c0, int, com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.r0.a():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.r0.<init>(android.content.Context, int, com.adcolony.sdk.c0, int, com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.r0.a():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    b(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->h:int
    }
    b(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->u:boolean
    }
    c():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->j:int
    }
    c(com.adcolony.sdk.c0):com.adcolony.sdk.t0 {
        // registers=5, insnsUnits=39, instructions=18, tries=0
        // const-string: "id"
        // type-ref: com.adcolony.sdk.t0
        // field-ref: com.adcolony.sdk.c->y:android.content.Context
        // field-ref: com.adcolony.sdk.c->a:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.t0.<init>(android.content.Context, com.adcolony.sdk.c0, int, com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.t0.d():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    c(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->w:boolean
    }
    d():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->h:int
    }
    d(com.adcolony.sdk.c0):com.adcolony.sdk.u0 {
        // registers=12, insnsUnits=178, instructions=87, tries=1
        // const-string: "id"
        // const-string: "is_module"
        // const-string: "module_id"
        // const-string: "Module WebView created with invalid id"
        // const-string: "mraid_module_id"
        // const-string: ": during WebView initialization."
        // const-string: " Disabling AdColony."
        // type-ref: com.adcolony.sdk.u0
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.u0
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.c->y:android.content.Context
        // field-ref: com.adcolony.sdk.c->c:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.A():java.util.HashMap
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.u0.a(com.adcolony.sdk.c0, int, com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.i.p():com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.d0.d():int
        // invoke: com.adcolony.sdk.u0.<init>(android.content.Context, com.adcolony.sdk.c0, int, int, com.adcolony.sdk.c):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.u0.d():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.u0.c():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.d():void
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
    d(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->v:boolean
    }
    e():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
    }
    e(com.adcolony.sdk.c0):boolean {
        // registers=6, insnsUnits=78, instructions=39, tries=0
        // const-string: "id"
        // const-string: ""
        // type-ref: android.view.View
        // type-ref: com.adcolony.sdk.v
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->e:java.util.HashMap
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.c0.c():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.d.a(java.lang.String, java.lang.String):void
    }
    f():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->d:java.util.HashMap
    }
    f(com.adcolony.sdk.c0):boolean {
        // registers=6, insnsUnits=109, instructions=55, tries=0
        // const-string: "id"
        // const-string: ""
        // type-ref: android.view.View
        // type-ref: java.lang.Boolean
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->f:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->d:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->b:java.util.HashMap
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.c0.c():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.d.a(java.lang.String, java.lang.String):void
    }
    g():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->f:java.util.HashMap
    }
    g(com.adcolony.sdk.c0):boolean {
        // registers=6, insnsUnits=90, instructions=44, tries=0
        // const-string: "id"
        // const-string: ""
        // type-ref: android.view.View
        // type-ref: com.adcolony.sdk.t0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->a:java.util.HashMap
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.t0.c():boolean
        // invoke: com.adcolony.sdk.t0.j():void
        // invoke: com.adcolony.sdk.t0.a():void
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.c0.c():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.d.a(java.lang.String, java.lang.String):void
    }
    h():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->e:java.util.HashMap
    }
    h(com.adcolony.sdk.c0):boolean {
        // registers=7, insnsUnits=89, instructions=44, tries=0
        // const-string: "id"
        // const-string: ""
        // type-ref: android.view.View
        // type-ref: com.adcolony.sdk.u0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->c:java.util.HashMap
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.p():com.adcolony.sdk.d0
        // invoke: com.adcolony.sdk.u0.d():int
        // invoke: com.adcolony.sdk.d0.a(int):com.adcolony.sdk.f0
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: com.adcolony.sdk.c0.c():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.d.a(java.lang.String, java.lang.String):void
    }
    i():java.util.ArrayList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
    }
    i(com.adcolony.sdk.c0):boolean {
        // registers=4, insnsUnits=32, instructions=18, tries=0
        // const-string: "container_id"
        // const-string: "ad_session_id"
        // field-ref: com.adcolony.sdk.c->j:int
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    j():java.util.ArrayList {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
    }
    j(com.adcolony.sdk.c0):void {
        // registers=14, insnsUnits=410, instructions=189, tries=0
        // const-string: "transparent"
        // const-string: "id"
        // const-string: "width"
        // const-string: "height"
        // const-string: "module_id"
        // const-string: "viewability_enabled"
        // const-string: "VideoView.create"
        // const-string: "VideoView.destroy"
        // const-string: "WebView.create"
        // const-string: "WebView.destroy"
        // const-string: "TextView.create"
        // const-string: "TextView.destroy"
        // const-string: "ImageView.create"
        // const-string: "ImageView.destroy"
        // const-string: "advanced_viewability"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.adcolony.sdk.c$b
        // type-ref: com.adcolony.sdk.c$c
        // type-ref: com.adcolony.sdk.c$d
        // type-ref: com.adcolony.sdk.c$e
        // type-ref: com.adcolony.sdk.c$f
        // type-ref: com.adcolony.sdk.c$g
        // type-ref: com.adcolony.sdk.c$h
        // type-ref: com.adcolony.sdk.c$i
        // type-ref: android.widget.VideoView
        // field-ref: com.adcolony.sdk.c->a:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->b:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->c:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->d:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->e:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->f:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->g:java.util.HashMap
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->j:int
        // field-ref: com.adcolony.sdk.c->h:int
        // field-ref: com.adcolony.sdk.c->i:int
        // field-ref: com.adcolony.sdk.c->k:int
        // field-ref: com.adcolony.sdk.c->n:boolean
        // field-ref: com.adcolony.sdk.c->j:int
        // field-ref: com.adcolony.sdk.c->u:boolean
        // field-ref: com.adcolony.sdk.c->h:int
        // field-ref: com.adcolony.sdk.c->i:int
        // field-ref: com.adcolony.sdk.c->h:int
        // field-ref: com.adcolony.sdk.c->i:int
        // field-ref: com.adcolony.sdk.c->h:int
        // field-ref: com.adcolony.sdk.c->i:int
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->s:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->t:java.util.ArrayList
        // field-ref: com.adcolony.sdk.c->y:android.content.Context
        // field-ref: com.adcolony.sdk.c->z:android.widget.VideoView
        // field-ref: com.adcolony.sdk.c->z:android.widget.VideoView
        // field-ref: com.adcolony.sdk.c->n:boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: android.widget.FrameLayout.setBackgroundColor(int):void
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.s():int
        // invoke: com.adcolony.sdk.i.t():com.adcolony.sdk.AdColonyAppOptions
        // invoke: com.adcolony.sdk.AdColonyAppOptions.getMultiWindowEnabled():boolean
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.r():int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.s0.e(android.content.Context):int
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.r():int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.adcolony.sdk.c$b.<init>(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c$c.<init>(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c$d.<init>(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c$e.<init>(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c$f.<init>(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c$g.<init>(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c$h.<init>(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c$i.<init>(com.adcolony.sdk.c):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.widget.VideoView.<init>(android.content.Context):void
        // invoke: android.widget.VideoView.setVisibility(int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: android.widget.FrameLayout.setClipToPadding(boolean):void
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.a(boolean):void
    }
    k():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->k:int
    }
    l():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->b:java.util.HashMap
    }
    m():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->a:java.util.HashMap
    }
    n():java.util.HashMap {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->c:java.util.HashMap
    }
    o():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->v:boolean
    }
    public onInterceptTouchEvent(android.view.MotionEvent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=18, insnsUnits=320, instructions=158, tries=0
        // const-string: "view_id"
        // const-string: "ad_session_id"
        // const-string: "container_x"
        // const-string: "container_y"
        // const-string: "view_x"
        // const-string: "view_y"
        // const-string: "id"
        // const-string: "AdContainer.on_touch_began"
        // const-string: "AdContainer.on_touch_ended"
        // const-string: "x"
        // const-string: "y"
        // const-string: "AdContainer.on_touch_cancelled"
        // const-string: "AdContainer.on_touch_moved"
        // type-ref: com.adcolony.sdk.AdColonyAdView
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.AdColonyAdView
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
        // field-ref: com.adcolony.sdk.c->j:int
        // field-ref: com.adcolony.sdk.c->u:boolean
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
        // field-ref: com.adcolony.sdk.c->k:int
        // field-ref: com.adcolony.sdk.c->k:int
        // field-ref: com.adcolony.sdk.c->k:int
        // field-ref: com.adcolony.sdk.c->k:int
        // field-ref: com.adcolony.sdk.c->u:boolean
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
        // field-ref: com.adcolony.sdk.c->k:int
        // field-ref: com.adcolony.sdk.c->k:int
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.d.b():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.d.b():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    p():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->u:boolean
    }
    q():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.c->w:boolean
    }
    r():void {
        // registers=5, insnsUnits=24, instructions=11, tries=0
        // const-string: "id"
        // const-string: "AdSession.on_error"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.c->l:java.lang.String
        // field-ref: com.adcolony.sdk.c->k:int
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
}
