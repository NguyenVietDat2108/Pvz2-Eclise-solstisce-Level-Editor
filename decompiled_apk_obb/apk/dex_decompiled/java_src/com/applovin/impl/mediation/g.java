package com.applovin.impl.mediation;
// from classes.dex
public class g {
    private final android.os.Handler a;
    private final com.applovin.impl.sdk.k b;
    private final com.applovin.impl.sdk.r c;
    private final java.lang.String d;
    private final com.applovin.impl.mediation.a.e e;
    private final java.lang.String f;
    private com.applovin.mediation.adapter.MaxAdapter g;
    private java.lang.String h;
    private com.applovin.impl.mediation.a.a i;
    private android.view.View j;
    private com.applovin.mediation.nativeAds.MaxNativeAd k;
    private android.view.View l;
    private final com.applovin.impl.mediation.g$a m;
    private com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters n;
    private final java.util.concurrent.atomic.AtomicBoolean o;
    private final java.util.concurrent.atomic.AtomicBoolean p;
    private final java.util.concurrent.atomic.AtomicBoolean q;

    <init>(com.applovin.impl.mediation.a.e, com.applovin.mediation.adapter.MaxAdapter, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=104, instructions=51, tries=0
        // const-string: "No sdk specified"
        // const-string: "No adapter specified"
        // const-string: "No adapter name specified"
        // type-ref: android.os.Handler
        // type-ref: com.applovin.impl.mediation.g$a
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.g->a:android.os.Handler
        // field-ref: com.applovin.impl.mediation.g->m:com.applovin.impl.mediation.g$a
        // field-ref: com.applovin.impl.mediation.g->o:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.g->p:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.g->q:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.g->d:java.lang.String
        // field-ref: com.applovin.impl.mediation.g->g:com.applovin.mediation.adapter.MaxAdapter
        // field-ref: com.applovin.impl.mediation.g->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.g->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.g->e:com.applovin.impl.mediation.a.e
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.applovin.impl.mediation.g$a.<init>(com.applovin.impl.mediation.g, com.applovin.impl.mediation.g$1):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.applovin.impl.mediation.a.e.K():java.lang.String
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static a(com.applovin.impl.mediation.g, android.view.View):android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->j:android.view.View
    }
    static a(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.MaxAdapter):com.applovin.mediation.adapter.MaxAdapter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->g:com.applovin.mediation.adapter.MaxAdapter
    }
    static a(com.applovin.impl.mediation.g, com.applovin.mediation.nativeAds.MaxNativeAd):com.applovin.mediation.nativeAds.MaxNativeAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->k:com.applovin.mediation.nativeAds.MaxNativeAd
    }
    static a(com.applovin.impl.mediation.g):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
    }
    static a(com.applovin.impl.mediation.g, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String):void
    }
    static a(com.applovin.impl.mediation.g, java.lang.String, com.applovin.impl.mediation.g$b):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String, com.applovin.impl.mediation.g$b):void
    }
    private a(java.lang.String):void {
        // registers=5, insnsUnits=41, instructions=18, tries=0
        // const-string: "Marking "
        // const-string: " as disabled due to: "
        // const-string: "MediationAdapterWrapper"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // field-ref: com.applovin.impl.mediation.g->o:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    private a(java.lang.String, com.applovin.impl.mediation.g$b):void {
        // registers=6, insnsUnits=26, instructions=14, tries=0
        // invoke: com.applovin.impl.mediation.g$b.a(com.applovin.impl.mediation.g$b):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.mediation.g$b.b(com.applovin.impl.mediation.g$b):com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener
        // invoke: com.applovin.impl.mediation.g$b.b(com.applovin.impl.mediation.g$b):com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener
        // invoke: com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener.onSignalCollected(java.lang.String):void
    }
    private a(java.lang.String, java.lang.Runnable):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: com.applovin.impl.mediation.g$6
        // field-ref: com.applovin.impl.mediation.g->e:com.applovin.impl.mediation.a.e
        // field-ref: com.applovin.impl.mediation.g->a:android.os.Handler
        // invoke: com.applovin.impl.mediation.g$6.<init>(com.applovin.impl.mediation.g, java.lang.String, java.lang.Runnable):void
        // invoke: com.applovin.impl.mediation.a.e.Q():boolean
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: java.lang.Runnable.run():void
    }
    static b(com.applovin.impl.mediation.g, android.view.View):android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->l:android.view.View
    }
    static b(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.e {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->e:com.applovin.impl.mediation.a.e
    }
    static b(com.applovin.impl.mediation.g, java.lang.String, com.applovin.impl.mediation.g$b):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.mediation.g.b(java.lang.String, com.applovin.impl.mediation.g$b):void
    }
    private b(java.lang.String, com.applovin.impl.mediation.g$b):void {
        // registers=6, insnsUnits=26, instructions=14, tries=0
        // invoke: com.applovin.impl.mediation.g$b.a(com.applovin.impl.mediation.g$b):java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.mediation.g$b.b(com.applovin.impl.mediation.g$b):com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener
        // invoke: com.applovin.impl.mediation.g$b.b(com.applovin.impl.mediation.g$b):com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener
        // invoke: com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener.onSignalCollectionFailed(java.lang.String):void
    }
    static c(com.applovin.impl.mediation.g):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->c:com.applovin.impl.sdk.r
    }
    static d(com.applovin.impl.mediation.g):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->b:com.applovin.impl.sdk.k
    }
    static e(com.applovin.impl.mediation.g):com.applovin.mediation.adapter.MaxAdapter {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->g:com.applovin.mediation.adapter.MaxAdapter
    }
    static f(com.applovin.impl.mediation.g):com.applovin.impl.mediation.g$a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->m:com.applovin.impl.mediation.g$a
    }
    static g(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->i:com.applovin.impl.mediation.a.a
    }
    static h(com.applovin.impl.mediation.g):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->p:java.util.concurrent.atomic.AtomicBoolean
    }
    static i(com.applovin.impl.mediation.g):com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->n:com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters
    }
    static j(com.applovin.impl.mediation.g):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->d:java.lang.String
    }
    static k(com.applovin.impl.mediation.g):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->q:java.util.concurrent.atomic.AtomicBoolean
    }
    static l(com.applovin.impl.mediation.g):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->h:java.lang.String
    }
    static m(com.applovin.impl.mediation.g):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->a:android.os.Handler
    }
    public a():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->j:android.view.View
    }
    public a(com.applovin.impl.mediation.a.a, android.app.Activity):void {
        // registers=8, insnsUnits=233, instructions=107, tries=0
        // const-string: "ad_show"
        // const-string: "MediationAdapterWrapper"
        // const-string: "Adapter has been garbage collected"
        // const-string: "Mediation adapter '"
        // const-string: "' is disabled. Showing ads with this adapter is disabled."
        // const-string: "show_ad"
        // const-string: "Failed to show "
        // const-string: ": "
        // const-string: " is not a supported ad format"
        // const-string: "' does not have an ad loaded. Please load an ad first"
        // const-string: "No activity specified"
        // const-string: "Mediated ad belongs to a different adapter"
        // const-string: "No mediated ad specified"
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: com.applovin.impl.mediation.g$13
        // type-ref: com.applovin.impl.mediation.g$14
        // type-ref: com.applovin.impl.mediation.g$2
        // type-ref: com.applovin.impl.mediation.g$3
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.g->m:com.applovin.impl.mediation.g$a
        // field-ref: com.applovin.impl.mediation.g->o:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // field-ref: com.applovin.impl.mediation.g->m:com.applovin.impl.mediation.g$a
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // invoke: com.applovin.impl.mediation.a.a.f():com.applovin.impl.mediation.g
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(com.applovin.impl.mediation.g$a, java.lang.String, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.a.a.f():com.applovin.impl.mediation.g
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$a.b(com.applovin.impl.mediation.g$a, java.lang.String, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.g.e():boolean
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.g$13.<init>(com.applovin.impl.mediation.g, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.g$14.<init>(com.applovin.impl.mediation.g, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.g$2.<init>(com.applovin.impl.mediation.g, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.g$3.<init>(com.applovin.impl.mediation.g, java.lang.Runnable, com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String, java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    a(com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // const-string: "initialize"
        // type-ref: com.applovin.impl.mediation.g$1
        // invoke: com.applovin.impl.mediation.g$1.<init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String, java.lang.Runnable):void
    }
    a(com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters, com.applovin.impl.mediation.a.g, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener):void {
        // registers=12, insnsUnits=131, instructions=61, tries=0
        // const-string: "The adapter ("
        // const-string: "Mediation adapter '"
        // const-string: "' is disabled. Signal collection ads with this adapter is disabled."
        // const-string: "MediationAdapterWrapper"
        // const-string: ") is disabled"
        // const-string: "collect_signal"
        // const-string: ") does not support signal collection"
        // const-string: "No callback specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.g$b
        // type-ref: com.applovin.mediation.adapter.MaxSignalProvider
        // type-ref: com.applovin.mediation.adapter.MaxSignalProvider
        // type-ref: com.applovin.impl.mediation.g$4
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.g->o:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // field-ref: com.applovin.impl.mediation.g->g:com.applovin.mediation.adapter.MaxAdapter
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener.onSignalCollectionFailed(java.lang.String):void
        // invoke: com.applovin.impl.mediation.g$b.<init>(com.applovin.impl.mediation.a.g, com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener):void
        // invoke: com.applovin.impl.mediation.g$4.<init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.MaxSignalProvider, com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters, android.app.Activity, com.applovin.impl.mediation.g$b, com.applovin.impl.mediation.a.g):void
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String, java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.mediation.g.b(java.lang.String, com.applovin.impl.mediation.g$b):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    a(java.lang.String, com.applovin.impl.mediation.a.a):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.g->h:java.lang.String
        // field-ref: com.applovin.impl.mediation.g->i:com.applovin.impl.mediation.a.a
    }
    public a(java.lang.String, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.impl.mediation.a.a, android.app.Activity, com.applovin.impl.mediation.MediationServiceImpl$a):void {
        // registers=7, insnsUnits=186, instructions=86, tries=0
        // const-string: "Mediation adapter '"
        // const-string: "' was disabled due to earlier failures. Loading ads with this adapter is disabled."
        // const-string: "MediationAdapterWrapper"
        // const-string: "load_ad"
        // const-string: "Failed to load "
        // const-string: ": "
        // const-string: " is not a supported ad format"
        // const-string: "No mediated ad specified"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.mediation.MaxErrorImpl
        // type-ref: com.applovin.impl.mediation.g$7
        // type-ref: com.applovin.impl.mediation.g$8
        // type-ref: com.applovin.impl.mediation.g$9
        // type-ref: com.applovin.impl.mediation.g$10
        // type-ref: com.applovin.impl.mediation.g$11
        // type-ref: com.applovin.impl.mediation.g$12
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.g->o:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // field-ref: com.applovin.impl.mediation.g->n:com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters
        // field-ref: com.applovin.impl.mediation.g->m:com.applovin.impl.mediation.g$a
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.mediation.MaxAdFormat->NATIVE:com.applovin.mediation.MaxAdFormat
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxErrorImpl.<init>(int, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl$a.onAdLoadFailed(java.lang.String, com.applovin.mediation.MaxError):void
        // invoke: com.applovin.impl.mediation.g$a.a(com.applovin.impl.mediation.g$a, com.applovin.impl.mediation.MediationServiceImpl$a):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.g$7.<init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.g$8.<init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.g$9.<init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.impl.mediation.g$10.<init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.MaxAdFormat.isAdViewAd():boolean
        // invoke: com.applovin.impl.mediation.g$11.<init>(com.applovin.impl.mediation.g, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.impl.mediation.a.a, android.app.Activity):void
        // invoke: com.applovin.impl.mediation.g$12.<init>(com.applovin.impl.mediation.g, java.lang.Runnable, com.applovin.impl.mediation.a.a):void
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String, java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.mediation.a.a.getFormat():com.applovin.mediation.MaxAdFormat
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public b():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.g->d:java.lang.String
    }
    public c():com.applovin.impl.mediation.MediationServiceImpl$a {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.g->m:com.applovin.impl.mediation.g$a
        // invoke: com.applovin.impl.mediation.g$a.a(com.applovin.impl.mediation.g$a):com.applovin.impl.mediation.MediationServiceImpl$a
    }
    public d():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.g->o:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public e():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.applovin.impl.mediation.g->p:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.g->q:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public f():java.lang.String {
        // registers=5, insnsUnits=61, instructions=29, tries=1
        // const-string: "Unable to get adapter's SDK version, marking "
        // const-string: " as disabled"
        // const-string: "MediationAdapterWrapper"
        // const-string: "sdk_version"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g->g:com.applovin.mediation.adapter.MaxAdapter
        // field-ref: com.applovin.impl.mediation.g->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.g->e:com.applovin.impl.mediation.a.e
        // field-ref: com.applovin.impl.mediation.g->i:com.applovin.impl.mediation.a.a
        // invoke: com.applovin.mediation.adapter.MaxAdapter.getSdkVersion():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.a.e.J():java.lang.String
        // invoke: com.applovin.impl.mediation.f.a(java.lang.String, java.lang.String, com.applovin.impl.mediation.a.a):void
    }
    public g():java.lang.String {
        // registers=5, insnsUnits=61, instructions=29, tries=1
        // const-string: "Unable to get adapter version, marking "
        // const-string: " as disabled"
        // const-string: "MediationAdapterWrapper"
        // const-string: "adapter_version"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g->g:com.applovin.mediation.adapter.MaxAdapter
        // field-ref: com.applovin.impl.mediation.g->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.g->e:com.applovin.impl.mediation.a.e
        // field-ref: com.applovin.impl.mediation.g->i:com.applovin.impl.mediation.a.a
        // invoke: com.applovin.mediation.adapter.MaxAdapter.getAdapterVersion():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.a.e.J():java.lang.String
        // invoke: com.applovin.impl.mediation.f.a(java.lang.String, java.lang.String, com.applovin.impl.mediation.a.a):void
    }
    h():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "destroy"
        // type-ref: com.applovin.impl.mediation.g$5
        // invoke: com.applovin.impl.mediation.g$5.<init>(com.applovin.impl.mediation.g):void
        // invoke: com.applovin.impl.mediation.g.a(java.lang.String, java.lang.Runnable):void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=30, instructions=13, tries=0
        // const-string: "MediationAdapterWrapper{adapterTag='"
        // const-string: "'"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.g->f:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
