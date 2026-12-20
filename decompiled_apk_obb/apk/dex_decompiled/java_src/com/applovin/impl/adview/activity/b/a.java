package com.applovin.impl.adview.activity.b;
// from classes.dex
public abstract class a implements com.applovin.impl.sdk.b.b$a {
    protected final com.applovin.impl.sdk.a.g a;
    protected final com.applovin.impl.sdk.k b;
    protected final com.applovin.impl.sdk.r c;
    protected final com.applovin.adview.AppLovinFullscreenActivity d;
    protected final com.applovin.impl.sdk.d.d e;
    protected final com.applovin.adview.AppLovinAdView f;
    protected final com.applovin.impl.adview.n g;
    protected final long h;
    protected long i;
    protected int j;
    protected boolean k;
    protected final com.applovin.sdk.AppLovinAdClickListener l;
    protected final com.applovin.sdk.AppLovinAdDisplayListener m;
    protected final com.applovin.sdk.AppLovinAdVideoPlaybackListener n;
    protected final com.applovin.impl.sdk.b.b o;
    protected com.applovin.impl.sdk.utils.m p;
    protected com.applovin.impl.sdk.utils.m q;
    private final android.os.Handler r;
    private final com.applovin.impl.sdk.utils.a s;
    private final com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver t;
    private final com.applovin.impl.sdk.f$a u;
    private final java.util.concurrent.atomic.AtomicBoolean v;
    private final java.util.concurrent.atomic.AtomicBoolean w;
    private long x;

    <init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void {
        // registers=11, insnsUnits=257, instructions=119, tries=0
        // const-string: "com.applovin.app_killed"
        // type-ref: android.os.Handler
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.applovin.impl.sdk.b.b
        // type-ref: com.applovin.impl.sdk.d.d
        // type-ref: com.applovin.impl.adview.activity.b.a$a
        // type-ref: com.applovin.impl.adview.o
        // type-ref: com.applovin.impl.adview.activity.b.a$1
        // type-ref: com.applovin.impl.adview.n
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.adview.activity.b.a$2
        // type-ref: android.content.IntentFilter
        // type-ref: com.applovin.impl.adview.activity.b.a$3
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.adview.activity.b.a$4
        // field-ref: com.applovin.impl.adview.activity.b.a->r:android.os.Handler
        // field-ref: com.applovin.impl.adview.activity.b.a->h:long
        // field-ref: com.applovin.impl.adview.activity.b.a->v:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.a->w:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.a->i:long
        // field-ref: com.applovin.impl.sdk.f->a:int
        // field-ref: com.applovin.impl.adview.activity.b.a->j:int
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.a->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.b.a->l:com.applovin.sdk.AppLovinAdClickListener
        // field-ref: com.applovin.impl.adview.activity.b.a->m:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.adview.activity.b.a->n:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.adview.activity.b.a->o:com.applovin.impl.sdk.b.b
        // field-ref: com.applovin.impl.adview.activity.b.a->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.impl.adview.activity.b.a->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.a->g:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.a->g:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.sdk.c.b->cs:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.a->t:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: com.applovin.impl.adview.activity.b.a->t:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: com.applovin.impl.adview.activity.b.a->u:com.applovin.impl.sdk.f$a
        // field-ref: com.applovin.impl.adview.activity.b.a->u:com.applovin.impl.sdk.f$a
        // field-ref: com.applovin.impl.sdk.c.b->eD:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.a->s:com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.adview.activity.b.a->s:com.applovin.impl.sdk.utils.a
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.b.b.<init>(android.app.Activity, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.b.b.a(com.applovin.impl.sdk.b.b$a):void
        // invoke: com.applovin.impl.sdk.d.d.<init>(com.applovin.impl.sdk.AppLovinAdBase, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.activity.b.a$a.<init>(com.applovin.impl.adview.activity.b.a, com.applovin.impl.adview.activity.b.a$1):void
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.impl.adview.o.<init>(com.applovin.sdk.AppLovinSdk, com.applovin.sdk.AppLovinAdSize, android.content.Context):void
        // invoke: com.applovin.adview.AppLovinAdView.setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: com.applovin.impl.adview.activity.b.a$1.<init>(com.applovin.impl.adview.activity.b.a):void
        // invoke: com.applovin.adview.AppLovinAdView.setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void
        // invoke: com.applovin.adview.AppLovinAdView.getAdViewController():com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(com.applovin.impl.sdk.d.d):void
        // invoke: com.applovin.impl.adview.b.s():com.applovin.impl.adview.d
        // invoke: com.applovin.impl.sdk.a.g.al():boolean
        // invoke: com.applovin.impl.adview.d.setIsShownOutOfContext(boolean):void
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackImpression(com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: com.applovin.impl.sdk.a.g.v():com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.adview.n.<init>(com.applovin.impl.adview.j$a, android.app.Activity):void
        // invoke: com.applovin.impl.adview.n.setVisibility(int):void
        // invoke: com.applovin.impl.adview.n.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.activity.b.a$2.<init>(com.applovin.impl.adview.activity.b.a, com.applovin.impl.sdk.k, com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.a.g.ak():boolean
        // invoke: com.applovin.impl.adview.activity.b.a$3.<init>(com.applovin.impl.adview.activity.b.a):void
        // invoke: com.applovin.impl.sdk.k.ah():com.applovin.impl.sdk.f
        // invoke: com.applovin.impl.sdk.f.a(com.applovin.impl.sdk.f$a):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.activity.b.a$4.<init>(com.applovin.impl.adview.activity.b.a, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.a(com.applovin.impl.sdk.utils.a):void
    }
    static a(com.applovin.impl.adview.activity.b.a):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a->w:java.util.concurrent.atomic.AtomicBoolean
    }
    static b(com.applovin.impl.adview.activity.b.a):com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a->t:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
    }
    public a(int, android.view.KeyEvent):void {
        // registers=6, insnsUnits=35, instructions=15, tries=0
        // const-string: "onKeyDown(int, KeyEvent) -  "
        // const-string: ", "
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    protected a(int, boolean, boolean, long):void {
        // registers=24, insnsUnits=176, instructions=84, tries=0
        // const-string: "Video ad ended at percent: "
        // const-string: "%, elapsedTime: "
        // const-string: "ms, skipTimeMillis: "
        // const-string: "ms, closeTimeMillis: "
        // const-string: "ms"
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.a->v:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->n:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.a->h:long
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.a->i:long
        // field-ref: com.applovin.impl.adview.activity.b.a->i:long
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->k:boolean
        // field-ref: com.applovin.impl.adview.activity.b.a->j:int
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.adview.activity.b.a.r():boolean
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd, double, boolean):void
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.sdk.d.d.c(long):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackVideoEnd(com.applovin.impl.sdk.a.g, long, int, boolean):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackFullScreenAdClosed(com.applovin.impl.sdk.a.g, long, long, boolean, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    protected a(long):void {
        // registers=7, insnsUnits=49, instructions=22, tries=0
        // const-string: "Scheduling report reward in "
        // const-string: " seconds..."
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.activity.b.a$8
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->p:com.applovin.impl.sdk.utils.m
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.a$8.<init>(com.applovin.impl.adview.activity.b.a):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
    }
    public a(android.content.res.Configuration):void {
        // registers=5, insnsUnits=25, instructions=11, tries=0
        // const-string: "onConfigurationChanged(Configuration) -  "
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    protected a(com.applovin.impl.adview.n, long, java.lang.Runnable):void {
        // registers=12, insnsUnits=81, instructions=41, tries=0
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.adview.activity.b.a$7
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.e.y
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cn:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cM:com.applovin.impl.sdk.c.b
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->q:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->a:com.applovin.impl.sdk.e.o$a
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.adview.activity.b.a$7.<init>(com.applovin.impl.adview.activity.b.a, com.applovin.impl.adview.n, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, java.lang.Runnable):void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a, long, boolean):void
    }
    protected a(java.lang.Runnable, long):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a->r:android.os.Handler
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long, android.os.Handler):void
    }
    protected a(java.lang.String):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.V():boolean
        // invoke: com.applovin.impl.adview.activity.b.a.a(java.lang.String, long):void
    }
    protected a(java.lang.String, long):void {
        // registers=7, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.a$6
        // invoke: com.applovin.impl.adview.activity.b.a$6.<init>(com.applovin.impl.adview.activity.b.a, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.a.a(java.lang.Runnable, long):void
    }
    protected a(boolean):void {
        // registers=5, insnsUnits=62, instructions=30, tries=0
        // const-string: "Missing cached resource(s): "
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eH:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.utils.Utils.checkCachedResourcesExist(boolean, com.applovin.impl.sdk.a.g, com.applovin.impl.sdk.k, android.content.Context):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.a.g.a():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected a(boolean, long):void {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // const-string: "javascript:al_mute();"
        // const-string: "javascript:al_unmute();"
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.T():boolean
        // invoke: com.applovin.impl.adview.activity.b.a.a(java.lang.String, long):void
    }
    protected b(java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.activity.b.a.a(java.lang.String, long):void
    }
    protected b(boolean):void {
        // registers=4, insnsUnits=91, instructions=42, tries=0
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.adview.activity.b
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cJ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.a->m:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->n:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.adview.activity.b.a.a(boolean, long):void
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.a(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.ak():com.applovin.impl.sdk.l
        // invoke: com.applovin.impl.sdk.l.a(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.adview.activity.b.a.r():boolean
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.adview.activity.b.<init>(com.applovin.adview.AppLovinFullscreenActivity):void
        // invoke: com.applovin.impl.adview.activity.b.a(com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.d.d.a():void
        // invoke: com.applovin.impl.sdk.a.g.setHasShown(boolean):void
    }
    public c(boolean):void {
        // registers=5, insnsUnits=63, instructions=27, tries=0
        // const-string: "onWindowFocusChanged(boolean) - "
        // const-string: "InterActivityV2"
        // const-string: "javascript:al_onWindowFocusChanged( "
        // const-string: " );"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.a->q:com.applovin.impl.sdk.utils.m
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.adview.activity.b.a.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.m.c():void
        // invoke: com.applovin.impl.sdk.utils.m.b():void
    }
    public abstract d():void {
    }
    public e():void {
        // registers=6, insnsUnits=43, instructions=20, tries=0
        // const-string: "InterActivityV2"
        // const-string: "onResume()"
        // const-string: "javascript:al_onAppResumed();"
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.a->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.a->x:long
        // field-ref: com.applovin.impl.adview.activity.b.a->o:com.applovin.impl.sdk.b.b
        // field-ref: com.applovin.impl.adview.activity.b.a->o:com.applovin.impl.sdk.b.b
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.sdk.d.d.d(long):void
        // invoke: com.applovin.impl.adview.activity.b.a.a(java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.a.o():void
        // invoke: com.applovin.impl.sdk.b.b.d():boolean
        // invoke: com.applovin.impl.sdk.b.b.a():void
    }
    public f():void {
        // registers=4, insnsUnits=29, instructions=13, tries=0
        // const-string: "InterActivityV2"
        // const-string: "onPause()"
        // const-string: "javascript:al_onAppPaused();"
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.a->x:long
        // field-ref: com.applovin.impl.adview.activity.b.a->o:com.applovin.impl.sdk.b.b
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.adview.activity.b.a.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.b.b.a():void
        // invoke: com.applovin.impl.adview.activity.b.a.n():void
    }
    public g():void {
        // registers=5, insnsUnits=93, instructions=43, tries=0
        // const-string: "InterActivityV2"
        // const-string: "dismiss()"
        // const-string: "javascript:al_onPoststitialDismiss();"
        // type-ref: com.applovin.impl.adview.activity.b.a$5
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.a->r:android.os.Handler
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.a->t:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->u:com.applovin.impl.sdk.f$a
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->u:com.applovin.impl.sdk.f$a
        // field-ref: com.applovin.impl.adview.activity.b.a->s:com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->s:com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.adview.activity.b.a->d:com.applovin.adview.AppLovinFullscreenActivity
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.a.g.S():int
        // invoke: com.applovin.impl.adview.activity.b.a.a(java.lang.String, long):void
        // invoke: com.applovin.impl.adview.activity.b.a.m():void
        // invoke: com.applovin.impl.sdk.d.d.c():void
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.adview.activity.b.a$5.<init>(com.applovin.impl.adview.activity.b.a):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.k.ah():com.applovin.impl.sdk.f
        // invoke: com.applovin.impl.sdk.f.b(com.applovin.impl.sdk.f$a):void
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.b(com.applovin.impl.sdk.utils.a):void
        // invoke: com.applovin.adview.AppLovinFullscreenActivity.finish():void
    }
    public h():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "InterActivityV2"
        // const-string: "onStop()"
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    public i():void {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // field-ref: com.applovin.impl.adview.activity.b.a->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.a->f:com.applovin.adview.AppLovinAdView
        // invoke: com.applovin.adview.AppLovinAdView.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeAllViews():void
        // invoke: com.applovin.adview.AppLovinAdView.destroy():void
        // invoke: com.applovin.impl.adview.activity.b.a.l():void
        // invoke: com.applovin.impl.adview.activity.b.a.m():void
    }
    public j():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // const-string: "InterActivityV2"
        // const-string: "---low memory detected - running garbage collection---"
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.System.gc():void
    }
    public k():void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "InterActivityV2"
        // const-string: "onBackPressed()"
        // const-string: "javascript:onBackPressed();"
        // field-ref: com.applovin.impl.adview.activity.b.a->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.U():boolean
        // invoke: com.applovin.impl.adview.activity.b.a.b(java.lang.String):void
    }
    protected abstract l():void {
    }
    protected m():void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a->w:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.a->m:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.utils.i.b(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.b(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.ak():com.applovin.impl.sdk.l
        // invoke: com.applovin.impl.sdk.l.a():void
    }
    protected n():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a->p:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.utils.m.b():void
    }
    protected o():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.a->p:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.utils.m.c():void
    }
    protected abstract p():boolean {
    }
    protected abstract q():boolean {
    }
    protected r():boolean {
        // registers=3, insnsUnits=25, instructions=15, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdType->INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.sdk.AppLovinAdType->AUTO_INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.impl.adview.activity.b.a->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.getType():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.g.getType():com.applovin.sdk.AppLovinAdType
    }
    protected abstract s():void {
    }
    protected t():boolean {
        // registers=3, insnsUnits=42, instructions=22, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cx:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.a->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cv:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
        // invoke: com.applovin.sdk.AppLovinSdkSettings.isMuted():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
}
