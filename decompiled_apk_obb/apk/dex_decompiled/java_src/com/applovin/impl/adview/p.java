package com.applovin.impl.adview;
// from classes.dex
public abstract class p extends android.app.Activity implements com.applovin.impl.adview.l, com.applovin.impl.sdk.f$a {
    public static com.applovin.impl.adview.q lastKnownWrapper;
    private final android.os.Handler A;
    private final android.os.Handler B;
    private android.widget.FrameLayout C;
    private com.applovin.impl.adview.j D;
    private android.view.View E;
    private com.applovin.impl.adview.j F;
    private android.view.View G;
    private com.applovin.impl.adview.h H;
    private android.widget.ImageView I;
    private java.lang.ref.WeakReference J;
    private com.applovin.impl.sdk.b.b K;
    private com.applovin.impl.adview.v L;
    private android.widget.ProgressBar M;
    private com.applovin.impl.adview.w$a N;
    private com.applovin.impl.adview.a O;
    private com.applovin.impl.sdk.utils.m P;
    private com.applovin.impl.sdk.utils.a Q;
    private com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver R;
    private com.applovin.impl.adview.o a;
    private com.applovin.impl.adview.q b;
    private com.applovin.impl.sdk.d.d c;
    protected int computedLengthSeconds;
    protected com.applovin.impl.adview.k countdownManager;
    public com.applovin.impl.sdk.a.g currentAd;
    private boolean d;
    private boolean e;
    private boolean f;
    private boolean g;
    private boolean h;
    private boolean i;
    private boolean j;
    private boolean k;
    private boolean l;
    public com.applovin.impl.sdk.r logger;
    private boolean m;
    private boolean n;
    private long o;
    private long p;
    protected boolean postitialWasDisplayed;
    private long q;
    private long r;
    private long s;
    public com.applovin.impl.sdk.k sdk;
    private int t;
    private int u;
    private java.util.concurrent.atomic.AtomicBoolean v;
    protected boolean videoMuted;
    public com.applovin.impl.adview.AppLovinVideoView videoView;
    private java.util.concurrent.atomic.AtomicBoolean w;
    private java.util.concurrent.atomic.AtomicBoolean x;
    private int y;
    private boolean z;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=4, insnsUnits=109, instructions=53, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: android.os.Handler
        // type-ref: android.os.Handler
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.adview.p->d:boolean
        // field-ref: com.applovin.impl.adview.p->e:boolean
        // field-ref: com.applovin.impl.adview.p->f:boolean
        // field-ref: com.applovin.impl.adview.p->g:boolean
        // field-ref: com.applovin.impl.adview.p->h:boolean
        // field-ref: com.applovin.impl.adview.p->i:boolean
        // field-ref: com.applovin.impl.adview.p->j:boolean
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->k:boolean
        // field-ref: com.applovin.impl.adview.p->videoMuted:boolean
        // field-ref: com.applovin.impl.adview.p->l:boolean
        // field-ref: com.applovin.impl.adview.p->m:boolean
        // field-ref: com.applovin.impl.adview.p->n:boolean
        // field-ref: com.applovin.impl.adview.p->computedLengthSeconds:int
        // field-ref: com.applovin.impl.adview.p->o:long
        // field-ref: com.applovin.impl.adview.p->p:long
        // field-ref: com.applovin.impl.adview.p->q:long
        // field-ref: com.applovin.impl.adview.p->r:long
        // field-ref: com.applovin.impl.adview.p->s:long
        // field-ref: com.applovin.impl.adview.p->t:int
        // field-ref: com.applovin.impl.adview.p->u:int
        // field-ref: com.applovin.impl.adview.p->v:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.p->w:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.p->x:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.f->a:int
        // field-ref: com.applovin.impl.adview.p->y:int
        // field-ref: com.applovin.impl.adview.p->A:android.os.Handler
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
        // field-ref: com.applovin.impl.adview.p->J:java.lang.ref.WeakReference
        // invoke: android.app.Activity.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private A():void {
        // registers=4, insnsUnits=31, instructions=14, tries=0
        // const-string: "InterActivity"
        // const-string: "Prompting incentivized ad close warning"
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->K:com.applovin.impl.sdk.b.b
        // invoke: com.applovin.impl.adview.p.C():boolean
        // invoke: com.applovin.impl.adview.p.M():void
        // invoke: com.applovin.impl.adview.p.pauseReportRewardTask():void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.b.b.b():void
        // invoke: com.applovin.impl.adview.p.skipVideo():void
    }
    static A(com.applovin.impl.adview.p):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.p.r():boolean
    }
    static B(com.applovin.impl.adview.p):android.widget.ProgressBar {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->M:android.widget.ProgressBar
    }
    private B():void {
        // registers=4, insnsUnits=50, instructions=24, tries=0
        // const-string: "javascript:al_onCloseButtonTapped();"
        // const-string: "InterActivity"
        // const-string: "Prompting incentivized non-video ad close warning"
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->K:com.applovin.impl.sdk.b.b
        // invoke: com.applovin.impl.sdk.a.g.U():boolean
        // invoke: com.applovin.impl.adview.o.getAdViewController():com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.s():com.applovin.impl.adview.d
        // invoke: com.applovin.impl.adview.d.a(java.lang.String):void
        // invoke: com.applovin.impl.adview.p.D():boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.b.b.c():void
        // invoke: com.applovin.impl.adview.p.dismiss():void
    }
    static C(com.applovin.impl.adview.p):com.applovin.impl.adview.v {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->L:com.applovin.impl.adview.v
    }
    private C():boolean {
        // registers=3, insnsUnits=36, instructions=20, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bq:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->K:com.applovin.impl.sdk.b.b
        // invoke: com.applovin.impl.adview.p.G():boolean
        // invoke: com.applovin.impl.adview.p.isFullyWatched():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private D():boolean {
        // registers=3, insnsUnits=36, instructions=20, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bv:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->K:com.applovin.impl.sdk.b.b
        // invoke: com.applovin.impl.adview.p.H():boolean
        // invoke: com.applovin.impl.adview.p.F():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    static D(com.applovin.impl.adview.p):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->e:boolean
    }
    private E():int {
        // registers=6, insnsUnits=55, instructions=32, tries=0
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: com.applovin.impl.sdk.a.a
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->o:long
        // invoke: com.applovin.impl.sdk.a.a.l():float
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.utils.Utils.millisToSeconds(long):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.min(double, double):double
    }
    static E(com.applovin.impl.adview.p):com.applovin.impl.adview.q {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
    }
    static F(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.O():void
    }
    private F():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.p.E():int
        // invoke: com.applovin.impl.sdk.a.g.P():int
    }
    static G(com.applovin.impl.adview.p):com.applovin.impl.adview.o {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
    }
    private G():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.applovin.sdk.AppLovinAdType->INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.getType():com.applovin.sdk.AppLovinAdType
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    private H():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.adview.p.G():boolean
    }
    private I():void {
        // registers=8, insnsUnits=224, instructions=118, tries=0
        // const-string: "Scheduling report reward in "
        // const-string: " seconds..."
        // const-string: "InterActivity"
        // type-ref: com.applovin.impl.a.a
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.p$17
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->P:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->P:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.a.g.ac():long
        // invoke: com.applovin.impl.sdk.a.g.ad():int
        // invoke: com.applovin.impl.sdk.a.g.ac():long
        // invoke: com.applovin.impl.sdk.a.g.ac():long
        // invoke: com.applovin.impl.adview.p.isVastAd():boolean
        // invoke: com.applovin.impl.a.a.l():com.applovin.impl.a.j
        // invoke: com.applovin.impl.a.j.b():int
        // invoke: com.applovin.impl.a.j.b():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getDuration():int
        // invoke: com.applovin.impl.a.a.ae():boolean
        // invoke: com.applovin.impl.a.a.u():long
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getDuration():int
        // invoke: com.applovin.impl.sdk.a.a.ae():boolean
        // invoke: com.applovin.impl.sdk.a.a.l():float
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.a.a.u():long
        // invoke: com.applovin.impl.sdk.a.g.ad():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p$17.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
    }
    private J():void {
        // registers=5, insnsUnits=279, instructions=129, tries=0
        // const-string: "InterActivity"
        // const-string: "Preparing stream for "
        // const-string: "Preparing cached video playback for "
        // const-string: "AdView was null"
        // type-ref: com.applovin.impl.adview.p$18
        // type-ref: com.applovin.impl.adview.p$19
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.FrameLayout
        // type-ref: com.applovin.impl.adview.k
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->w:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->A:android.os.Handler
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->countdownManager:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->l:boolean
        // field-ref: com.applovin.impl.adview.p->l:boolean
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->l:boolean
        // field-ref: com.applovin.impl.adview.p->videoMuted:boolean
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.p$18.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.o.setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void
        // invoke: com.applovin.impl.adview.p$19.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.o.setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: com.applovin.impl.adview.q.b():com.applovin.impl.sdk.a.g
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackImpression(com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.a.g.setHasShown(boolean):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.setBackgroundColor(int):void
        // invoke: com.applovin.impl.adview.k.<init>(android.os.Handler, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.p.j():void
        // invoke: com.applovin.impl.sdk.a.g.isVideoAd():boolean
        // invoke: com.applovin.impl.sdk.a.g.f():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.h():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.d.d.b(long):void
        // invoke: com.applovin.impl.adview.p.i():boolean
        // invoke: com.applovin.impl.sdk.a.g.h():android.net.Uri
        // invoke: com.applovin.impl.adview.p.a(android.net.Uri):void
        // invoke: com.applovin.impl.adview.p.I():void
        // invoke: com.applovin.impl.adview.j.bringToFront():void
        // invoke: com.applovin.impl.adview.p.n():boolean
        // invoke: android.view.View.bringToFront():void
        // invoke: com.applovin.impl.adview.j.bringToFront():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.applovin.impl.adview.o.setVisibility(int):void
        // invoke: com.applovin.impl.adview.o.renderAd(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.adview.p.H():boolean
        // invoke: com.applovin.impl.adview.p.d(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.adview.p.showPostitial():void
        // invoke: com.applovin.impl.adview.p.exitWithError(java.lang.String):void
    }
    private K():void {
        // registers=3, insnsUnits=33, instructions=18, tries=1
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->t:int
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // invoke: com.applovin.impl.sdk.a.g.aM():boolean
        // invoke: com.applovin.impl.adview.p.getVideoPercentViewed():int
        // invoke: com.applovin.impl.adview.AppLovinVideoView.pause():void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.stopPlayback():void
    }
    private L():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->videoMuted:boolean
    }
    private M():void {
        // registers=5, insnsUnits=57, instructions=29, tries=1
        // const-string: "InterActivity"
        // const-string: "Unable to pause countdown timers"
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->u:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->v:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.adview.p->countdownManager:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getCurrentPosition():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
        // invoke: com.applovin.impl.adview.k.c():void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.pause():void
    }
    private N():void {
        // registers=7, insnsUnits=78, instructions=36, tries=0
        // const-string: "InterActivity"
        // const-string: "Resuming video with delay of "
        // const-string: "Resuming video immediately"
        // type-ref: java.lang.Long
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.p$20
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p$20.<init>(com.applovin.impl.adview.p):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.O():void
    }
    private O():void {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->u:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->countdownManager:com.applovin.impl.adview.k
        // invoke: com.applovin.impl.adview.AppLovinVideoView.isPlaying():boolean
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getDuration():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.AppLovinVideoView.seekTo(int):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.start():void
        // invoke: com.applovin.impl.adview.k.a():void
    }
    private P():void {
        // registers=11, insnsUnits=166, instructions=86, tries=1
        // const-string: "InterActivity"
        // const-string: "Rewarded playable engaged at "
        // const-string: " percent"
        // const-string: "Failed to notify end listener."
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.p->h:boolean
        // field-ref: com.applovin.impl.adview.p->h:boolean
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->o:long
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.p->l:boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->q:long
        // field-ref: com.applovin.impl.adview.p->s:long
        // field-ref: com.applovin.impl.adview.p->z:boolean
        // field-ref: com.applovin.impl.adview.p->y:int
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.p.getVideoPercentViewed():int
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.adview.p.isFullyWatched():boolean
        // invoke: com.applovin.impl.adview.p.a(com.applovin.sdk.AppLovinAd, double, boolean):void
        // invoke: com.applovin.impl.sdk.d.d.c(long):void
        // invoke: com.applovin.impl.adview.p.H():boolean
        // invoke: com.applovin.impl.adview.p.E():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.P():int
        // invoke: com.applovin.impl.adview.p.a(com.applovin.sdk.AppLovinAd, double, boolean):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: java.util.concurrent.TimeUnit.toSeconds(long):long
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackVideoEnd(com.applovin.impl.sdk.a.g, long, int, boolean):void
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackFullScreenAdClosed(com.applovin.impl.sdk.a.g, long, long, boolean, int):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private a(int):int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.sdk.AppLovinSdkUtils.dpToPx(android.content.Context, int):int
    }
    private a(int, boolean):int {
        // registers=9, insnsUnits=36, instructions=25, tries=0
    }
    static a(com.applovin.impl.adview.p, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->q:long
    }
    static a(com.applovin.impl.adview.p, java.lang.ref.WeakReference):java.lang.ref.WeakReference {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->J:java.lang.ref.WeakReference
    }
    private a(long, com.applovin.impl.adview.j):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.impl.adview.p$10
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
        // invoke: com.applovin.impl.adview.p$10.<init>(com.applovin.impl.adview.p, com.applovin.impl.adview.j):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    private a(android.graphics.PointF):void {
        // registers=5, insnsUnits=40, instructions=19, tries=0
        // const-string: "InterActivity"
        // const-string: "Clicking through video..."
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.g.D():boolean
        // invoke: com.applovin.impl.sdk.a.g.k():android.net.Uri
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.clickThroughFromVideo(android.graphics.PointF):void
        // invoke: com.applovin.impl.adview.p.e():void
        // invoke: com.applovin.impl.adview.p.f():void
    }
    private a(android.net.Uri):void {
        // registers=5, insnsUnits=100, instructions=42, tries=0
        // type-ref: com.applovin.impl.adview.AppLovinVideoView
        // type-ref: com.applovin.impl.adview.p$27
        // type-ref: com.applovin.impl.adview.p$28
        // type-ref: com.applovin.impl.adview.p$29
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.applovin.impl.adview.AppLovinTouchToClickListener
        // type-ref: com.applovin.impl.adview.p$2
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // invoke: com.applovin.impl.adview.AppLovinVideoView.<init>(android.content.Context, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.p$27.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: com.applovin.impl.adview.p$28.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: com.applovin.impl.adview.p$29.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setVideoURI(android.net.Uri):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.adview.p$2.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener.<init>(com.applovin.impl.sdk.k, android.content.Context, com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setOnTouchListener(android.view.View$OnTouchListener):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.applovin.impl.adview.p.setContentView(android.view.View):void
        // invoke: com.applovin.impl.adview.p.p():void
        // invoke: com.applovin.impl.adview.p.x():void
    }
    private a(android.view.View, boolean, long):void {
        // registers=9, insnsUnits=33, instructions=16, tries=0
        // type-ref: android.view.animation.AlphaAnimation
        // type-ref: com.applovin.impl.adview.p$25
        // invoke: android.view.animation.AlphaAnimation.<init>(float, float):void
        // invoke: android.view.animation.AlphaAnimation.setDuration(long):void
        // invoke: com.applovin.impl.adview.p$25.<init>(com.applovin.impl.adview.p, android.view.View, boolean):void
        // invoke: android.view.animation.AlphaAnimation.setAnimationListener(android.view.animation.Animation$AnimationListener):void
        // invoke: android.view.View.startAnimation(android.view.animation.Animation):void
    }
    static a(com.applovin.impl.adview.p, android.graphics.PointF):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.a(android.graphics.PointF):void
    }
    static a(com.applovin.impl.adview.p, android.view.View, boolean, long):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.a(android.view.View, boolean, long):void
    }
    static a(com.applovin.impl.adview.p, com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.b(com.applovin.sdk.AppLovinAd):void
    }
    private a(com.applovin.sdk.AppLovinAd):void {
        // registers=4, insnsUnits=53, instructions=25, tries=0
        // type-ref: com.applovin.impl.adview.p$21
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->e:boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cJ:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.adview.q.d():com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.a(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.ak():com.applovin.impl.sdk.l
        // invoke: com.applovin.impl.sdk.l.a(java.lang.Object):void
        // invoke: com.applovin.impl.adview.p$21.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
    private a(com.applovin.sdk.AppLovinAd, double, boolean):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // invoke: com.applovin.impl.adview.q.c():com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd, double, boolean):void
    }
    private a(java.lang.String):void {
        // registers=6, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.applovin.impl.sdk.a.i
        // type-ref: com.applovin.impl.adview.p$26
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->x:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.applovin.impl.adview.q.d():com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.adview.p$26.<init>(com.applovin.impl.adview.p, com.applovin.sdk.AppLovinAdDisplayListener, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.runOnUiThread(java.lang.Runnable):void
    }
    private a(java.lang.String, long):void {
        // registers=7, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.applovin.impl.adview.p$22
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
        // invoke: com.applovin.impl.adview.p$22.<init>(com.applovin.impl.adview.p, java.lang.String):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    private a(boolean):void {
        // registers=4, insnsUnits=65, instructions=32, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // field-ref: com.applovin.sdk.R$drawable->unmute_to_mute:int
        // field-ref: com.applovin.sdk.R$drawable->mute_to_unmute:int
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: android.widget.ImageView$ScaleType->FIT_XY:android.widget.ImageView$ScaleType
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: com.applovin.impl.adview.p.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.start():void
        // invoke: com.applovin.impl.sdk.a.g.aE():android.net.Uri
        // invoke: com.applovin.impl.sdk.a.g.aF():android.net.Uri
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: android.widget.ImageView.setImageURI(android.net.Uri):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    private a():boolean {
        // registers=5, insnsUnits=38, instructions=21, tries=0
        // const-string: "bool"
        // const-string: "android"
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cq:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.adview.p.getResources():android.content.res.Resources
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: com.applovin.impl.adview.p.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getBoolean(int):boolean
    }
    static a(com.applovin.impl.adview.p):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->f:boolean
    }
    static a(com.applovin.impl.adview.p, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->i:boolean
    }
    static b(com.applovin.impl.adview.p, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->s:long
    }
    private b():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: com.applovin.impl.adview.p.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.setSystemUiVisibility(int):void
    }
    private b(int):void {
        // registers=5, insnsUnits=19, instructions=10, tries=1
        // const-string: "InterActivity"
        // const-string: "Failed to set requested orientation"
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.adview.p.setRequestedOrientation(int):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private b(int, boolean):void {
        // registers=9, insnsUnits=101, instructions=57, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->co:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.sdk.a.g$b->b:com.applovin.impl.sdk.a.g$b
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.sdk.a.g$b->c:com.applovin.impl.sdk.a.g$b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.q.f():com.applovin.impl.sdk.a.g$b
        // invoke: com.applovin.impl.adview.p.b(int):void
        // invoke: com.applovin.impl.adview.p.b(int):void
        // invoke: com.applovin.impl.adview.q.f():com.applovin.impl.sdk.a.g$b
        // invoke: com.applovin.impl.adview.p.b(int):void
    }
    static b(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.b():void
    }
    static b(com.applovin.impl.adview.p, com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.a(com.applovin.sdk.AppLovinAd):void
    }
    private b(com.applovin.sdk.AppLovinAd):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.p.dismiss():void
        // invoke: com.applovin.impl.adview.p.c(com.applovin.sdk.AppLovinAd):void
    }
    private b(java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.V():boolean
        // invoke: com.applovin.impl.adview.p.a(java.lang.String, long):void
    }
    private b(boolean):void {
        // registers=5, insnsUnits=42, instructions=22, tries=1
        // const-string: "javascript:al_mute();"
        // const-string: "javascript:al_unmute();"
        // const-string: "InterActivity"
        // const-string: "Unable to forward mute setting to template."
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.a.g.T():boolean
        // invoke: com.applovin.impl.adview.o.getAdViewController():com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.s():com.applovin.impl.adview.d
        // invoke: com.applovin.impl.adview.d.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    static b(com.applovin.impl.adview.p, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->j:boolean
    }
    static c(com.applovin.impl.adview.p, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->r:long
    }
    private c(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=37, instructions=18, tries=0
        // field-ref: com.applovin.impl.adview.p->f:boolean
        // field-ref: com.applovin.impl.adview.p->f:boolean
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.adview.q.d():com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: com.applovin.impl.sdk.utils.i.b(com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.b(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.k.ak():com.applovin.impl.sdk.l
        // invoke: com.applovin.impl.sdk.l.a():void
    }
    private c(boolean):void {
        // registers=6, insnsUnits=48, instructions=25, tries=1
        // const-string: "Failed to set MediaPlayer muted: "
        // const-string: "InterActivity"
        // type-ref: android.media.MediaPlayer
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.p->videoMuted:boolean
        // field-ref: com.applovin.impl.adview.p->J:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.media.MediaPlayer.setVolume(float, float):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    private c():boolean {
        // registers=4, insnsUnits=69, instructions=38, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cj:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ck:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->i:boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cl:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    static c(com.applovin.impl.adview.p):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.p.i():boolean
    }
    static c(com.applovin.impl.adview.p, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->n:boolean
    }
    static d(com.applovin.impl.adview.p):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
    }
    private d():void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->u:int
        // invoke: com.applovin.impl.adview.p.isFinishing():boolean
        // invoke: com.applovin.impl.adview.p.b(int):void
        // invoke: com.applovin.impl.adview.p.finish():void
    }
    static d(com.applovin.impl.adview.p, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.b(boolean):void
    }
    private d(com.applovin.sdk.AppLovinAd):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.applovin.impl.adview.p->g:boolean
        // field-ref: com.applovin.impl.adview.p->g:boolean
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // invoke: com.applovin.impl.adview.q.c():com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAd):void
    }
    private e():void {
        // registers=5, insnsUnits=48, instructions=26, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cr:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.h.getVisibility():int
        // invoke: com.applovin.impl.adview.h.getVisibility():int
        // invoke: com.applovin.impl.adview.p.a(android.view.View, boolean, long):void
    }
    static e(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.z():void
    }
    private f():void {
        // registers=6, insnsUnits=42, instructions=23, tries=0
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->L:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.p->L:com.applovin.impl.adview.v
        // invoke: com.applovin.impl.sdk.a.g.C():com.applovin.impl.adview.u
        // invoke: com.applovin.impl.adview.u.e():boolean
        // invoke: com.applovin.impl.adview.v.getVisibility():int
        // invoke: com.applovin.impl.adview.u.f():long
        // invoke: com.applovin.impl.adview.p.a(android.view.View, boolean, long):void
    }
    static f(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.y():void
    }
    static g(com.applovin.impl.adview.p):com.applovin.impl.sdk.d.d {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
    }
    private g():void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->v:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->u:com.applovin.impl.sdk.c.d
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
    }
    static h(com.applovin.impl.adview.p):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->p:long
    }
    private h():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.p->d:boolean
        // invoke: com.applovin.impl.adview.p.showPostitial():void
    }
    static i(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.q():void
    }
    private i():boolean {
        // registers=4, insnsUnits=66, instructions=35, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->u:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.adview.p->videoMuted:boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cx:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cv:com.applovin.impl.sdk.c.b
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.p():com.applovin.sdk.AppLovinSdkSettings
        // invoke: com.applovin.sdk.AppLovinSdkSettings.isMuted():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private j():void {
        // registers=11, insnsUnits=278, instructions=128, tries=0
        // type-ref: com.applovin.impl.adview.p$3
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.applovin.impl.adview.p$4
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: java.lang.Integer
        // type-ref: android.view.View
        // type-ref: android.view.View
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.applovin.impl.adview.p$5
        // type-ref: com.applovin.impl.adview.p$6
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bB:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->G:android.view.View
        // field-ref: com.applovin.impl.adview.p->G:android.view.View
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->G:android.view.View
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->G:android.view.View
        // field-ref: com.applovin.impl.adview.p->G:android.view.View
        // invoke: com.applovin.impl.sdk.a.g.v():com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.adview.j.a(com.applovin.impl.adview.j$a, android.content.Context):com.applovin.impl.adview.j
        // invoke: com.applovin.impl.adview.j.setVisibility(int):void
        // invoke: com.applovin.impl.adview.p$3.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.j.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.sdk.a.g.X():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: com.applovin.impl.sdk.a.g.aa():boolean
        // invoke: com.applovin.impl.sdk.a.g.ab():boolean
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: com.applovin.impl.adview.j.a(int):void
        // invoke: com.applovin.impl.sdk.a.g.Y():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: com.applovin.impl.sdk.a.g.Z():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.sdk.a.g.w():com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.adview.j.a(com.applovin.impl.adview.j$a, android.content.Context):com.applovin.impl.adview.j
        // invoke: com.applovin.impl.adview.j.setVisibility(int):void
        // invoke: com.applovin.impl.adview.p$4.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.j.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: com.applovin.impl.adview.j.a(int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.adview.j.bringToFront():void
        // invoke: com.applovin.impl.adview.p.n():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: android.view.View.setBackgroundColor(int):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.View.<init>(android.content.Context):void
        // invoke: android.view.View.setBackgroundColor(int):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: com.applovin.impl.adview.p$5.<init>(com.applovin.impl.adview.p):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.adview.p$6.<init>(com.applovin.impl.adview.p):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View.bringToFront():void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View.bringToFront():void
    }
    static j(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.k():void
    }
    private k():void {
        // registers=6, insnsUnits=206, instructions=98, tries=1
        // const-string: "InterActivity"
        // const-string: "Added mute button with params: "
        // const-string: "Attempting to add mute button but could not find uri"
        // const-string: "Mute button should be hidden"
        // const-string: "Failed to attach mute button"
        // type-ref: android.widget.ImageView
        // type-ref: java.lang.Integer
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.p$7
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.p->videoMuted:boolean
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cy:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cA:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: android.widget.ImageView$ScaleType->FIT_CENTER:android.widget.ImageView$ScaleType
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cz:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->videoMuted:boolean
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->videoMuted:boolean
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.p->I:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.adview.p.i():boolean
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: com.applovin.impl.adview.p.l():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.ImageView.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: com.applovin.impl.sdk.a.g.aE():android.net.Uri
        // invoke: com.applovin.impl.sdk.a.g.aF():android.net.Uri
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.a(boolean):void
        // invoke: android.widget.ImageView.setClickable(boolean):void
        // invoke: com.applovin.impl.adview.p$7.<init>(com.applovin.impl.adview.p):void
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ImageView.bringToFront():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.a(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    static k(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.v():void
    }
    static l(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.u():void
    }
    private l():boolean {
        // registers=4, insnsUnits=59, instructions=33, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ct:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cu:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cw:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.p.i():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private m():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.adview.p$8
        // invoke: com.applovin.impl.adview.p$8.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.p.runOnUiThread(java.lang.Runnable):void
    }
    static m(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.I():void
    }
    static n(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.h():void
    }
    private n():boolean {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bB:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    private o():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.adview.p$9
        // invoke: com.applovin.impl.adview.p$9.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.p.runOnUiThread(java.lang.Runnable):void
    }
    static o(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.B():void
    }
    private p():void {
        // registers=6, insnsUnits=38, instructions=20, tries=0
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->k:boolean
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.s():long
        // invoke: com.applovin.impl.sdk.a.g.s():long
        // invoke: com.applovin.impl.sdk.utils.Utils.secondsToMillisLong(float):long
        // invoke: com.applovin.impl.adview.p.a(long, com.applovin.impl.adview.j):void
    }
    static p(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.A():void
    }
    static q(com.applovin.impl.adview.p):com.applovin.impl.adview.j {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
    }
    private q():void {
        // registers=7, insnsUnits=225, instructions=109, tries=0
        // const-string: "COUNTDOWN_CLOCK"
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.adview.h
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.adview.p$11
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ci:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ch:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cg:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cf:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cf:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ce:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cd:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
        // field-ref: com.applovin.impl.adview.p->countdownManager:com.applovin.impl.adview.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.p.t():int
        // invoke: com.applovin.impl.adview.h.<init>(android.content.Context):void
        // invoke: com.applovin.impl.sdk.a.g.G():int
        // invoke: com.applovin.impl.adview.h.setTextColor(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.h.setTextSize(float):void
        // invoke: com.applovin.impl.adview.h.setFinishedStrokeColor(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.h.setFinishedStrokeWidth(float):void
        // invoke: com.applovin.impl.adview.p.t():int
        // invoke: com.applovin.impl.adview.h.setMax(int):void
        // invoke: com.applovin.impl.adview.p.t():int
        // invoke: com.applovin.impl.adview.h.setProgress(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.adview.h.bringToFront():void
        // invoke: com.applovin.impl.adview.h.setVisibility(int):void
        // invoke: com.applovin.impl.adview.p.s():long
        // invoke: com.applovin.impl.adview.p$11.<init>(com.applovin.impl.adview.p, long):void
        // invoke: com.applovin.impl.adview.k.a(java.lang.String, long, com.applovin.impl.adview.k$a):void
    }
    static r(com.applovin.impl.adview.p):com.applovin.impl.adview.j {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
    }
    private r():boolean {
        // registers=2, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.applovin.impl.adview.p->n:boolean
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // invoke: com.applovin.impl.adview.AppLovinVideoView.isPlaying():boolean
    }
    private s():long {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.applovin.impl.adview.p.t():int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    static s(com.applovin.impl.adview.p):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->i:boolean
    }
    private t():int {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cI:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->computedLengthSeconds:int
        // invoke: com.applovin.impl.sdk.a.g.F():int
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    static t(com.applovin.impl.adview.p):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.p.n():boolean
    }
    static u(com.applovin.impl.adview.p):android.view.View {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
    }
    private u():void {
        // registers=6, insnsUnits=156, instructions=74, tries=1
        // const-string: "InterActivity"
        // const-string: "Attaching video progress bar..."
        // const-string: "Unable to update progress bar color."
        // const-string: "PROGRESS_BAR"
        // type-ref: android.widget.ProgressBar
        // type-ref: java.lang.Integer
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.adview.p$13
        // field-ref: com.applovin.impl.adview.p->M:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->M:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cD:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->M:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->M:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cE:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->M:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.p->M:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cC:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->countdownManager:com.applovin.impl.adview.k
        // invoke: com.applovin.impl.sdk.a.g.N():boolean
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.widget.ProgressBar.setMax(int):void
        // invoke: android.widget.ProgressBar.setPadding(int, int, int, int):void
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: com.applovin.impl.sdk.a.g.O():int
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: android.widget.ProgressBar.setProgressTintList(android.content.res.ColorStateList):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getWidth():int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ProgressBar.bringToFront():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.adview.p$13.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.adview.k.a(java.lang.String, long, com.applovin.impl.adview.k$a):void
    }
    private v():void {
        // registers=10, insnsUnits=177, instructions=87, tries=0
        // const-string: "InterActivity"
        // const-string: "Attaching video button..."
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.applovin.impl.adview.p$14
        // type-ref: com.applovin.impl.adview.p$15
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->L:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->L:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->L:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.p->L:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.p->L:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
        // invoke: com.applovin.impl.sdk.a.g.C():com.applovin.impl.adview.u
        // invoke: com.applovin.impl.sdk.a.g.B():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.w():com.applovin.impl.adview.v
        // invoke: com.applovin.impl.adview.u.a():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.applovin.impl.adview.u.b():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getWidth():int
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getHeight():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.applovin.impl.adview.u.d():int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: com.applovin.impl.adview.u.c():int
        // invoke: com.applovin.impl.adview.p.a(int):int
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.adview.v.bringToFront():void
        // invoke: com.applovin.impl.adview.u.i():float
        // invoke: com.applovin.impl.adview.v.setVisibility(int):void
        // invoke: com.applovin.impl.adview.u.i():float
        // invoke: com.applovin.impl.sdk.utils.Utils.secondsToMillisLong(float):long
        // invoke: com.applovin.impl.adview.p$14.<init>(com.applovin.impl.adview.p, com.applovin.impl.adview.u):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: com.applovin.impl.adview.u.j():float
        // invoke: com.applovin.impl.adview.u.j():float
        // invoke: com.applovin.impl.sdk.utils.Utils.secondsToMillisLong(float):long
        // invoke: com.applovin.impl.adview.p$15.<init>(com.applovin.impl.adview.p, com.applovin.impl.adview.u):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    static v(com.applovin.impl.adview.p):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->j:boolean
    }
    static w(com.applovin.impl.adview.p):android.view.View {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->G:android.view.View
    }
    private w():com.applovin.impl.adview.v {
        // registers=4, insnsUnits=73, instructions=32, tries=0
        // const-string: "Create video button with HTML = "
        // const-string: "InterActivity"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.w
        // type-ref: com.applovin.impl.adview.p$16
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->N:com.applovin.impl.adview.w$a
        // field-ref: com.applovin.impl.adview.p->N:com.applovin.impl.adview.w$a
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.a.g.B():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.w.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.p$16.<init>(com.applovin.impl.adview.p):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.adview.w.a(java.lang.ref.WeakReference):void
        // invoke: com.applovin.impl.adview.p.getApplicationContext():android.content.Context
        // invoke: com.applovin.impl.adview.v.<init>(com.applovin.impl.adview.w, android.content.Context):void
        // invoke: com.applovin.impl.sdk.a.g.B():java.lang.String
        // invoke: com.applovin.impl.adview.v.a(java.lang.String):void
    }
    private x():void {
        // registers=4, insnsUnits=78, instructions=36, tries=0
        // const-string: "#75FFFFFF"
        // const-string: "#00000000"
        // type-ref: java.lang.Integer
        // type-ref: com.applovin.impl.adview.a
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.applovin.impl.adview.p->l:boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cH:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->O:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.p->O:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.p->O:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->O:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->O:com.applovin.impl.adview.a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.a.<init>(android.content.Context, int, int):void
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
        // invoke: com.applovin.impl.adview.a.setColor(int):void
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
        // invoke: com.applovin.impl.adview.a.setBackgroundColor(int):void
        // invoke: com.applovin.impl.adview.a.setVisibility(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.bringChildToFront(android.view.View):void
    }
    static x(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.m():void
    }
    private y():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.p->O:com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.a.a():void
    }
    static y(com.applovin.impl.adview.p):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.o():void
    }
    static z(com.applovin.impl.adview.p):com.applovin.impl.adview.h {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->H:com.applovin.impl.adview.h
    }
    private z():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.p->O:com.applovin.impl.adview.a
        // invoke: com.applovin.impl.adview.a.b():void
    }
    public clickThroughFromVideo(android.graphics.PointF):void {
        // registers=6, insnsUnits=53, instructions=26, tries=1
        // const-string: "InterActivity"
        // const-string: "Encountered error while clicking through video."
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.a.g.k():android.net.Uri
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackAndLaunchVideoClick(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinAdView, android.net.Uri, android.graphics.PointF):void
        // invoke: com.applovin.impl.adview.q.e():com.applovin.sdk.AppLovinAdClickListener
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.d.d.b():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public continueVideo():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.p.O():void
    }
    public dismiss():void {
        // registers=5, insnsUnits=138, instructions=63, tries=0
        // const-string: "Dismissing ad after "
        // const-string: " milliseconds elapsed"
        // const-string: "InterActivity"
        // const-string: "javascript:al_onPoststitialDismiss();"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // type-ref: android.content.Intent
        // type-ref: com.applovin.impl.sdk.utils.AppKilledService
        // field-ref: com.applovin.impl.adview.p->o:long
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cs:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->R:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->lastKnownWrapper:com.applovin.impl.adview.q
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.p.getBaseContext():android.content.Context
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: com.applovin.impl.adview.p.stopService(android.content.Intent):boolean
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
        // invoke: com.applovin.impl.sdk.k.ah():com.applovin.impl.sdk.f
        // invoke: com.applovin.impl.sdk.f.b(com.applovin.impl.sdk.f$a):void
        // invoke: com.applovin.impl.adview.p.g():void
        // invoke: com.applovin.impl.adview.p.P():void
        // invoke: com.applovin.impl.adview.p.c(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.d.d.c():void
        // invoke: com.applovin.impl.sdk.a.g.S():int
        // invoke: com.applovin.impl.adview.p.a(java.lang.String, long):void
        // invoke: com.applovin.impl.adview.q.g():void
        // invoke: com.applovin.impl.adview.p.d():void
    }
    public exitWithError(java.lang.String):void {
        // registers=6, insnsUnits=95, instructions=42, tries=1
        // const-string: "InterActivity"
        // const-string: "Initialized = "
        // const-string: "; CleanedUp = "
        // const-string: "Failed to properly render an Interstitial Activity, due to error: "
        // const-string: "Failed to show a video ad due to error:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Throwable
        // type-ref: com.applovin.impl.sdk.a.h
        // field-ref: com.applovin.impl.adview.q->b:boolean
        // field-ref: com.applovin.impl.adview.q->c:boolean
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.adview.p.a(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Throwable.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.a.g.getAdZone():com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.d.a(java.lang.String):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.sdk.a.h.<init>(com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.p.c(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.p.dismiss():void
    }
    public getPostitialWasDisplayed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
    }
    public getVideoPercentViewed():int {
        // registers=6, insnsUnits=52, instructions=29, tries=0
        // const-string: "InterActivity"
        // const-string: "No video view detected on video end"
        // field-ref: com.applovin.impl.adview.p->d:boolean
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->t:int
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getDuration():int
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getCurrentPosition():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public handleMediaError(java.lang.String):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "InterActivity"
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->v:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.adview.p.a(java.lang.String):void
        // invoke: com.applovin.impl.adview.p.dismiss():void
    }
    protected isFullyWatched():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.p.getVideoPercentViewed():int
        // invoke: com.applovin.impl.sdk.a.g.P():int
    }
    protected isVastAd():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
    }
    public onBackPressed():void {
        // registers=4, insnsUnits=134, instructions=67, tries=1
        // const-string: "InterActivity"
        // const-string: "Back button was pressed; forwarding to Android for handling..."
        // const-string: "Back button was pressed; forwarding as a click to skip button."
        // const-string: "Back button was pressed; forwarding as a click to close button."
        // const-string: "Back button was pressed, but was not eligible for dismissal."
        // const-string: "javascript:al_onBackPressed();"
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->k:boolean
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.a.g.aC():boolean
        // invoke: com.applovin.impl.sdk.a.g.aD():boolean
        // invoke: com.applovin.impl.adview.p.c():boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.app.Activity.onBackPressed():void
        // invoke: com.applovin.impl.adview.j.getVisibility():int
        // invoke: com.applovin.impl.adview.j.getAlpha():float
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.j.performClick():boolean
        // invoke: com.applovin.impl.adview.j.getVisibility():int
        // invoke: com.applovin.impl.adview.j.getAlpha():float
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.b(java.lang.String):void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=11, insnsUnits=476, instructions=226, tries=3
        // const-string: "InterActivity"
        // const-string: "instance_impression_tracked"
        // const-string: "com.applovin.interstitial.wrapper_id"
        // const-string: "com.applovin.app_killed"
        // const-string: "activity"
        // const-string: "Not enough available memory"
        // const-string: "original_orientation"
        // const-string: "Locking activity orientation to current orientation: "
        // const-string: "Unable to detect current orientation. Locking to targeted orientation..."
        // const-string: "Locking activity orientation to targeted orientation..."
        // const-string: "No current ad found."
        // const-string: "Wrapper is null; initialized state: "
        // const-string: "Wrapper ID is null"
        // const-string: "Encountered error during onCreate."
        // const-string: "An error was encountered during interstitial ad creation."
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.adview.p$1
        // type-ref: android.content.IntentFilter
        // type-ref: java.lang.Integer
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$MemoryInfo
        // type-ref: com.applovin.impl.sdk.d.d
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.o
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.b.b
        // type-ref: com.applovin.impl.adview.p$12
        // type-ref: com.applovin.impl.adview.p$23
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.p->w:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->lastKnownWrapper:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->lastKnownWrapper:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cs:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->R:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->R:com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eO:com.applovin.impl.sdk.c.b
        // field-ref: android.app.ActivityManager$MemoryInfo->availMem:long
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->o:long
        // field-ref: com.applovin.impl.adview.p->u:int
        // field-ref: com.applovin.impl.adview.p->u:int
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinAdSize->INTERSTITIAL:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->b:com.applovin.impl.adview.q
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cG:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->k:boolean
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->K:com.applovin.impl.sdk.b.b
        // field-ref: com.applovin.impl.adview.p->Q:com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->Q:com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.adview.q->b:boolean
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.applovin.impl.adview.p.requestWindowFeature(int):boolean
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.applovin.impl.adview.p.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: com.applovin.impl.adview.q.a(java.lang.String):com.applovin.impl.adview.q
        // invoke: com.applovin.impl.adview.q.b():com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.q.a():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.adview.q.a():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.p$1.<init>(com.applovin.impl.adview.p, com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.p.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager$MemoryInfo.<init>():void
        // invoke: android.app.ActivityManager.getMemoryInfo(android.app.ActivityManager$MemoryInfo):void
        // invoke: com.applovin.impl.adview.p.exitWithError(java.lang.String):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: com.applovin.impl.sdk.d.d.<init>(com.applovin.impl.sdk.AppLovinAdBase, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.a.g.ak():boolean
        // invoke: com.applovin.impl.sdk.k.ah():com.applovin.impl.sdk.f
        // invoke: com.applovin.impl.sdk.f.a(com.applovin.impl.sdk.f$a):void
        // invoke: com.applovin.impl.adview.p.findViewById(int):android.view.View
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: android.view.View.setBackgroundColor(int):void
        // invoke: com.applovin.impl.sdk.a.g.H():int
        // invoke: android.view.View.setBackgroundColor(int):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.adview.p.getWindow():android.view.Window
        // invoke: android.view.Window.setFlags(int, int):void
        // invoke: com.applovin.impl.sdk.utils.Utils.getRotation(android.content.Context):int
        // invoke: com.applovin.sdk.AppLovinSdkUtils.isTablet(android.content.Context):boolean
        // invoke: com.applovin.impl.adview.p.a(int, boolean):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.a.g.E():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.b(int):void
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.b(int, boolean):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.W():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.impl.adview.o.<init>(com.applovin.sdk.AppLovinSdk, com.applovin.sdk.AppLovinAdSize, android.content.Context):void
        // invoke: com.applovin.impl.adview.o.getAdViewController():com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(com.applovin.impl.sdk.d.d):void
        // invoke: com.applovin.impl.adview.q.a(com.applovin.impl.adview.l):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.b.b.<init>(android.app.Activity, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.p$12.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.sdk.b.b.a(com.applovin.impl.sdk.b.b$a):void
        // invoke: com.applovin.impl.adview.p$23.<init>(com.applovin.impl.adview.p):void
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.a(com.applovin.impl.sdk.utils.a):void
        // invoke: com.applovin.impl.adview.p.exitWithError(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.p.exitWithError(java.lang.String):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: com.applovin.impl.adview.p.g():void
        // invoke: com.applovin.impl.sdk.d.d.a():void
        // invoke: com.applovin.impl.adview.p.J():void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    protected onDestroy():void {
        // registers=5, insnsUnits=135, instructions=63, tries=2
        // const-string: "InterActivity"
        // const-string: "Unable to destroy video view"
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->J:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->Q:com.applovin.impl.sdk.utils.a
        // field-ref: com.applovin.impl.adview.p->countdownManager:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
        // field-ref: com.applovin.impl.adview.p->A:android.os.Handler
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.o.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: com.applovin.impl.adview.o.destroy():void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.pause():void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.stopPlayback():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.media.MediaPlayer.release():void
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.sdk.a.b(com.applovin.impl.sdk.utils.a):void
        // invoke: com.applovin.impl.adview.k.b():void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: com.applovin.impl.sdk.r.a(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.p.P():void
        // invoke: com.applovin.impl.adview.p.c(com.applovin.sdk.AppLovinAd):void
        // invoke: android.app.Activity.onDestroy():void
        // invoke: com.applovin.impl.adview.p.P():void
        // invoke: com.applovin.impl.adview.p.c(com.applovin.sdk.AppLovinAd):void
    }
    protected onPause():void {
        // registers=4, insnsUnits=39, instructions=17, tries=0
        // const-string: "InterActivity"
        // const-string: "App paused..."
        // const-string: "javascript:al_onAppPaused();"
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->p:long
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->K:com.applovin.impl.sdk.b.b
        // invoke: android.app.Activity.onPause():void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.adview.p.M():void
        // invoke: com.applovin.impl.sdk.b.b.a():void
        // invoke: com.applovin.impl.adview.p.pauseReportRewardTask():void
        // invoke: com.applovin.impl.adview.p.b(java.lang.String):void
    }
    protected onResume():void {
        // registers=6, insnsUnits=189, instructions=93, tries=1
        // const-string: "InterActivity"
        // const-string: "App resumed..."
        // const-string: "javascript:al_onAppResumed();"
        // const-string: "Error was encountered in onResume()."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->m:boolean
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->p:long
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->v:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.adview.p->K:com.applovin.impl.sdk.b.b
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cc:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->k:boolean
        // field-ref: com.applovin.impl.adview.p->F:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cc:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->K:com.applovin.impl.sdk.b.b
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: android.app.Activity.onResume():void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.d.d.d(long):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.b.b.d():boolean
        // invoke: com.applovin.impl.adview.p.N():void
        // invoke: com.applovin.impl.adview.p.y():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.a.a.m():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.p.a(long, com.applovin.impl.adview.j):void
        // invoke: com.applovin.impl.adview.p.resumeReportRewardTask():void
        // invoke: com.applovin.impl.sdk.b.b.d():boolean
        // invoke: com.applovin.impl.adview.p.y():void
        // invoke: com.applovin.impl.adview.p.b(java.lang.String):void
        // invoke: com.applovin.impl.adview.p.exitWithError(java.lang.String):void
    }
    public onRingerModeChanged(int):void {
        // registers=4, insnsUnits=49, instructions=26, tries=0
        // const-string: "javascript:al_muteSwitchOn();"
        // const-string: "javascript:al_muteSwitchOff();"
        // field-ref: com.applovin.impl.adview.p->y:int
        // field-ref: com.applovin.impl.sdk.f->a:int
        // field-ref: com.applovin.impl.adview.p->z:boolean
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->y:int
        // field-ref: com.applovin.impl.adview.p->y:int
        // invoke: com.applovin.impl.adview.o.getAdViewController():com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.s():com.applovin.impl.adview.d
        // invoke: com.applovin.impl.sdk.f.a(int):boolean
        // invoke: com.applovin.impl.sdk.f.a(int):boolean
        // invoke: com.applovin.impl.adview.d.a(java.lang.String):void
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // const-string: "instance_impression_tracked"
        // const-string: "original_orientation"
        // field-ref: com.applovin.impl.adview.p->w:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.p->u:int
        // invoke: android.app.Activity.onSaveInstanceState(android.os.Bundle):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=7, insnsUnits=148, instructions=69, tries=1
        // const-string: "InterActivity"
        // const-string: "Window gained focus"
        // const-string: "Setting window flags failed."
        // const-string: "Window gained focus. SDK is null."
        // const-string: "Window lost focus"
        // const-string: "Window lost focus. SDK is null."
        // const-string: "javascript:al_onWindowFocusChanged( "
        // const-string: " );"
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.adview.p$24
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cB:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->B:android.os.Handler
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->m:boolean
        // invoke: android.app.Activity.onWindowFocusChanged(boolean):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.f.c():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.p.a():boolean
        // invoke: com.applovin.impl.adview.p.b():void
        // invoke: com.applovin.impl.adview.p$24.<init>(com.applovin.impl.adview.p):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: com.applovin.impl.adview.p.getWindow():android.view.Window
        // invoke: android.view.Window.setFlags(int, int):void
        // invoke: com.applovin.impl.adview.p.N():void
        // invoke: com.applovin.impl.adview.p.resumeReportRewardTask():void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.p.M():void
        // invoke: com.applovin.impl.adview.p.pauseReportRewardTask():void
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.adview.p.b(java.lang.String):void
    }
    public pauseReportRewardTask():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.p->P:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.utils.m.b():void
    }
    protected playVideo():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->videoView:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.p->countdownManager:com.applovin.impl.adview.k
        // invoke: com.applovin.impl.adview.p.d(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.start():void
        // invoke: com.applovin.impl.adview.k.a():void
    }
    public resumeReportRewardTask():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.p->P:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.utils.m.c():void
    }
    protected shouldContinueFullLengthVideoCountdown():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.applovin.impl.adview.p->d:boolean
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
    }
    public showPostitial():void {
        // registers=11, insnsUnits=372, instructions=182, tries=1
        // const-string: "InterActivity"
        // const-string: "javascript:al_onPoststitialShow();"
        // const-string: "Skip showing of close button"
        // const-string: "Encountered error while showing postitial. Dismissing..."
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.Boolean
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.Boolean
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: com.applovin.impl.sdk.a.a
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->C:android.widget.FrameLayout
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->E:android.view.View
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eF:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eC:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->a:com.applovin.impl.adview.o
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->D:com.applovin.impl.adview.j
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.p->postitialWasDisplayed:boolean
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.p.K():void
        // invoke: com.applovin.impl.adview.o.getParent():android.view.ViewParent
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.applovin.impl.sdk.a.g.H():int
        // invoke: android.widget.FrameLayout.setBackgroundColor(int):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.o.setVisibility(int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.b.a(android.view.ViewGroup, android.view.View):void
        // invoke: android.widget.FrameLayout.removeAllViewsInLayout():void
        // invoke: com.applovin.impl.adview.p.n():boolean
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: android.view.View.bringToFront():void
        // invoke: com.applovin.impl.adview.j.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.applovin.impl.adview.j.bringToFront():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.p.setContentView(android.view.View):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.o.setVisibility(int):void
        // invoke: com.applovin.impl.adview.o.setVisibility(int):void
        // invoke: com.applovin.impl.sdk.a.g.R():int
        // invoke: com.applovin.impl.adview.p.a(java.lang.String, long):void
        // invoke: com.applovin.impl.sdk.a.a.m():boolean
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: com.applovin.impl.sdk.utils.Utils.secondsToMillisLong(float):long
        // invoke: com.applovin.impl.adview.p.a(long, com.applovin.impl.adview.j):void
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: com.applovin.impl.adview.j.setVisibility(int):void
        // invoke: com.applovin.impl.adview.p.a(long, com.applovin.impl.adview.j):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.p.dismiss():void
    }
    public skipVideo():void {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // field-ref: com.applovin.impl.adview.p->r:long
        // field-ref: com.applovin.impl.adview.p->s:long
        // field-ref: com.applovin.impl.adview.p->c:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.p->currentAd:com.applovin.impl.sdk.a.g
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.sdk.d.d.f():void
        // invoke: com.applovin.impl.sdk.a.g.x():boolean
        // invoke: com.applovin.impl.adview.p.dismiss():void
        // invoke: com.applovin.impl.adview.p.showPostitial():void
    }
    public toggleMute():void {
        // registers=6, insnsUnits=42, instructions=19, tries=1
        // const-string: "Unable to set volume to "
        // const-string: "InterActivity"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.p->logger:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.p.L():boolean
        // invoke: com.applovin.impl.adview.p.c(boolean):void
        // invoke: com.applovin.impl.adview.p.a(boolean):void
        // invoke: com.applovin.impl.adview.p.b(boolean):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
