package com.applovin.impl.sdk;
// from classes.dex
public class k {
    protected static android.content.Context a;
    private com.applovin.impl.sdk.a A;
    private com.applovin.impl.sdk.q B;
    private com.applovin.impl.sdk.u C;
    private com.applovin.impl.sdk.network.d D;
    private com.applovin.impl.sdk.g E;
    private com.applovin.impl.sdk.utils.l F;
    private com.applovin.impl.sdk.f G;
    private com.applovin.impl.sdk.n H;
    private com.applovin.impl.sdk.l I;
    private com.applovin.impl.sdk.network.PostbackServiceImpl J;
    private com.applovin.impl.sdk.network.f K;
    private com.applovin.impl.mediation.f L;
    private com.applovin.impl.mediation.e M;
    private com.applovin.impl.mediation.MediationServiceImpl N;
    private com.applovin.impl.mediation.h O;
    private com.applovin.impl.mediation.debugger.a P;
    private com.applovin.impl.sdk.s Q;
    private com.applovin.impl.mediation.d R;
    private com.applovin.impl.mediation.debugger.ui.testmode.b S;
    private java.util.List T;
    private final java.lang.Object U;
    private final java.util.concurrent.atomic.AtomicBoolean V;
    private boolean W;
    private boolean X;
    private boolean Y;
    private boolean Z;
    private boolean aa;
    private int ab;
    private com.applovin.sdk.AppLovinSdk$SdkInitializationListener ac;
    private com.applovin.sdk.AppLovinSdk$SdkInitializationListener ad;
    private com.applovin.sdk.AppLovinSdkConfiguration ae;
    protected com.applovin.impl.sdk.c.c b;
    private java.lang.String c;
    private java.lang.ref.WeakReference d;
    private long e;
    private com.applovin.sdk.AppLovinSdkSettings f;
    private com.applovin.sdk.AppLovinUserSegment g;
    private java.lang.String h;
    private com.applovin.impl.sdk.AppLovinAdServiceImpl i;
    private com.applovin.impl.sdk.EventServiceImpl j;
    private com.applovin.impl.sdk.UserServiceImpl k;
    private com.applovin.impl.sdk.VariableServiceImpl l;
    private com.applovin.sdk.AppLovinSdk m;
    private com.applovin.impl.sdk.r n;
    private com.applovin.impl.sdk.e.o o;
    private com.applovin.impl.sdk.network.b p;
    private com.applovin.impl.sdk.d.g q;
    private com.applovin.impl.sdk.m r;
    private com.applovin.impl.sdk.c.e s;
    private com.applovin.impl.sdk.j t;
    private com.applovin.impl.sdk.utils.n u;
    private com.applovin.impl.sdk.c v;
    private com.applovin.impl.sdk.p w;
    private com.applovin.impl.sdk.a.e x;
    private com.applovin.impl.sdk.d.c y;
    private com.applovin.impl.sdk.v z;

    public <init>():void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.k->U:java.lang.Object
        // field-ref: com.applovin.impl.sdk.k->V:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.k->W:boolean
        // field-ref: com.applovin.impl.sdk.k->X:boolean
        // field-ref: com.applovin.impl.sdk.k->Y:boolean
        // field-ref: com.applovin.impl.sdk.k->Z:boolean
        // field-ref: com.applovin.impl.sdk.k->aa:boolean
        // field-ref: com.applovin.impl.sdk.k->ab:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    public static K():android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->a:android.content.Context
    }
    static a(com.applovin.impl.sdk.k):com.applovin.impl.sdk.e.o {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->o:com.applovin.impl.sdk.e.o
    }
    static a(com.applovin.impl.sdk.k, java.util.List):java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->T:java.util.List
    }
    static a(com.applovin.impl.sdk.k, org.json.JSONObject):java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.k.b(org.json.JSONObject):java.util.List
    }
    private a(org.json.JSONObject):void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "error_messages"
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.String
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getList(org.json.JSONObject, java.lang.String, java.util.List):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    private am():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.sdk.k$4
        // field-ref: com.applovin.impl.sdk.k->D:com.applovin.impl.sdk.network.d
        // invoke: com.applovin.impl.sdk.k$4.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.network.d.a(com.applovin.impl.sdk.network.d$a):void
    }
    static b(com.applovin.impl.sdk.k):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
    }
    private b(org.json.JSONObject):java.util.List {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // const-string: "eaf"
        // const-string: ""
        // const-string: ","
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.mediation.MaxAdFormat.formatFromString(java.lang.String):com.applovin.mediation.MaxAdFormat
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static b(com.applovin.impl.sdk.k, org.json.JSONObject):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.k.a(org.json.JSONObject):void
    }
    static c(com.applovin.impl.sdk.k):com.applovin.sdk.AppLovinSdkConfiguration {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->ae:com.applovin.sdk.AppLovinSdkConfiguration
    }
    static d(com.applovin.impl.sdk.k):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->U:java.lang.Object
    }
    static e(com.applovin.impl.sdk.k):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->W:boolean
    }
    static f(com.applovin.impl.sdk.k):com.applovin.impl.sdk.network.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->D:com.applovin.impl.sdk.network.d
    }
    public A():com.applovin.impl.mediation.f {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->L:com.applovin.impl.mediation.f
    }
    public B():com.applovin.impl.mediation.e {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->M:com.applovin.impl.mediation.e
    }
    public C():com.applovin.impl.mediation.MediationServiceImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->N:com.applovin.impl.mediation.MediationServiceImpl
    }
    public D():com.applovin.impl.sdk.s {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->Q:com.applovin.impl.sdk.s
    }
    public E():com.applovin.impl.mediation.debugger.a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->P:com.applovin.impl.mediation.debugger.a
    }
    public F():com.applovin.impl.mediation.h {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->O:com.applovin.impl.mediation.h
    }
    public G():com.applovin.impl.mediation.d {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->R:com.applovin.impl.mediation.d
    }
    public H():com.applovin.impl.mediation.debugger.ui.testmode.b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->S:com.applovin.impl.mediation.debugger.ui.testmode.b
    }
    public I():com.applovin.impl.sdk.c.c {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
    }
    public J():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->a:android.content.Context
    }
    public L():android.app.Activity {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.applovin.impl.sdk.k->d:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public M():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->e:long
    }
    public N():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->Z:boolean
    }
    public O():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->aa:boolean
    }
    public P():com.applovin.impl.sdk.network.b {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->p:com.applovin.impl.sdk.network.b
    }
    public Q():com.applovin.impl.sdk.e.o {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->o:com.applovin.impl.sdk.e.o
    }
    public R():com.applovin.impl.sdk.d.g {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->q:com.applovin.impl.sdk.d.g
    }
    public S():com.applovin.impl.sdk.network.f {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->K:com.applovin.impl.sdk.network.f
    }
    public T():com.applovin.impl.sdk.m {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->r:com.applovin.impl.sdk.m
    }
    public U():com.applovin.impl.sdk.j {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->t:com.applovin.impl.sdk.j
    }
    public V():com.applovin.impl.sdk.network.PostbackServiceImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->J:com.applovin.impl.sdk.network.PostbackServiceImpl
    }
    public W():com.applovin.sdk.AppLovinSdk {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->m:com.applovin.sdk.AppLovinSdk
    }
    public X():com.applovin.impl.sdk.c {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->v:com.applovin.impl.sdk.c
    }
    public Y():com.applovin.impl.sdk.p {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->w:com.applovin.impl.sdk.p
    }
    public Z():com.applovin.impl.sdk.a.e {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->x:com.applovin.impl.sdk.a.e
    }
    public a(com.applovin.impl.sdk.c.b):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b):java.lang.Object
    }
    public a(com.applovin.impl.sdk.c.d):java.lang.Object {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
    }
    public a(java.lang.String, java.lang.Object, java.lang.Class, android.content.SharedPreferences):java.lang.Object {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, java.lang.Class, android.content.SharedPreferences):java.lang.Object
    }
    public a():void {
        // registers=3, insnsUnits=19, instructions=12, tries=1
        // field-ref: com.applovin.impl.sdk.k->U:java.lang.Object
        // field-ref: com.applovin.impl.sdk.k->W:boolean
        // field-ref: com.applovin.impl.sdk.k->X:boolean
        // invoke: com.applovin.impl.sdk.k.b():void
    }
    public a(long):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.k->t:com.applovin.impl.sdk.j
        // invoke: com.applovin.impl.sdk.j.a(long):void
    }
    public a(android.content.SharedPreferences):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // invoke: com.applovin.impl.sdk.c.e.a(android.content.SharedPreferences):void
    }
    public a(com.applovin.impl.mediation.a.e):void {
        // registers=4, insnsUnits=51, instructions=25, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "All required adapters initialized"
        // field-ref: com.applovin.impl.sdk.k->o:com.applovin.impl.sdk.e.o
        // field-ref: com.applovin.impl.sdk.c.a->a:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.k->M:com.applovin.impl.mediation.e
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.k->o:com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a():boolean
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.applovin.impl.mediation.e.c():java.util.LinkedHashSet
        // invoke: java.util.LinkedHashSet.containsAll(java.util.Collection):boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.o.d():void
        // invoke: com.applovin.impl.sdk.k.j():void
    }
    public a(com.applovin.impl.sdk.c.d, java.lang.Object):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
    }
    public a(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):void
    }
    public a(com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.applovin.impl.sdk.k->ae:com.applovin.sdk.AppLovinSdkConfiguration
        // field-ref: com.applovin.impl.sdk.k->ac:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // invoke: com.applovin.impl.sdk.k.d():boolean
        // invoke: com.applovin.sdk.AppLovinSdk$SdkInitializationListener.onSdkInitialized(com.applovin.sdk.AppLovinSdkConfiguration):void
    }
    public a(com.applovin.sdk.AppLovinSdk):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->m:com.applovin.sdk.AppLovinSdk
    }
    public a(java.lang.String):void {
        // registers=4, insnsUnits=35, instructions=15, tries=0
        // const-string: "Setting plugin version: "
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // field-ref: com.applovin.impl.sdk.c.b->dB:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.c.c.a():void
    }
    public a(java.lang.String, com.applovin.sdk.AppLovinSdkSettings, android.content.Context):void {
        // registers=10, insnsUnits=707, instructions=322, tries=0
        // const-string: ""
        // const-string: "AppLovinSdk"
        // const-string: "Unable to find AppLovin SDK key. Please add  meta-data android:name=\"applovin.sdk.key\" android:value=\"YOUR_SDK_KEY_HERE\" into AndroidManifest.xml."
        // const-string: "Called with an invalid SDK key from: "
        // const-string: "Please double-check that you entered your SDK key correctly ("
        // const-string: ") : "
        // const-string: "Failed to find class for name: com.applovin.sdk.AppLovinSdk. Please ensure proguard rules have not been omitted from the build."
        // const-string: "Detected non-Android core JSON library. Please double-check that none of your third party libraries include custom implementation of org.json.JSONObject."
        // const-string: "Initializing SDK for non-maiden launch"
        // const-string: "Initializing SDK for maiden launch"
        // const-string: "SDK initialized with no internet connection - listening for connection"
        // type-ref: com.applovin.impl.sdk.e
        // type-ref: com.applovin.impl.sdk.SdkConfigurationImpl
        // type-ref: android.app.Activity
        // type-ref: java.lang.ref.WeakReference
        // type-ref: android.app.Activity
        // type-ref: com.applovin.impl.sdk.c.e
        // type-ref: com.applovin.impl.sdk.c.c
        // type-ref: com.applovin.impl.sdk.r
        // type-ref: com.applovin.impl.sdk.p
        // type-ref: com.applovin.impl.sdk.c
        // type-ref: com.applovin.impl.sdk.a.e
        // type-ref: com.applovin.impl.sdk.EventServiceImpl
        // type-ref: com.applovin.impl.sdk.UserServiceImpl
        // type-ref: com.applovin.impl.sdk.VariableServiceImpl
        // type-ref: com.applovin.impl.sdk.d.c
        // type-ref: com.applovin.impl.sdk.e.o
        // type-ref: com.applovin.impl.sdk.network.b
        // type-ref: com.applovin.impl.sdk.d.g
        // type-ref: com.applovin.impl.sdk.a
        // type-ref: com.applovin.impl.sdk.m
        // type-ref: com.applovin.impl.sdk.AppLovinAdServiceImpl
        // type-ref: com.applovin.impl.sdk.v
        // type-ref: com.applovin.impl.sdk.q
        // type-ref: com.applovin.impl.sdk.network.PostbackServiceImpl
        // type-ref: com.applovin.impl.sdk.network.f
        // type-ref: com.applovin.impl.mediation.f
        // type-ref: com.applovin.impl.mediation.e
        // type-ref: com.applovin.impl.mediation.MediationServiceImpl
        // type-ref: com.applovin.impl.sdk.s
        // type-ref: com.applovin.impl.mediation.debugger.a
        // type-ref: com.applovin.impl.mediation.h
        // type-ref: com.applovin.impl.mediation.d
        // type-ref: com.applovin.impl.sdk.j
        // type-ref: com.applovin.impl.sdk.u
        // type-ref: com.applovin.impl.sdk.utils.l
        // type-ref: com.applovin.impl.sdk.f
        // type-ref: com.applovin.impl.sdk.n
        // type-ref: com.applovin.impl.mediation.debugger.ui.testmode.b
        // type-ref: com.applovin.impl.sdk.l
        // type-ref: com.applovin.impl.sdk.g
        // type-ref: com.applovin.impl.sdk.utils.n
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.network.d
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: com.applovin.impl.adview.d
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.k->c:java.lang.String
        // field-ref: com.applovin.impl.sdk.k->e:long
        // field-ref: com.applovin.impl.sdk.k->f:com.applovin.sdk.AppLovinSdkSettings
        // field-ref: com.applovin.impl.sdk.k->g:com.applovin.sdk.AppLovinUserSegment
        // field-ref: com.applovin.impl.sdk.k->ae:com.applovin.sdk.AppLovinSdkConfiguration
        // field-ref: com.applovin.impl.sdk.k->a:android.content.Context
        // field-ref: com.applovin.impl.sdk.k->d:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.k->w:com.applovin.impl.sdk.p
        // field-ref: com.applovin.impl.sdk.k->v:com.applovin.impl.sdk.c
        // field-ref: com.applovin.impl.sdk.k->x:com.applovin.impl.sdk.a.e
        // field-ref: com.applovin.impl.sdk.k->j:com.applovin.impl.sdk.EventServiceImpl
        // field-ref: com.applovin.impl.sdk.k->k:com.applovin.impl.sdk.UserServiceImpl
        // field-ref: com.applovin.impl.sdk.k->l:com.applovin.impl.sdk.VariableServiceImpl
        // field-ref: com.applovin.impl.sdk.k->y:com.applovin.impl.sdk.d.c
        // field-ref: com.applovin.impl.sdk.k->o:com.applovin.impl.sdk.e.o
        // field-ref: com.applovin.impl.sdk.k->p:com.applovin.impl.sdk.network.b
        // field-ref: com.applovin.impl.sdk.k->q:com.applovin.impl.sdk.d.g
        // field-ref: com.applovin.impl.sdk.k->A:com.applovin.impl.sdk.a
        // field-ref: com.applovin.impl.sdk.k->r:com.applovin.impl.sdk.m
        // field-ref: com.applovin.impl.sdk.k->i:com.applovin.impl.sdk.AppLovinAdServiceImpl
        // field-ref: com.applovin.impl.sdk.k->z:com.applovin.impl.sdk.v
        // field-ref: com.applovin.impl.sdk.k->B:com.applovin.impl.sdk.q
        // field-ref: com.applovin.impl.sdk.k->J:com.applovin.impl.sdk.network.PostbackServiceImpl
        // field-ref: com.applovin.impl.sdk.k->K:com.applovin.impl.sdk.network.f
        // field-ref: com.applovin.impl.sdk.k->L:com.applovin.impl.mediation.f
        // field-ref: com.applovin.impl.sdk.k->M:com.applovin.impl.mediation.e
        // field-ref: com.applovin.impl.sdk.k->N:com.applovin.impl.mediation.MediationServiceImpl
        // field-ref: com.applovin.impl.sdk.k->Q:com.applovin.impl.sdk.s
        // field-ref: com.applovin.impl.sdk.k->P:com.applovin.impl.mediation.debugger.a
        // field-ref: com.applovin.impl.sdk.k->O:com.applovin.impl.mediation.h
        // field-ref: com.applovin.impl.sdk.k->R:com.applovin.impl.mediation.d
        // field-ref: com.applovin.impl.sdk.k->t:com.applovin.impl.sdk.j
        // field-ref: com.applovin.impl.sdk.k->C:com.applovin.impl.sdk.u
        // field-ref: com.applovin.impl.sdk.k->F:com.applovin.impl.sdk.utils.l
        // field-ref: com.applovin.impl.sdk.k->G:com.applovin.impl.sdk.f
        // field-ref: com.applovin.impl.sdk.k->H:com.applovin.impl.sdk.n
        // field-ref: com.applovin.impl.sdk.k->S:com.applovin.impl.mediation.debugger.ui.testmode.b
        // field-ref: com.applovin.impl.sdk.k->I:com.applovin.impl.sdk.l
        // field-ref: com.applovin.impl.sdk.k->E:com.applovin.impl.sdk.g
        // field-ref: com.applovin.impl.sdk.k->u:com.applovin.impl.sdk.utils.n
        // field-ref: com.applovin.impl.sdk.k->r:com.applovin.impl.sdk.m
        // field-ref: com.applovin.impl.sdk.c.b->ao:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->de:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.k->D:com.applovin.impl.sdk.network.d
        // field-ref: com.applovin.impl.sdk.k->Y:boolean
        // field-ref: com.applovin.impl.sdk.c.b->ab:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.c.d->a:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.k->Z:boolean
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.c.d->a:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.c.d->a:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.c.d->b:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.k->aa:boolean
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.c.d->b:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.c.d->c:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION_CODE:int
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.c.d->c:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // field-ref: com.applovin.impl.sdk.c.b->df:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->de:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.e.<init>():void
        // invoke: com.applovin.impl.sdk.SdkConfigurationImpl.<init>(com.applovin.impl.sdk.k):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.applovin.impl.sdk.c.e.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.c.c.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.r.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.p.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.c.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.a.e.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.EventServiceImpl.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.UserServiceImpl.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.d.c.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.o.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.network.b.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.d.g.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.a.<init>(android.content.Context):void
        // invoke: com.applovin.impl.sdk.m.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.v.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.q.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.network.PostbackServiceImpl.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.network.f.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.f.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.e.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.s.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.debugger.a.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.h.<init>():void
        // invoke: com.applovin.impl.mediation.d.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.j.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.u.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.l.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.f.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.n.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.mediation.debugger.ui.testmode.b.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.l.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.g.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.n.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.m.l():void
        // invoke: com.applovin.sdk.AppLovinSdkSettings.isExceptionHandlerEnabled():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.AppLovinExceptionHandler.shared():com.applovin.impl.sdk.AppLovinExceptionHandler
        // invoke: com.applovin.impl.sdk.AppLovinExceptionHandler.addSdk(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.AppLovinExceptionHandler.shared():com.applovin.impl.sdk.AppLovinExceptionHandler
        // invoke: com.applovin.impl.sdk.AppLovinExceptionHandler.enable():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.network.d.<init>(android.content.Context):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.<init>(java.lang.String):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.length():int
        // invoke: com.applovin.impl.sdk.utils.Utils.isPubInDebugMode(android.content.Context):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Throwable.<init>(java.lang.String):void
        // invoke: android.util.Log.getStackTraceString(java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.isProguardRulesOmitted():boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.hasAndroidCoreJsonLibrary(com.applovin.impl.sdk.k):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.y():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.isVerboseLoggingEnabled(android.content.Context):boolean
        // invoke: com.applovin.sdk.AppLovinSdkSettings.setVerboseLogging(boolean):void
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.sdk.AppLovinSdkSettings.isVerboseLoggingEnabled():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.c.c.a(com.applovin.impl.sdk.c.b, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.I():com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.a():void
        // invoke: android.preference.PreferenceManager.getDefaultSharedPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: com.applovin.impl.sdk.c.e.b(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):java.lang.Object
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: java.lang.Boolean.toString(boolean):java.lang.String
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.c.e.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.c.e.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.toVersionCode(java.lang.String):int
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.g.a(android.content.Context):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.b():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.am():void
        // invoke: com.applovin.impl.sdk.k.a(boolean):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    public a(java.lang.String, java.lang.Object, android.content.SharedPreferences$Editor):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // invoke: com.applovin.impl.sdk.c.e.a(java.lang.String, java.lang.Object, android.content.SharedPreferences$Editor):void
    }
    public a(boolean):void {
        // registers=9, insnsUnits=111, instructions=55, tries=2
        // const-string: "AppLovinSdk"
        // const-string: "Waiting for required adapters to init: "
        // const-string: " - timing out in "
        // const-string: "ms..."
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.sdk.e.y
        // type-ref: com.applovin.impl.sdk.k$1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.k->U:java.lang.Object
        // field-ref: com.applovin.impl.sdk.k->W:boolean
        // field-ref: com.applovin.impl.sdk.k->X:boolean
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // field-ref: com.applovin.impl.sdk.k->o:com.applovin.impl.sdk.e.o
        // field-ref: com.applovin.impl.sdk.c.a->a:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.k->o:com.applovin.impl.sdk.e.o
        // field-ref: com.applovin.impl.sdk.c.a->b:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.k->o:com.applovin.impl.sdk.e.o
        // field-ref: com.applovin.impl.sdk.e.o$a->k:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.e.o.d():void
        // invoke: com.applovin.impl.sdk.k.j():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.k$1.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, boolean, java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a, long, boolean):void
    }
    public a(com.applovin.impl.sdk.c.b, com.applovin.mediation.MaxAdFormat):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.applovin.impl.sdk.k.c(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public a(com.applovin.mediation.MaxAdFormat):boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.applovin.impl.sdk.k->T:java.util.List
        // field-ref: com.applovin.impl.sdk.k->T:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.contains(java.lang.Object):boolean
    }
    public aa():com.applovin.impl.sdk.d.c {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->y:com.applovin.impl.sdk.d.c
    }
    public ab():com.applovin.impl.sdk.v {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->z:com.applovin.impl.sdk.v
    }
    public ac():com.applovin.impl.sdk.q {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->B:com.applovin.impl.sdk.q
    }
    public ad():com.applovin.impl.sdk.a {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->A:com.applovin.impl.sdk.a
    }
    public ae():com.applovin.impl.sdk.u {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->C:com.applovin.impl.sdk.u
    }
    public af():com.applovin.impl.sdk.g {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->E:com.applovin.impl.sdk.g
    }
    public ag():com.applovin.impl.sdk.utils.l {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->F:com.applovin.impl.sdk.utils.l
    }
    public ah():com.applovin.impl.sdk.f {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->G:com.applovin.impl.sdk.f
    }
    public ai():com.applovin.impl.sdk.AppLovinBroadcastManager {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->a:android.content.Context
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.getInstance(android.content.Context):com.applovin.impl.sdk.AppLovinBroadcastManager
    }
    public aj():com.applovin.impl.sdk.n {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->H:com.applovin.impl.sdk.n
    }
    public ak():com.applovin.impl.sdk.l {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->I:com.applovin.impl.sdk.l
    }
    public al():android.app.Activity {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // invoke: com.applovin.impl.sdk.k.L():android.app.Activity
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.a():android.app.Activity
    }
    public b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // invoke: com.applovin.impl.sdk.c.e.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
    }
    public b(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):java.lang.Object {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // invoke: com.applovin.impl.sdk.c.e.b(com.applovin.impl.sdk.c.d, java.lang.Object, android.content.SharedPreferences):java.lang.Object
    }
    public b(com.applovin.impl.sdk.c.b):java.util.List {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.b(com.applovin.impl.sdk.c.b):java.util.List
    }
    public b():void {
        // registers=5, insnsUnits=42, instructions=23, tries=1
        // type-ref: com.applovin.impl.sdk.e.h
        // type-ref: com.applovin.impl.sdk.k$2
        // field-ref: com.applovin.impl.sdk.k->U:java.lang.Object
        // field-ref: com.applovin.impl.sdk.k->W:boolean
        // field-ref: com.applovin.impl.sdk.k->ab:int
        // field-ref: com.applovin.impl.sdk.k->ab:int
        // field-ref: com.applovin.impl.sdk.e.o$a->a:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.c():void
        // invoke: com.applovin.impl.sdk.k$2.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.h.<init>(int, com.applovin.impl.sdk.k, com.applovin.impl.sdk.e.h$a):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
    }
    public b(com.applovin.impl.sdk.c.d):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // invoke: com.applovin.impl.sdk.c.e.a(com.applovin.impl.sdk.c.d):void
    }
    public b(java.lang.String):void {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // const-string: "Setting user id: "
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.k->u:com.applovin.impl.sdk.utils.n
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.n.a(java.lang.String):void
    }
    public c(com.applovin.impl.sdk.c.b):java.util.List {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // invoke: com.applovin.impl.sdk.c.c.c(com.applovin.impl.sdk.c.b):java.util.List
    }
    public c(java.lang.String):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->h:java.lang.String
        // field-ref: com.applovin.impl.sdk.c.d->z:com.applovin.impl.sdk.c.d
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d):void
    }
    public c():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.applovin.impl.sdk.k->U:java.lang.Object
        // field-ref: com.applovin.impl.sdk.k->W:boolean
    }
    public d():boolean {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.applovin.impl.sdk.k->U:java.lang.Object
        // field-ref: com.applovin.impl.sdk.k->X:boolean
    }
    public e():boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "HSrCHRtOan6wp2kwOIGJC1RDtuSrF2mWVbio2aBcMHX9KF3iTJ1lLSzCKP1ZSo5yNolPNw1kCTtWpxELFF4ah1"
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public f():boolean {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // const-string: "max"
        // invoke: com.applovin.impl.sdk.k.s():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.containsIgnoreCase(java.lang.String, java.lang.String):boolean
    }
    public g():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "com.unity3d.player.UnityPlayerActivity"
        // invoke: com.applovin.impl.sdk.utils.Utils.checkClassExistence(java.lang.String):boolean
    }
    public h():void {
        // registers=4, insnsUnits=63, instructions=29, tries=0
        // const-string: "Current version ("
        // const-string: ") is older than earlier installed version ("
        // const-string: "), which may cause compatibility issues."
        // const-string: "AppLovinSdk"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.k->s:com.applovin.impl.sdk.c.e
        // field-ref: com.applovin.impl.sdk.c.d->c:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION_CODE:int
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
        // invoke: com.applovin.impl.sdk.c.e.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.toVersionCode(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public i():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.k->E:com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a():void
    }
    public j():void {
        // registers=6, insnsUnits=67, instructions=35, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.sdk.k$3
        // field-ref: com.applovin.impl.sdk.k->ac:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // field-ref: com.applovin.impl.sdk.k->ac:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // field-ref: com.applovin.impl.sdk.k->ad:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // field-ref: com.applovin.impl.sdk.k->ad:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // field-ref: com.applovin.impl.sdk.c.b->aj:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.k->ac:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // field-ref: com.applovin.impl.sdk.k->ad:com.applovin.sdk.AppLovinSdk$SdkInitializationListener
        // field-ref: com.applovin.impl.sdk.c.b->ak:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.d():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.applovin.impl.sdk.k$3.<init>(com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinSdk$SdkInitializationListener):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
    public k():void {
        // registers=7, insnsUnits=65, instructions=31, tries=0
        // const-string: "AppLovinSdk"
        // const-string: "Resetting SDK state..."
        // field-ref: com.applovin.impl.sdk.k->q:com.applovin.impl.sdk.d.g
        // field-ref: com.applovin.impl.sdk.d.f->g:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // field-ref: com.applovin.impl.sdk.k->b:com.applovin.impl.sdk.c.c
        // field-ref: com.applovin.impl.sdk.k->q:com.applovin.impl.sdk.d.g
        // field-ref: com.applovin.impl.sdk.k->y:com.applovin.impl.sdk.d.c
        // field-ref: com.applovin.impl.sdk.k->q:com.applovin.impl.sdk.d.g
        // field-ref: com.applovin.impl.sdk.d.f->g:com.applovin.impl.sdk.d.f
        // field-ref: com.applovin.impl.sdk.k->V:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.k->V:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f):long
        // invoke: com.applovin.impl.sdk.c.c.c():void
        // invoke: com.applovin.impl.sdk.c.c.a():void
        // invoke: com.applovin.impl.sdk.d.g.a():void
        // invoke: com.applovin.impl.sdk.d.c.b():void
        // invoke: com.applovin.impl.sdk.d.g.b(com.applovin.impl.sdk.d.f, long):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.b():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public l():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.k->P:com.applovin.impl.mediation.debugger.a
        // invoke: com.applovin.impl.mediation.debugger.a.c():void
    }
    public m():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->u:com.applovin.impl.sdk.utils.n
        // invoke: com.applovin.impl.sdk.utils.n.a():java.lang.String
    }
    public n():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->u:com.applovin.impl.sdk.utils.n
        // invoke: com.applovin.impl.sdk.utils.n.b():java.lang.String
    }
    public o():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.k->u:com.applovin.impl.sdk.utils.n
        // invoke: com.applovin.impl.sdk.utils.n.c():java.lang.String
    }
    public p():com.applovin.sdk.AppLovinSdkSettings {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->f:com.applovin.sdk.AppLovinSdkSettings
    }
    public q():com.applovin.sdk.AppLovinUserSegment {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->g:com.applovin.sdk.AppLovinUserSegment
    }
    public r():com.applovin.sdk.AppLovinSdkConfiguration {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->ae:com.applovin.sdk.AppLovinSdkConfiguration
    }
    public s():java.lang.String {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.c.d->z:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.k->h:java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
    }
    public t():com.applovin.impl.sdk.AppLovinAdServiceImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->i:com.applovin.impl.sdk.AppLovinAdServiceImpl
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=50, instructions=21, tries=0
        // const-string: "CoreSdk{sdkKey='"
        // const-string: ", enabled="
        // const-string: ", isFirstSession="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.k->c:java.lang.String
        // field-ref: com.applovin.impl.sdk.k->X:boolean
        // field-ref: com.applovin.impl.sdk.k->Z:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public u():com.applovin.sdk.AppLovinEventService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->j:com.applovin.impl.sdk.EventServiceImpl
    }
    public v():com.applovin.sdk.AppLovinUserService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->k:com.applovin.impl.sdk.UserServiceImpl
    }
    public w():com.applovin.impl.sdk.VariableServiceImpl {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->l:com.applovin.impl.sdk.VariableServiceImpl
    }
    public x():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->c:java.lang.String
    }
    public y():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->Y:boolean
    }
    public z():com.applovin.impl.sdk.r {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.k->n:com.applovin.impl.sdk.r
    }
}
