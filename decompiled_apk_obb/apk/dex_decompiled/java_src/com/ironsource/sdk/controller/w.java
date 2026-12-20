package com.ironsource.sdk.controller;
// from classes2.dex
public class w extends android.webkit.WebView implements android.webkit.DownloadListener, com.ironsource.sdk.controller.m, com.ironsource.sdk.k.c {
    private static java.lang.String ab;
    private static java.lang.String ac;
    public static java.lang.String b;
    public static java.lang.String c;
    public static java.lang.String d;
    private static int z;
    private final java.lang.String A;
    private java.lang.String B;
    private java.lang.String C;
    private java.util.Map D;
    private com.ironsource.sdk.k.b E;
    private boolean F;
    private boolean G;
    private android.os.CountDownTimer H;
    private int I;
    private int J;
    private java.lang.String K;
    private android.widget.FrameLayout L;
    private android.webkit.WebChromeClient$CustomViewCallback M;
    private com.ironsource.sdk.j.a.d N;
    private com.ironsource.sdk.j.a.c O;
    private com.ironsource.sdk.j.e P;
    private com.ironsource.sdk.j.a.b Q;
    private java.lang.Boolean R;
    private java.lang.Object S;
    private android.os.Handler T;
    private boolean U;
    private com.ironsource.sdk.controller.j V;
    private com.ironsource.sdk.controller.e W;
    java.lang.String a;
    private com.ironsource.sdk.service.Connectivity.b aa;
    com.ironsource.sdk.controller.w$b e;
    public android.os.CountDownTimer f;
    com.ironsource.sdk.controller.w$a g;
    android.view.View h;
    android.widget.FrameLayout i;
    com.ironsource.sdk.controller.w$g j;
    java.lang.String k;
    java.lang.String l;
    com.ironsource.sdk.controller.f m;
    com.ironsource.sdk.controller.v n;
    com.ironsource.sdk.g.b o;
    com.ironsource.sdk.controller.q p;
    com.ironsource.sdk.controller.r q;
    com.ironsource.sdk.controller.u r;
    com.ironsource.sdk.controller.k s;
    com.ironsource.sdk.controller.a t;
    com.ironsource.sdk.controller.l u;
    com.ironsource.sdk.controller.x v;
    com.ironsource.sdk.controller.c w;
    com.ironsource.sdk.j.g x;
    private java.lang.String y;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, com.ironsource.sdk.controller.j, com.ironsource.sdk.controller.c, com.ironsource.sdk.controller.e):void {
        // registers=8, insnsUnits=363, instructions=159, tries=1
        // const-string: "IronSource"
        // const-string: "We're sorry, some error occurred. we will investigate it"
        // const-string: "top-right"
        // const-string: "C'tor"
        // const-string: "/data/data/org.itri.html5webview/databases/"
        // const-string: "setWebSettings - "
        // const-string: "Android"
        // const-string: "GenerateTokenForMessaging"
        // type-ref: com.ironsource.sdk.controller.w
        // type-ref: java.lang.Object
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.ironsource.sdk.g.b
        // type-ref: com.ironsource.sdk.controller.f
        // type-ref: com.ironsource.sdk.controller.w$a
        // type-ref: com.ironsource.sdk.controller.w$i
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.controller.t
        // type-ref: com.ironsource.sdk.controller.w$d
        // type-ref: com.ironsource.sdk.controller.d
        // type-ref: com.ironsource.sdk.controller.h
        // type-ref: com.ironsource.sdk.controller.s
        // type-ref: com.ironsource.sdk.controller.w$h
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.sdk.controller.w$1
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->y:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->A:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->I:int
        // field-ref: com.ironsource.sdk.controller.w->J:int
        // field-ref: com.ironsource.sdk.controller.w->K:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->R:java.lang.Boolean
        // field-ref: com.ironsource.sdk.controller.w->S:java.lang.Object
        // field-ref: com.ironsource.sdk.controller.w->U:boolean
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // field-ref: com.ironsource.sdk.controller.w->W:com.ironsource.sdk.controller.e
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->V:com.ironsource.sdk.controller.j
        // field-ref: com.ironsource.sdk.controller.w->i:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.w->L:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.w->L:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.w->L:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.w->i:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.w->L:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.w->i:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->E:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.k.b->a:com.ironsource.sdk.k.a
        // field-ref: com.ironsource.sdk.k.a->a:com.ironsource.sdk.k.c
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->E:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.controller.w->m:com.ironsource.sdk.controller.f
        // field-ref: com.ironsource.sdk.controller.w->g:com.ironsource.sdk.controller.w$a
        // field-ref: com.ironsource.sdk.controller.w->g:com.ironsource.sdk.controller.w$a
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->T:android.os.Handler
        // field-ref: com.ironsource.sdk.controller.w->aa:com.ironsource.sdk.service.Connectivity.b
        // field-ref: com.ironsource.sdk.controller.w->z:int
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.IronSourceStorageUtils.getNetworkStorageDir(android.content.Context):java.lang.String
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.ironsource.sdk.g.b.<init>():void
        // invoke: com.ironsource.sdk.k.b.a(java.lang.String):com.ironsource.sdk.k.b
        // invoke: com.ironsource.sdk.utils.SDKUtils.getNetworkConfiguration():org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerUrl():java.lang.String
        // invoke: com.ironsource.sdk.controller.f.<init>(org.json.JSONObject, java.lang.String, java.lang.String, com.ironsource.sdk.k.b):void
        // invoke: com.ironsource.sdk.controller.w$a.<init>(com.ironsource.sdk.controller.w, byte):void
        // invoke: com.ironsource.sdk.controller.w$i.<init>(com.ironsource.sdk.controller.w, byte):void
        // invoke: com.ironsource.sdk.controller.w.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.ironsource.sdk.controller.w.setWebChromeClient(android.webkit.WebChromeClient):void
        // invoke: com.ironsource.sdk.utils.d.a(android.webkit.WebView):void
        // invoke: com.ironsource.sdk.controller.w.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setLoadWithOverviewMode(boolean):void
        // invoke: android.webkit.WebSettings.setUseWideViewPort(boolean):void
        // invoke: com.ironsource.sdk.controller.w.setVerticalScrollBarEnabled(boolean):void
        // invoke: com.ironsource.sdk.controller.w.setHorizontalScrollBarEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setAllowFileAccess(boolean):void
        // invoke: android.webkit.WebSettings.setBuiltInZoomControls(boolean):void
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setSupportMultipleWindows(boolean):void
        // invoke: android.webkit.WebSettings.setJavaScriptCanOpenWindowsAutomatically(boolean):void
        // invoke: android.webkit.WebSettings.setGeolocationEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setGeolocationDatabasePath(java.lang.String):void
        // invoke: android.webkit.WebSettings.setDomStorageEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setDisplayZoomControls(boolean):void
        // invoke: android.webkit.WebSettings.setMediaPlaybackRequiresUserGesture(boolean):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.t.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$d.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.controller.d.<init>(com.ironsource.sdk.controller.w$d):void
        // invoke: com.ironsource.sdk.controller.h.<init>(com.ironsource.sdk.controller.d, com.ironsource.sdk.controller.t):void
        // invoke: com.ironsource.sdk.controller.w.addJavascriptInterface(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.s.<init>(com.ironsource.sdk.controller.t):void
        // invoke: com.ironsource.sdk.controller.w.addJavascriptInterface(java.lang.Object, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.setDownloadListener(android.webkit.DownloadListener):void
        // invoke: com.ironsource.sdk.controller.w$h.<init>(com.ironsource.sdk.controller.w, byte):void
        // invoke: com.ironsource.sdk.controller.w.setOnTouchListener(android.view.View$OnTouchListener):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.w$1.<init>(com.ironsource.sdk.controller.w, org.json.JSONObject, android.content.Context):void
        // invoke: com.ironsource.sdk.controller.w.a(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.FeaturesManager.getInstance():com.ironsource.sdk.controller.FeaturesManager
        // invoke: com.ironsource.sdk.controller.FeaturesManager.getDebugMode():int
    }
    static A(com.ironsource.sdk.controller.w):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
    }
    static B(com.ironsource.sdk.controller.w):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
    }
    static C(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.e {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->P:com.ironsource.sdk.j.e
    }
    static D(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.a.c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->O:com.ironsource.sdk.j.a.c
    }
    static E(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.a.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->Q:com.ironsource.sdk.j.a.b
    }
    static F(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.v {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->n:com.ironsource.sdk.controller.v
    }
    static G(com.ironsource.sdk.controller.w):android.webkit.WebView {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    static H(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.q {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->p:com.ironsource.sdk.controller.q
    }
    static I(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->q:com.ironsource.sdk.controller.r
    }
    static J(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->s:com.ironsource.sdk.controller.k
    }
    static K(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->t:com.ironsource.sdk.controller.a
    }
    static L(com.ironsource.sdk.controller.w):java.lang.Boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->R:java.lang.Boolean
    }
    public static a():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->z:int
    }
    static a(com.ironsource.sdk.controller.w, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->I:int
    }
    static a(com.ironsource.sdk.controller.w, android.os.CountDownTimer):android.os.CountDownTimer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->H:android.os.CountDownTimer
    }
    static a(com.ironsource.sdk.controller.w, android.view.View):android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->h:android.view.View
    }
    static a(com.ironsource.sdk.controller.w, android.webkit.WebChromeClient$CustomViewCallback):android.webkit.WebChromeClient$CustomViewCallback {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->M:android.webkit.WebChromeClient$CustomViewCallback
    }
    static a(com.ironsource.sdk.controller.w, com.ironsource.sdk.controller.w$b):com.ironsource.sdk.controller.w$b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->e:com.ironsource.sdk.controller.w$b
    }
    static a(com.ironsource.sdk.controller.w, com.ironsource.sdk.g.d$e):com.ironsource.sdk.j.a.a {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.g.d$e):com.ironsource.sdk.j.a.a
    }
    static a(com.ironsource.sdk.controller.w, java.lang.Boolean):java.lang.Boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->R:java.lang.Boolean
    }
    static a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.String {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
    }
    static a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
    }
    static a(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String {
        // registers=21, insnsUnits=18, instructions=13, tries=0
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
    }
    private a(com.ironsource.sdk.g.d$e, org.json.JSONObject):java.lang.String {
        // registers=8, insnsUnits=93, instructions=44, tries=0
        // const-string: "sessionDepth"
        // const-string: "demandSourceName"
        // const-string: "demandSourceId"
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.sdk.controller.w->V:com.ironsource.sdk.controller.j
        // field-ref: com.ironsource.sdk.g.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.g.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.f.a$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->b:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->c:java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: org.json.JSONObject.optInt(java.lang.String):int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.fetchDemandSourceId(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.d$e):java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.flatMapToJsonAsString(java.util.Map):java.lang.String
        // invoke: com.ironsource.sdk.f.a$a.a(com.ironsource.sdk.g.d$e):com.ironsource.sdk.f.a$a
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
    }
    private static a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=45, instructions=18, tries=0
        // const-string: "SSA_CORE.SDKController.runFunction('"
        // const-string: "?parameters="
        // const-string: "','"
        // const-string: "');"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String {
        // registers=12, insnsUnits=100, instructions=48, tries=1
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    private a(com.ironsource.sdk.g.d$e):java.util.Map {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->D:java.util.Map
    }
    static a(com.ironsource.sdk.controller.w, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    static a(com.ironsource.sdk.controller.w, java.lang.String, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.ironsource.sdk.controller.w$15
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w$15.<init>(com.ironsource.sdk.controller.w, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    static a(com.ironsource.sdk.controller.w, java.lang.String, boolean, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=93, instructions=48, tries=2
        // const-string: "errMsg"
        // const-string: "errCode"
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.controller.w->ab:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->ac:java.lang.String
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    private a(java.lang.String, java.lang.String, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c, com.ironsource.sdk.controller.w$e):void {
        // registers=16, insnsUnits=241, instructions=120, tries=0
        // const-string: "productType"
        // const-string: "OfferWall"
        // const-string: "applicationKey"
        // const-string: "applicationUserId"
        // const-string: "getUserCredits"
        // const-string: "null"
        // const-string: "onGetUserCreditsFail"
        // const-string: "applicationKey"
        // const-string: "applicationUserId"
        // const-string: "loadStartTime"
        // const-string: "demandSourceName"
        // const-string: "demandSourceId"
        // const-string: "initRewardedVideo"
        // const-string: "onInitRewardedVideoSuccess"
        // const-string: "onInitRewardedVideoFail"
        // const-string: "initInterstitial"
        // const-string: "onInitInterstitialSuccess"
        // const-string: "onInitInterstitialFail"
        // const-string: "initOfferWall"
        // const-string: "onInitOfferWallSuccess"
        // const-string: "onInitOfferWallFail"
        // const-string: "initBanner"
        // const-string: "onInitBannerSuccess"
        // const-string: "onInitBannerFail"
        // const-string: "User id or Application key are missing"
        // type-ref: com.ironsource.sdk.controller.w$f
        // type-ref: java.util.HashMap
        // type-ref: com.ironsource.sdk.f.a$a
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->d:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.g.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.g.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.service.a->a:com.ironsource.sdk.service.a
        // field-ref: com.ironsource.sdk.g.c->b:java.lang.String
        // field-ref: com.ironsource.sdk.g.c->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.c->b:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.f.a$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->b:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.f.a$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->b:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.f.a$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->b:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.f.a$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->b:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->b:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->c:java.lang.String
        // field-ref: com.ironsource.sdk.f.a$a->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$f->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$f->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w$f->b:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w$f.<init>():void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.ironsource.sdk.service.a.a(java.lang.String):long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.d$e):java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.flatMapToJsonAsString(java.util.Map):java.lang.String
        // invoke: com.ironsource.sdk.f.a$a.<init>():void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w$e.a(java.lang.String, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c):void
    }
    private a(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=14, insnsUnits=30, instructions=18, tries=1
        // const-string: "file"
        // const-string: "path"
        // const-string: "errMsg"
        // const-string: "assetCachedFailed"
        // invoke: com.ironsource.sdk.controller.w.i(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    static a(com.ironsource.sdk.controller.w):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->F:boolean
    }
    static a(com.ironsource.sdk.controller.w, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->G:boolean
    }
    static a(com.ironsource.sdk.controller.w, android.content.Context):java.lang.Object[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.w.c(android.content.Context):java.lang.Object[]
    }
    static b(com.ironsource.sdk.controller.w, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->J:int
    }
    private b(com.ironsource.sdk.g.d$e):com.ironsource.sdk.j.a.a {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->O:com.ironsource.sdk.j.a.c
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->N:com.ironsource.sdk.j.a.d
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->Q:com.ironsource.sdk.j.a.b
    }
    static b(com.ironsource.sdk.controller.w):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
    }
    static b(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w->ab:java.lang.String
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
    }
    public static b(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=31, instructions=13, tries=0
        // const-string: "SSA_CORE.SDKController.runFunction('"
        // const-string: "?parameters="
        // const-string: "');"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private b(org.json.JSONObject):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "inspectWebview"
        // invoke: org.json.JSONObject.optBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.m():void
    }
    static b(com.ironsource.sdk.controller.w, boolean):boolean {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.w->F:boolean
    }
    static b(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):java.lang.Object[] {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.w.c(java.lang.String, java.lang.String):java.lang.Object[]
    }
    static c(com.ironsource.sdk.controller.w):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->I:int
    }
    static c(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.ironsource.sdk.g.f
        // field-ref: com.ironsource.sdk.controller.w->ac:java.lang.String
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
    }
    private c(org.json.JSONObject):java.lang.String {
        // registers=8, insnsUnits=203, instructions=90, tries=1
        // const-string: "SDKVersion="
        // const-string: "&"
        // const-string: "deviceOs="
        // const-string: ":"
        // const-string: "&protocol"
        // const-string: "="
        // const-string: "&domain"
        // const-string: "isSecured"
        // const-string: "applicationKey"
        // const-string: "&controllerConfig"
        // const-string: "&debug"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String[]
        // field-ref: com.ironsource.sdk.utils.a->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->z:int
        // invoke: com.ironsource.sdk.controller.w.getContext():android.content.Context
        // invoke: com.ironsource.sdk.utils.a.a(android.content.Context):com.ironsource.sdk.utils.a
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.sdk.utils.a.a():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerUrl():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: android.net.Uri.getPort():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: org.json.JSONObject.<init>(org.json.JSONObject, java.lang.String[]):void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static c(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // const-string: "errMsg"
        // type-ref: com.ironsource.sdk.g.f
        // type-ref: com.ironsource.sdk.controller.w$6
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w$6.<init>(com.ironsource.sdk.controller.w, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    static c(com.ironsource.sdk.controller.w, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->U:boolean
    }
    private c(android.content.Context):java.lang.Object[] {
        // registers=13, insnsUnits=754, instructions=364, tries=4
        // const-string: "none"
        // const-string: "appOrientation"
        // const-string: "deviceOrientation"
        // const-string: "deviceOEM"
        // const-string: "deviceModel"
        // const-string: "]"
        // const-string: "add AID and LAT"
        // const-string: "isLimitAdTrackingEnabled"
        // const-string: "deviceIds"
        // const-string: "[AID"
        // const-string: "deviceOs"
        // const-string: "[^0-9/.]"
        // const-string: ""
        // const-string: "deviceOSVersion"
        // const-string: "deviceOSVersionFull"
        // const-string: "deviceApiLevel"
        // const-string: "SDKVersion"
        // const-string: "mobileCarrier"
        // const-string: "connectionType"
        // const-string: "hasVPN"
        // const-string: "deviceLanguage"
        // const-string: "diskFreeSize"
        // const-string: "["
        // const-string: "deviceScreenSize"
        // const-string: "width"
        // const-string: "height"
        // const-string: "bundleId"
        // const-string: "deviceScreenScale"
        // const-string: "unLocked"
        // const-string: "deviceVolume"
        // const-string: "batteryLevel"
        // const-string: "mcc"
        // const-string: "mnc"
        // const-string: "phoneType"
        // const-string: "simOperator"
        // const-string: "lastUpdateTime"
        // const-string: "firstInstallTime"
        // const-string: "appVersion"
        // const-string: "installerPackageName"
        // const-string: "gpi"
        // const-string: "screenBrightness"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.sdk.utils.a->a:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->c:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->d:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->d:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->e:int
        // field-ref: com.ironsource.sdk.utils.a->f:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->f:java.lang.String
        // field-ref: com.ironsource.sdk.utils.a->f:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.res.Configuration->locale:java.util.Locale
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // invoke: com.ironsource.sdk.utils.a.a(android.content.Context):com.ironsource.sdk.utils.a
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.p(android.content.Context):int
        // invoke: com.ironsource.sdk.utils.SDKUtils.translateDeviceOrientation(int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.loadGoogleAdvertiserInfo(android.content.Context):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getAdvertiserId():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.isLimitAdTrackingEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.replaceAll(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.a.a():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.String.length():int
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.c.a.a(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.c.a.c(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
        // invoke: java.util.Locale.getLanguage():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.String.toUpperCase():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.isExternalStorageAvailable():boolean
        // invoke: com.ironsource.environment.h.a(java.lang.String):long
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.m():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.n():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.w.getContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.o():float
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.h.j():boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.a.a(android.content.Context):com.ironsource.sdk.utils.a
        // invoke: com.ironsource.sdk.utils.a.b(android.content.Context):float
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, double):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.w(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.a$1.c(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.a$1.d(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.a$1.f(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.a$1.e(android.content.Context):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.c.b(android.content.Context):long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.c.a(android.content.Context):long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.c.c(android.content.Context):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.c.d(android.content.Context):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.getContext():android.content.Context
        // invoke: com.ironsource.sdk.service.d.a(android.content.Context):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.environment.h.A(android.content.Context):int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    private c(java.lang.String, java.lang.String):java.lang.Object[] {
        // registers=10, insnsUnits=262, instructions=138, tries=5
        // const-string: "demandSourceName"
        // const-string: "demandSourceId"
        // const-string: "productType"
        // const-string: "applicationUserId"
        // const-string: "applicationKey"
        // const-string: "sdkWebViewCache"
        // const-string: "0"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->D:java.util.Map
        // field-ref: com.ironsource.sdk.controller.w->V:com.ironsource.sdk.controller.j
        // field-ref: com.ironsource.sdk.g.c->d:java.util.Map
        // field-ref: com.ironsource.sdk.g.c->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.c->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.h(java.lang.String):com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: com.ironsource.sdk.utils.SDKUtils.getInitSDKParams():java.util.Map
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.mergeJSONObjects(org.json.JSONObject, org.json.JSONObject):org.json.JSONObject
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setCacheMode(int):void
        // invoke: com.ironsource.sdk.controller.w.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setCacheMode(int):void
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.ironsource.sdk.utils.SDKUtils.encodeString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONException.printStackTrace():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    static d(com.ironsource.sdk.controller.w):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->J:int
    }
    static d(com.ironsource.sdk.controller.w, java.lang.String):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String):boolean
    }
    static e(com.ironsource.sdk.controller.w, java.lang.String):com.ironsource.sdk.g.d$e {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.w.h(java.lang.String):com.ironsource.sdk.g.d$e
    }
    static e(com.ironsource.sdk.controller.w):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->K:java.lang.String
    }
    static f(com.ironsource.sdk.controller.w):android.os.CountDownTimer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->H:android.os.CountDownTimer
    }
    static f(com.ironsource.sdk.controller.w, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->K:java.lang.String
    }
    static g(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // const-string: "SSA_CORE.SDKController.runFunction('"
        // const-string: "');"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static g(com.ironsource.sdk.controller.w, java.lang.String):void {
        // registers=4, insnsUnits=51, instructions=26, tries=0
        // const-string: "color"
        // const-string: "adViewId"
        // const-string: "transparent"
        // type-ref: com.ironsource.sdk.g.f
        // invoke: com.ironsource.sdk.g.f.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.g.f.d(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
        // invoke: com.ironsource.sdk.c.d.a():com.ironsource.sdk.c.d
        // invoke: com.ironsource.sdk.c.d.a(java.lang.String):android.webkit.WebView
        // invoke: android.view.View.setBackgroundColor(int):void
        // invoke: com.ironsource.sdk.controller.w.setBackgroundColor(int):void
    }
    static g(com.ironsource.sdk.controller.w):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->G:boolean
    }
    static h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->W:com.ironsource.sdk.controller.e
    }
    private static h(java.lang.String):com.ironsource.sdk.g.d$e {
        // registers=3, insnsUnits=69, instructions=38, tries=0
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    static h(com.ironsource.sdk.controller.w, java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.w.evaluateJavascript(java.lang.String, android.webkit.ValueCallback):void
    }
    static i(com.ironsource.sdk.controller.w):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
    }
    private i(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int):java.lang.String
    }
    static j(com.ironsource.sdk.controller.w):android.view.View {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->h:android.view.View
    }
    static k(com.ironsource.sdk.controller.w):android.widget.FrameLayout {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->L:android.widget.FrameLayout
    }
    static k():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->ab:java.lang.String
    }
    static l(com.ironsource.sdk.controller.w):android.webkit.WebChromeClient$CustomViewCallback {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->M:android.webkit.WebChromeClient$CustomViewCallback
    }
    static l():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->ac:java.lang.String
    }
    static m(com.ironsource.sdk.controller.w):com.ironsource.sdk.service.Connectivity.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->aa:com.ironsource.sdk.service.Connectivity.b
    }
    private static m():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.ironsource.sdk.controller.w.setWebContentsDebuggingEnabled(boolean):void
    }
    static n(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.f {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->m:com.ironsource.sdk.controller.f
    }
    static o(com.ironsource.sdk.controller.w):com.ironsource.sdk.k.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->E:com.ironsource.sdk.k.b
    }
    static p(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.a.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->N:com.ironsource.sdk.j.a.d
    }
    static q(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.u {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->r:com.ironsource.sdk.controller.u
    }
    static r(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.l {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->u:com.ironsource.sdk.controller.l
    }
    static s(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.w$g {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->j:com.ironsource.sdk.controller.w$g
    }
    static t(com.ironsource.sdk.controller.w):android.widget.FrameLayout {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->i:android.widget.FrameLayout
    }
    static u(com.ironsource.sdk.controller.w):com.ironsource.sdk.g.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
    }
    static v(com.ironsource.sdk.controller.w):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->U:boolean
    }
    static w(com.ironsource.sdk.controller.w):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.w.h():void
    }
    static x(com.ironsource.sdk.controller.w):com.ironsource.sdk.j.g {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->x:com.ironsource.sdk.j.g
    }
    static y(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.j {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->V:com.ironsource.sdk.controller.j
    }
    static z(com.ironsource.sdk.controller.w):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.w->y:java.lang.String
    }
    public final a(int):void {
        // registers=12, insnsUnits=223, instructions=104, tries=2
        // const-string: "WebViewController:: load: "
        // const-string: "about:blank"
        // const-string: "file://"
        // const-string: "mobileController.html"
        // const-string: "sessionid"
        // const-string: "%s&sessionid=%s"
        // const-string: "?"
        // const-string: "load(): "
        // const-string: "load(): Mobile Controller HTML Does not exist"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.controller.w$9
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->l:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->f:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // invoke: com.ironsource.sdk.controller.w.loadUrl(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: com.ironsource.sdk.utils.SDKUtils.getControllerConfigAsJSONObject():org.json.JSONObject
        // invoke: com.ironsource.sdk.controller.w.b(org.json.JSONObject):void
        // invoke: com.ironsource.sdk.controller.w.c(org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.sdk.utils.SDKUtils.getInitSDKParams():java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w$9.<init>(com.ironsource.sdk.controller.w, long, long, int):void
        // invoke: com.ironsource.sdk.controller.w$9.start():android.os.CountDownTimer
        // invoke: com.ironsource.sdk.controller.w.loadUrl(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public final a(android.content.Context):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.controller.w->aa:com.ironsource.sdk.service.Connectivity.b
        // invoke: com.ironsource.sdk.service.Connectivity.b.a(android.content.Context):void
    }
    public final a(com.ironsource.sdk.g.b):void {
        // registers=12, insnsUnits=327, instructions=157, tries=1
        // const-string: "restoreState(state:"
        // const-string: ")"
        // const-string: "onRVAdClosed()"
        // const-string: "onInterstitialAdClosed()"
        // const-string: "onOWAdClosed()"
        // const-string: "No ad was opened"
        // const-string: "initInterstitial(appKey:"
        // const-string: ", userId:"
        // const-string: ", demandSource:"
        // const-string: ")"
        // const-string: "onRVNoMoreOffers()"
        // const-string: "initRewardedVideo(appKey:"
        // const-string: ", userId:"
        // const-string: ", demandSource:"
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.c
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.g.c
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->S:java.lang.Object
        // field-ref: com.ironsource.sdk.g.b->d:boolean
        // field-ref: com.ironsource.sdk.controller.w->F:boolean
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.b->c:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.b->c:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->P:com.ironsource.sdk.j.e
        // field-ref: com.ironsource.sdk.g.b->e:int
        // field-ref: com.ironsource.sdk.g.b->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->g:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->V:com.ironsource.sdk.controller.j
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.c->e:int
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.c->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->O:com.ironsource.sdk.j.a.c
        // field-ref: com.ironsource.sdk.g.b->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->b:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->V:com.ironsource.sdk.controller.j
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.c->e:int
        // field-ref: com.ironsource.sdk.g.c->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->N:com.ironsource.sdk.j.a.d
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->N:com.ironsource.sdk.j.a.d
        // field-ref: com.ironsource.sdk.g.b->d:boolean
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.g.d$e.ordinal():int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.g.d$e):com.ironsource.sdk.j.a.a
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.j.a.a.a(com.ironsource.sdk.g.d$e, java.lang.String):void
        // invoke: com.ironsource.sdk.g.d$e.ordinal():int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.g.d$e):com.ironsource.sdk.j.a.a
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.g.d$e.ordinal():int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.j.e.onOWAdClosed():void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e):java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.c):void
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e):java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.j.a.d.b(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.d):void
    }
    public final a(com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.b):void {
        // registers=5, insnsUnits=37, instructions=20, tries=0
        // const-string: "loadBanner"
        // const-string: "onLoadBannerSuccess"
        // const-string: "onLoadBannerFail"
        // type-ref: java.util.Map[]
        // invoke: com.ironsource.sdk.g.c.a():java.util.Map
        // invoke: com.ironsource.sdk.utils.SDKUtils.mergeHashMaps(java.util.Map[]):java.util.Map
        // invoke: com.ironsource.sdk.utils.SDKUtils.flatMapToJsonAsString(java.util.Map):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final a(com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.c):void {
        // registers=5, insnsUnits=42, instructions=22, tries=0
        // const-string: "loadInterstitial"
        // const-string: "onLoadInterstitialSuccess"
        // const-string: "onLoadInterstitialFail"
        // type-ref: java.util.Map[]
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.g.c->b:java.lang.String
        // invoke: com.ironsource.sdk.g.c.a():java.util.Map
        // invoke: com.ironsource.sdk.utils.SDKUtils.mergeHashMaps(java.util.Map[]):java.util.Map
        // invoke: com.ironsource.sdk.g.b.a(java.lang.String, boolean):void
        // invoke: com.ironsource.sdk.utils.SDKUtils.flatMapToJsonAsString(java.util.Map):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    final a(com.ironsource.sdk.g.d$e, java.lang.String):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ironsource.sdk.controller.w$7
        // invoke: com.ironsource.sdk.controller.w$7.<init>(com.ironsource.sdk.controller.w, com.ironsource.sdk.g.d$e, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public final a(com.ironsource.sdk.h.c):void {
        // registers=14, insnsUnits=93, instructions=49, tries=1
        // const-string: "mobileController.html"
        // const-string: "file"
        // const-string: "path"
        // const-string: "assetCached"
        // type-ref: com.ironsource.sdk.controller.w$3
        // field-ref: com.ironsource.sdk.controller.w->m:com.ironsource.sdk.controller.f
        // field-ref: com.ironsource.sdk.controller.f->c:int
        // field-ref: com.ironsource.sdk.controller.f$a->b:int
        // field-ref: com.ironsource.sdk.controller.f$b->c:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w$3.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.controller.f.a():boolean
        // invoke: com.ironsource.sdk.controller.f.c():void
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.controller.f$b):void
        // invoke: java.lang.Runnable.run():void
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.c.getParent():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.i(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String):void
    }
    public final a(com.ironsource.sdk.h.c, com.ironsource.sdk.g.e):void {
        // registers=9, insnsUnits=121, instructions=58, tries=0
        // const-string: "mobileController.html"
        // const-string: "generalmessage"
        // const-string: "timingvalue"
        // type-ref: com.ironsource.sdk.controller.w$4
        // type-ref: com.ironsource.sdk.controller.w$5
        // type-ref: com.ironsource.sdk.a.a
        // field-ref: com.ironsource.sdk.controller.w->m:com.ironsource.sdk.controller.f
        // field-ref: com.ironsource.sdk.controller.f->c:int
        // field-ref: com.ironsource.sdk.controller.f$a->b:int
        // field-ref: com.ironsource.sdk.controller.f$b->f:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->d:com.ironsource.sdk.controller.f$b
        // field-ref: com.ironsource.sdk.controller.f->b:int
        // field-ref: com.ironsource.sdk.controller.f->a:long
        // field-ref: com.ironsource.sdk.controller.f->a:long
        // field-ref: com.ironsource.sdk.a.f->u:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.a.a->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.g.e->a:java.lang.String
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w$4.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.controller.w$5.<init>(com.ironsource.sdk.controller.w, com.ironsource.sdk.g.e):void
        // invoke: com.ironsource.sdk.controller.f.a():boolean
        // invoke: com.ironsource.sdk.controller.f.d():boolean
        // invoke: com.ironsource.sdk.controller.f.a(com.ironsource.sdk.controller.f$b):void
        // invoke: java.lang.Runnable.run():void
        // invoke: com.ironsource.sdk.a.a.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
        // invoke: java.lang.Runnable.run():void
        // invoke: com.ironsource.sdk.h.c.getName():java.lang.String
        // invoke: com.ironsource.sdk.h.c.getParent():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String):void
    }
    final a(java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.controller.w->T:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public final a(java.lang.String, com.ironsource.sdk.j.a.c):void {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // const-string: "demandSourceName"
        // const-string: "loadInterstitial"
        // const-string: "onLoadInterstitialSuccess"
        // const-string: "onLoadInterstitialFail"
        // type-ref: java.util.HashMap
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ironsource.sdk.utils.SDKUtils.flatMapToJsonAsString(java.util.Map):java.lang.String
        // invoke: com.ironsource.sdk.g.b.a(java.lang.String, boolean):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final a(java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=26, instructions=17, tries=0
        // const-string: "lifeCycleEvent"
        // const-string: "productType"
        // const-string: "onNativeLifeCycleEvent"
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final a(java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.b):void {
        // registers=11, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.ironsource.sdk.controller.w$14
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->Q:com.ironsource.sdk.j.a.b
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w$14.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c, com.ironsource.sdk.controller.w$e):void
    }
    public final a(java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.c):void {
        // registers=11, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.ironsource.sdk.controller.w$11
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->O:com.ironsource.sdk.j.a.c
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.g.b->f:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.g.b->g:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w$11.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c, com.ironsource.sdk.controller.w$e):void
    }
    public final a(java.lang.String, java.lang.String, com.ironsource.sdk.g.c, com.ironsource.sdk.j.a.d):void {
        // registers=11, insnsUnits=29, instructions=16, tries=0
        // type-ref: com.ironsource.sdk.controller.w$10
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->N:com.ironsource.sdk.j.a.d
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.g.b->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.g.b->b:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w$10.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c, com.ironsource.sdk.controller.w$e):void
    }
    public final a(java.lang.String, java.lang.String, com.ironsource.sdk.j.e):void {
        // registers=10, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.ironsource.sdk.controller.w$13
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->P:com.ironsource.sdk.j.e
        // field-ref: com.ironsource.sdk.g.d$e->d:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w$13.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c, com.ironsource.sdk.controller.w$e):void
    }
    public final a(java.lang.String, java.lang.String, java.util.Map, com.ironsource.sdk.j.e):void {
        // registers=11, insnsUnits=34, instructions=18, tries=0
        // type-ref: com.ironsource.sdk.controller.w$12
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->D:java.util.Map
        // field-ref: com.ironsource.sdk.controller.w->P:com.ironsource.sdk.j.e
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.g.b->j:java.util.Map
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.g.b->h:boolean
        // field-ref: com.ironsource.sdk.controller.w->B:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->C:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w$12.<init>(com.ironsource.sdk.controller.w):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, com.ironsource.sdk.g.d$e, com.ironsource.sdk.g.c, com.ironsource.sdk.controller.w$e):void
    }
    public final a(java.util.Map, com.ironsource.sdk.j.e):void {
        // registers=4, insnsUnits=48, instructions=20, tries=0
        // const-string: "SSA_CORE.SDKController.runFunction('"
        // const-string: "showOfferWall"
        // const-string: "','"
        // const-string: "onShowOfferWallSuccess"
        // const-string: "onShowOfferWallFail"
        // const-string: "');"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->D:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final a(org.json.JSONObject):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "updateConsentInfo"
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final a(org.json.JSONObject, com.ironsource.sdk.j.a.c):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.d$e, org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final a(org.json.JSONObject, com.ironsource.sdk.j.a.d):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.d$e, org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final a(boolean, java.lang.String):void {
        // registers=13, insnsUnits=26, instructions=17, tries=0
        // const-string: "webview"
        // const-string: "isViewable"
        // const-string: "viewableChange"
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    a(java.lang.String):boolean {
        // registers=6, insnsUnits=119, instructions=62, tries=0
        // const-string: "Trying to trigger a listener - no product was found"
        // const-string: "Trying to trigger a listener - no listener was found for product "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->O:com.ironsource.sdk.j.a.c
        // field-ref: com.ironsource.sdk.g.d$e->e:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->N:com.ironsource.sdk.j.a.d
        // field-ref: com.ironsource.sdk.g.d$e->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->Q:com.ironsource.sdk.j.a.b
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.d$e->d:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->P:com.ironsource.sdk.j.e
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.utils.Logger.d(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.d(java.lang.String, java.lang.String):void
    }
    public final b():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "interceptedUrlToStore"
        // invoke: com.ironsource.sdk.controller.w.g(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final b(android.content.Context):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.controller.w->aa:com.ironsource.sdk.service.Connectivity.b
        // invoke: com.ironsource.sdk.service.Connectivity.b.b(android.content.Context):void
    }
    public final b(com.ironsource.sdk.g.c, java.util.Map, com.ironsource.sdk.j.a.c):void {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // type-ref: java.util.Map[]
        // type-ref: org.json.JSONObject
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // invoke: com.ironsource.sdk.g.c.a():java.util.Map
        // invoke: com.ironsource.sdk.utils.SDKUtils.mergeHashMaps(java.util.Map[]):java.util.Map
        // invoke: org.json.JSONObject.<init>(java.util.Map):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.d$e, org.json.JSONObject):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public b(java.lang.String):void {
        // registers=5, insnsUnits=90, instructions=42, tries=0
        // const-string: "console.log(\"JS exeption: \" + JSON.stringify(e));"
        // const-string: "empty"
        // const-string: "try{"
        // const-string: "}catch(e){"
        // const-string: "}"
        // const-string: "javascript:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.sdk.controller.w$2
        // field-ref: com.ironsource.sdk.controller.w->z:int
        // field-ref: com.ironsource.sdk.g.d$d->a:com.ironsource.sdk.g.d$d
        // field-ref: com.ironsource.sdk.g.d$d->d:int
        // field-ref: com.ironsource.sdk.controller.w->z:int
        // field-ref: com.ironsource.sdk.g.d$d->b:com.ironsource.sdk.g.d$d
        // field-ref: com.ironsource.sdk.g.d$d->d:int
        // field-ref: com.ironsource.sdk.controller.w->z:int
        // field-ref: com.ironsource.sdk.g.d$d->c:com.ironsource.sdk.g.d$d
        // field-ref: com.ironsource.sdk.g.d$d->d:int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w$2.<init>(com.ironsource.sdk.controller.w, java.lang.String, java.lang.StringBuilder):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.Runnable):void
    }
    public final c():com.ironsource.sdk.g.d$c {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.g.d$c->a:com.ironsource.sdk.g.d$c
    }
    public final c(java.lang.String):boolean {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.ironsource.sdk.controller.w->V:com.ironsource.sdk.controller.j
        // field-ref: com.ironsource.sdk.g.d$e->c:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.g.c->f:boolean
        // invoke: com.ironsource.sdk.controller.j.a(com.ironsource.sdk.g.d$e, java.lang.String):com.ironsource.sdk.g.c
    }
    public final d():void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // const-string: "destroyBanner"
        // const-string: ""
        // const-string: "onDestroyBannersSuccess"
        // const-string: "onDestroyBannersFail"
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final d(java.lang.String):void {
        // registers=14, insnsUnits=47, instructions=26, tries=0
        // const-string: "device status changed, connection type "
        // const-string: "connectionType"
        // const-string: "deviceStatusChanged"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.a.b.a(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public destroy():void {
        // registers=2, insnsUnits=30, instructions=14, tries=0
        // field-ref: com.ironsource.sdk.controller.w->E:com.ironsource.sdk.k.b
        // field-ref: com.ironsource.sdk.controller.w->aa:com.ironsource.sdk.service.Connectivity.b
        // field-ref: com.ironsource.sdk.service.Connectivity.b->a:com.ironsource.sdk.service.Connectivity.c
        // field-ref: com.ironsource.sdk.controller.w->f:android.os.CountDownTimer
        // field-ref: com.ironsource.sdk.controller.w->T:android.os.Handler
        // invoke: android.webkit.WebView.destroy():void
        // invoke: com.ironsource.sdk.k.b.a():void
        // invoke: com.ironsource.sdk.service.Connectivity.c.a():void
        // invoke: android.os.CountDownTimer.cancel():void
    }
    public final e():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "enterForeground"
        // invoke: com.ironsource.sdk.controller.w.g(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final e(java.lang.String):void {
        // registers=13, insnsUnits=36, instructions=22, tries=0
        // const-string: "forceClose"
        // const-string: "action"
        // const-string: "engageEnd"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.controller.w.h():void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final f():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "enterBackground"
        // invoke: com.ironsource.sdk.controller.w.g(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
    }
    public final f(java.lang.String):boolean {
        // registers=4, insnsUnits=54, instructions=29, tries=1
        // type-ref: java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // invoke: com.ironsource.sdk.utils.b.a():com.ironsource.sdk.utils.b
        // invoke: com.ironsource.sdk.utils.b.b():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: com.ironsource.environment.a$1.a(android.content.Context, java.lang.String, java.lang.String):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public final g():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.b):void
    }
    h():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.controller.w->x:com.ironsource.sdk.j.g
        // invoke: com.ironsource.sdk.j.g.onCloseRequested():void
    }
    public final i():void {
        // registers=5, insnsUnits=25, instructions=12, tries=1
        // const-string: "WebViewController: onPause() - "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // invoke: com.ironsource.sdk.controller.w.onPause():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public final j():void {
        // registers=5, insnsUnits=25, instructions=12, tries=1
        // const-string: "WebViewController: onResume() - "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // invoke: com.ironsource.sdk.controller.w.onResume():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public onDownloadStart(java.lang.String, java.lang.String, java.lang.String, java.lang.String, long):void {
        // registers=7, insnsUnits=26, instructions=11, tries=0
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w->a:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.ironsource.sdk.controller.w->x:com.ironsource.sdk.j.g
        // invoke: com.ironsource.sdk.j.g.onBackButtonPressed():boolean
        // invoke: android.webkit.WebView.onKeyDown(int, android.view.KeyEvent):boolean
    }
    public saveState(android.os.Bundle):android.webkit.WebBackForwardList {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.webkit.WebView.saveState(android.os.Bundle):android.webkit.WebBackForwardList
    }
}
