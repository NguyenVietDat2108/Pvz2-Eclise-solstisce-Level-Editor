package com.applovin.impl.adview.activity.b;
// from classes.dex
public class e extends com.applovin.impl.adview.activity.b.a implements com.applovin.communicator.AppLovinCommunicatorSubscriber {
    private final com.applovin.impl.adview.a A;
    private final com.applovin.impl.adview.n B;
    private final android.widget.ImageView C;
    private final com.applovin.impl.adview.v D;
    private final android.widget.ProgressBar E;
    private final com.applovin.impl.adview.activity.b.e$a F;
    private final android.os.Handler G;
    private final boolean H;
    private long I;
    private java.util.concurrent.atomic.AtomicBoolean J;
    private java.util.concurrent.atomic.AtomicBoolean K;
    private long L;
    private long M;
    protected final com.google.android.exoplayer2.ui.PlayerView r;
    protected final com.google.android.exoplayer2.SimpleExoPlayer s;
    protected final com.applovin.impl.adview.k t;
    protected boolean u;
    protected long v;
    protected int w;
    protected boolean x;
    protected boolean y;
    private final com.applovin.impl.adview.activity.a.c z;

    public <init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void {
        // registers=15, insnsUnits=380, instructions=172, tries=0
        // const-string: "#75FFFFFF"
        // const-string: "#00000000"
        // const-string: "video_caching_failed"
        // const-string: "PROGRESS_BAR"
        // const-string: "Attempting to use fullscreen video ad presenter for non-video ad"
        // type-ref: com.applovin.impl.adview.activity.a.c
        // type-ref: com.applovin.impl.adview.activity.b.e$a
        // type-ref: android.os.Handler
        // type-ref: com.applovin.impl.adview.k
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.applovin.impl.adview.activity.b.e$c
        // type-ref: com.applovin.impl.adview.n
        // type-ref: android.widget.ImageView
        // type-ref: com.applovin.impl.adview.w
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.applovin.impl.adview.v
        // type-ref: com.applovin.impl.adview.a
        // type-ref: java.lang.Integer
        // type-ref: android.widget.ProgressBar
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.adview.activity.b.e$1
        // type-ref: com.google.android.exoplayer2.SimpleExoPlayer$Builder
        // type-ref: com.applovin.impl.adview.activity.b.e$b
        // type-ref: com.google.android.exoplayer2.ui.PlayerView
        // type-ref: com.applovin.impl.adview.AppLovinTouchToClickListener
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.e->z:com.applovin.impl.adview.activity.a.c
        // field-ref: com.applovin.impl.adview.activity.b.e->F:com.applovin.impl.adview.activity.b.e$a
        // field-ref: com.applovin.impl.adview.activity.b.e->G:android.os.Handler
        // field-ref: com.applovin.impl.adview.activity.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.e->t:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->H:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->u:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->I:long
        // field-ref: com.applovin.impl.adview.activity.b.e->J:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.e->K:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.e->L:long
        // field-ref: com.applovin.impl.adview.activity.b.e->M:long
        // field-ref: com.applovin.impl.adview.activity.b.e->B:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.e->B:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.e->u:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->C:android.widget.ImageView
        // field-ref: android.widget.ImageView$ScaleType->FIT_CENTER:android.widget.ImageView$ScaleType
        // field-ref: com.applovin.impl.adview.activity.b.e->u:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->C:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.activity.b.e->D:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.activity.b.e->D:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.sdk.c.b->cH:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.e->A:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.activity.b.e->A:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.activity.b.e->E:android.widget.ProgressBar
        // field-ref: com.applovin.impl.sdk.c.b->cC:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.e->E:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->r:com.google.android.exoplayer2.ui.PlayerView
        // field-ref: com.applovin.impl.sdk.c.b->aK:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.adview.activity.b.a.<init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
        // invoke: com.applovin.impl.adview.activity.a.c.<init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.activity.b.e$a.<init>(com.applovin.impl.adview.activity.b.e, com.applovin.impl.adview.activity.b.e$1):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.applovin.impl.adview.k.<init>(android.os.Handler, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.a.g.f():boolean
        // invoke: com.applovin.impl.adview.activity.b.e.t():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.adview.activity.b.e$c.<init>(com.applovin.impl.adview.activity.b.e, com.applovin.impl.adview.activity.b.e$1):void
        // invoke: com.applovin.impl.sdk.a.g.s():long
        // invoke: com.applovin.impl.sdk.a.g.w():com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.adview.n.<init>(com.applovin.impl.adview.j$a, android.app.Activity):void
        // invoke: com.applovin.impl.adview.n.setVisibility(int):void
        // invoke: com.applovin.impl.adview.n.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.adview.activity.b.e.a(boolean, com.applovin.impl.sdk.k):boolean
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: android.widget.ImageView.setClickable(boolean):void
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.adview.activity.b.e.d(boolean):void
        // invoke: com.applovin.impl.sdk.a.g.B():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.adview.w.<init>(com.applovin.impl.sdk.k):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.applovin.impl.adview.w.a(java.lang.ref.WeakReference):void
        // invoke: com.applovin.impl.adview.v.<init>(com.applovin.impl.adview.w, android.content.Context):void
        // invoke: com.applovin.impl.adview.v.a(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.adview.a.<init>(android.content.Context, int, int):void
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
        // invoke: com.applovin.impl.adview.a.setColor(int):void
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
        // invoke: com.applovin.impl.adview.a.setBackgroundColor(int):void
        // invoke: com.applovin.impl.adview.a.setVisibility(int):void
        // invoke: com.applovin.communicator.AppLovinCommunicator.getInstance(android.content.Context):com.applovin.communicator.AppLovinCommunicator
        // invoke: com.applovin.communicator.AppLovinCommunicator.subscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.N():boolean
        // invoke: android.widget.ProgressBar.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.widget.ProgressBar.setMax(int):void
        // invoke: android.widget.ProgressBar.setPadding(int, int, int, int):void
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: com.applovin.impl.sdk.a.g.O():int
        // invoke: android.content.res.ColorStateList.valueOf(int):android.content.res.ColorStateList
        // invoke: android.widget.ProgressBar.setProgressTintList(android.content.res.ColorStateList):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.adview.activity.b.e$1.<init>(com.applovin.impl.adview.activity.b.e):void
        // invoke: com.applovin.impl.adview.k.a(java.lang.String, long, com.applovin.impl.adview.k$a):void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer$Builder.<init>(android.content.Context):void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer$Builder.build():com.google.android.exoplayer2.SimpleExoPlayer
        // invoke: com.applovin.impl.adview.activity.b.e$b.<init>(com.applovin.impl.adview.activity.b.e, com.applovin.impl.adview.activity.b.e$1):void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.addListener(com.google.android.exoplayer2.Player$EventListener):void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.setRepeatMode(int):void
        // invoke: com.google.android.exoplayer2.ui.PlayerView.<init>(android.content.Context):void
        // invoke: com.google.android.exoplayer2.ui.PlayerView.hideController():void
        // invoke: com.google.android.exoplayer2.ui.PlayerView.setControllerVisibilityListener(com.google.android.exoplayer2.ui.PlayerControlView$VisibilityListener):void
        // invoke: com.google.android.exoplayer2.ui.PlayerView.setPlayer(com.google.android.exoplayer2.Player):void
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.c.b, android.content.Context, com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener):void
        // invoke: com.google.android.exoplayer2.ui.PlayerView.setOnTouchListener(android.view.View$OnTouchListener):void
        // invoke: com.applovin.impl.adview.activity.b.e.x():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private C():void {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.e$5
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->x:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->D:com.applovin.impl.adview.v
        // invoke: com.applovin.impl.sdk.a.g.C():com.applovin.impl.adview.u
        // invoke: com.applovin.impl.adview.u.e():boolean
        // invoke: com.applovin.impl.adview.v.getVisibility():int
        // invoke: com.applovin.impl.adview.u.f():long
        // invoke: com.applovin.impl.adview.activity.b.e$5.<init>(com.applovin.impl.adview.activity.b.e, boolean, long):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    static a(com.applovin.impl.adview.activity.b.e, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->L:long
    }
    static a(com.applovin.impl.adview.activity.b.e):android.widget.ProgressBar {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->E:android.widget.ProgressBar
    }
    private static a(boolean, com.applovin.impl.sdk.k):boolean {
        // registers=4, insnsUnits=48, instructions=27, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.c.b->ct:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->cu:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.b->cw:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    static b(com.applovin.impl.adview.activity.b.e, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->M:long
    }
    static b(com.applovin.impl.adview.activity.b.e):com.applovin.impl.adview.v {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->D:com.applovin.impl.adview.v
    }
    static c(com.applovin.impl.adview.activity.b.e):com.applovin.impl.adview.a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->A:com.applovin.impl.adview.a
    }
    static d(com.applovin.impl.adview.activity.b.e):com.applovin.impl.adview.n {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->B:com.applovin.impl.adview.n
    }
    static e(com.applovin.impl.adview.activity.b.e):android.widget.ImageView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->C:android.widget.ImageView
    }
    protected A():void {
        // registers=9, insnsUnits=152, instructions=71, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Skip video resume - postitial shown"
        // const-string: "Skip video resume - app paused"
        // const-string: "Resuming video at position "
        // const-string: "ms for MediaPlayer: "
        // const-string: "Invalid last video position, isVideoPlaying="
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.activity.b.e$7
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.e->x:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->I:long
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->t:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.e->I:long
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.ab():com.applovin.impl.sdk.v
        // invoke: com.applovin.impl.sdk.v.a():boolean
        // invoke: com.applovin.impl.sdk.a.g.aL():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.seekTo(long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.setPlayWhenReady(boolean):void
        // invoke: com.applovin.impl.adview.k.a():void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.isPlaying():boolean
        // invoke: com.applovin.impl.adview.activity.b.e$7.<init>(com.applovin.impl.adview.activity.b.e):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.isPlaying():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    protected B():int {
        // registers=6, insnsUnits=33, instructions=20, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->y:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->v:long
        // field-ref: com.applovin.impl.adview.activity.b.e->w:int
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.getCurrentPosition():long
    }
    public a():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Continue video from prompt - will resume in onWindowFocusChanged(true) when alert dismisses"
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    protected a(android.graphics.PointF):void {
        // registers=6, insnsUnits=55, instructions=26, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Clicking through video"
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->l:com.applovin.sdk.AppLovinAdClickListener
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.e->e:com.applovin.impl.sdk.d.d
        // invoke: com.applovin.impl.sdk.a.g.D():boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.k():android.net.Uri
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackAndLaunchVideoClick(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinAdView, android.net.Uri, android.graphics.PointF):void
        // invoke: com.applovin.impl.sdk.d.d.b():void
        // invoke: com.applovin.impl.adview.activity.b.e.C():void
    }
    public b():void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Skipping video from prompt"
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.e.u():void
    }
    public b(long):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.e$6
        // invoke: com.applovin.impl.adview.activity.b.e$6.<init>(com.applovin.impl.adview.activity.b.e):void
        // invoke: com.applovin.impl.adview.activity.b.e.a(java.lang.Runnable, long):void
    }
    protected c():void {
        // registers=6, insnsUnits=71, instructions=33, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Pausing video"
        // const-string: "Paused video at position "
        // const-string: "ms"
        // const-string: "Nothing to pause"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->I:long
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->t:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->I:long
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.isPlaying():boolean
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.getCurrentPosition():long
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.setPlayWhenReady(boolean):void
        // invoke: com.applovin.impl.adview.k.c():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    protected c(java.lang.String):void {
        // registers=5, insnsUnits=61, instructions=28, tries=0
        // const-string: "Encountered media error: "
        // const-string: " for ad: "
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.a.i
        // type-ref: com.applovin.impl.sdk.a.i
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->J:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.e->m:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.adview.activity.b.e->m:com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.a.i.onAdDisplayFailed(java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.e.g():void
    }
    public c(boolean):void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eP:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.e->x:boolean
        // invoke: com.applovin.impl.adview.activity.b.a.c(boolean):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.activity.b.e.b(long):void
        // invoke: com.applovin.impl.adview.activity.b.e.c():void
    }
    public d():void {
        // registers=9, insnsUnits=115, instructions=54, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.e$2
        // type-ref: com.applovin.impl.sdk.e.y
        // type-ref: com.applovin.impl.adview.activity.b.e$3
        // field-ref: com.applovin.impl.adview.activity.b.e->z:com.applovin.impl.adview.activity.a.c
        // field-ref: com.applovin.impl.adview.activity.b.e->C:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.activity.b.e->B:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.e->D:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.activity.b.e->A:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.activity.b.e->E:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.activity.b.e->r:com.google.android.exoplayer2.ui.PlayerView
        // field-ref: com.applovin.impl.adview.activity.b.e->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->o:com.applovin.impl.sdk.b.b
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->H:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->A:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.activity.b.e->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.e->H:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->B:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->a:com.applovin.impl.sdk.e.o$a
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->u:boolean
        // invoke: com.applovin.impl.adview.activity.a.c.a(android.widget.ImageView, com.applovin.impl.adview.n, com.applovin.impl.adview.v, com.applovin.impl.adview.a, android.widget.ProgressBar, android.view.View, com.applovin.adview.AppLovinAdView):void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.setPlayWhenReady(boolean):void
        // invoke: com.applovin.impl.sdk.a.g.am():boolean
        // invoke: com.applovin.impl.adview.activity.b.e$2.<init>(com.applovin.impl.adview.activity.b.e):void
        // invoke: com.applovin.impl.sdk.b.b.a(com.applovin.impl.sdk.a.g, java.lang.Runnable):void
        // invoke: com.applovin.impl.adview.a.a():void
        // invoke: com.applovin.adview.AppLovinAdView.renderAd(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.d.d.b(long):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.adview.activity.b.e$3.<init>(com.applovin.impl.adview.activity.b.e):void
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.a.g.t():long
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a, long, boolean):void
        // invoke: com.applovin.impl.adview.activity.b.a.b(boolean):void
    }
    protected d(boolean):void {
        // registers=4, insnsUnits=67, instructions=33, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // field-ref: com.applovin.impl.adview.activity.b.e->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.sdk.R$drawable->unmute_to_mute:int
        // field-ref: com.applovin.sdk.R$drawable->mute_to_unmute:int
        // field-ref: com.applovin.impl.adview.activity.b.e->C:android.widget.ImageView
        // field-ref: android.widget.ImageView$ScaleType->FIT_XY:android.widget.ImageView$ScaleType
        // field-ref: com.applovin.impl.adview.activity.b.e->C:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->C:android.widget.ImageView
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: com.applovin.adview.AppLovinFullscreenActivity.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.graphics.drawable.AnimatedVectorDrawable.start():void
        // invoke: com.applovin.impl.sdk.a.g.aE():android.net.Uri
        // invoke: com.applovin.impl.sdk.a.g.aF():android.net.Uri
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: android.widget.ImageView.setImageURI(android.net.Uri):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
    }
    public g():void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->t:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.e->G:android.os.Handler
        // invoke: com.applovin.impl.adview.k.b():void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: com.applovin.impl.adview.activity.b.e.l():void
        // invoke: com.applovin.impl.adview.activity.b.a.g():void
    }
    public getCommunicatorId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "FullscreenVideoAdExoPlayerPresenter"
    }
    public i():void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // const-string: "video_caching_failed"
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->H:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->d:com.applovin.adview.AppLovinFullscreenActivity
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.release():void
        // invoke: com.applovin.communicator.AppLovinCommunicator.getInstance(android.content.Context):com.applovin.communicator.AppLovinCommunicator
        // invoke: com.applovin.communicator.AppLovinCommunicator.unsubscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.a.i():void
    }
    protected l():void {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->H:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->L:long
        // invoke: com.applovin.impl.adview.activity.b.e.B():int
        // invoke: com.applovin.impl.adview.activity.b.e.p():boolean
        // invoke: com.applovin.impl.adview.activity.b.a.a(int, boolean, boolean, long):void
    }
    public onMessageReceived(com.applovin.communicator.AppLovinCommunicatorMessage):void {
        // registers=7, insnsUnits=115, instructions=55, tries=0
        // const-string: "video_caching_failed"
        // const-string: "ad_id"
        // const-string: "load_response_code"
        // const-string: "load_exception_message"
        // const-string: "Video cache error during stream. ResponseCode="
        // const-string: ", exception="
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.e->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eQ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->H:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->y:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getTopic():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getMessageData():android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.isPlaying():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.adview.activity.b.e.c(java.lang.String):void
    }
    protected p():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.activity.b.e.B():int
        // invoke: com.applovin.impl.sdk.a.g.P():int
    }
    protected q():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // invoke: com.applovin.impl.adview.activity.b.e.r():boolean
        // invoke: com.applovin.impl.adview.activity.b.e.p():boolean
    }
    protected s():void {
        // registers=7, insnsUnits=104, instructions=57, tries=0
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: com.applovin.impl.sdk.a.a
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->v:long
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.a.g.ac():long
        // invoke: com.applovin.impl.sdk.a.g.ad():int
        // invoke: com.applovin.impl.sdk.a.g.ac():long
        // invoke: com.applovin.impl.sdk.a.g.ac():long
        // invoke: com.applovin.impl.sdk.a.a.ae():boolean
        // invoke: com.applovin.impl.sdk.a.a.l():float
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.a.a.u():long
        // invoke: com.applovin.impl.sdk.a.g.ad():int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.applovin.impl.adview.activity.b.e.a(long):void
    }
    public u():void {
        // registers=5, insnsUnits=61, instructions=28, tries=0
        // const-string: "Skipping video with skip time: "
        // const-string: "ms"
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.e->M:long
        // field-ref: com.applovin.impl.adview.activity.b.e->L:long
        // field-ref: com.applovin.impl.adview.activity.b.e->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.e->L:long
        // field-ref: com.applovin.impl.adview.activity.b.e->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.d.d.f():void
        // invoke: com.applovin.impl.sdk.a.g.x():boolean
        // invoke: com.applovin.impl.adview.activity.b.e.g():void
        // invoke: com.applovin.impl.adview.activity.b.e.w():void
    }
    protected v():void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->u:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->u:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->u:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->u:boolean
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.setVolume(float):void
        // invoke: com.applovin.impl.adview.activity.b.e.d(boolean):void
        // invoke: com.applovin.impl.adview.activity.b.e.a(boolean, long):void
    }
    public w():void {
        // registers=6, insnsUnits=65, instructions=32, tries=0
        // const-string: "javascript:al_onPoststitialShow();"
        // type-ref: com.applovin.impl.adview.activity.b.e$8
        // field-ref: com.applovin.impl.adview.activity.b.e->z:com.applovin.impl.adview.activity.a.c
        // field-ref: com.applovin.impl.adview.activity.b.e->g:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.e->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->g:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->g:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->x:boolean
        // invoke: com.applovin.impl.adview.activity.b.e.z():void
        // invoke: com.applovin.impl.adview.activity.a.c.a(com.applovin.impl.adview.n, android.view.View):void
        // invoke: com.applovin.impl.sdk.a.g.R():int
        // invoke: com.applovin.impl.adview.activity.b.e.a(java.lang.String, long):void
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: com.applovin.impl.adview.activity.b.e$8.<init>(com.applovin.impl.adview.activity.b.e):void
        // invoke: com.applovin.impl.adview.activity.b.e.a(com.applovin.impl.adview.n, long, java.lang.Runnable):void
        // invoke: com.applovin.impl.adview.n.setVisibility(int):void
    }
    protected x():void {
        // registers=5, insnsUnits=58, instructions=27, tries=0
        // const-string: "com.applovin.sdk"
        // type-ref: com.google.android.exoplayer2.upstream.DefaultDataSourceFactory
        // type-ref: com.google.android.exoplayer2.source.ProgressiveMediaSource$Factory
        // field-ref: com.applovin.impl.adview.activity.b.e->H:boolean
        // field-ref: com.applovin.impl.adview.activity.b.e->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.b.e->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // invoke: com.applovin.impl.adview.activity.b.e.a(boolean):void
        // invoke: com.google.android.exoplayer2.util.Util.getUserAgent(android.content.Context, java.lang.String):java.lang.String
        // invoke: com.google.android.exoplayer2.upstream.DefaultDataSourceFactory.<init>(android.content.Context, java.lang.String):void
        // invoke: com.google.android.exoplayer2.source.ProgressiveMediaSource$Factory.<init>(com.google.android.exoplayer2.upstream.DataSource$Factory):void
        // invoke: com.applovin.impl.sdk.a.g.h():android.net.Uri
        // invoke: com.google.android.exoplayer2.MediaItem.fromUri(android.net.Uri):com.google.android.exoplayer2.MediaItem
        // invoke: com.google.android.exoplayer2.source.ProgressiveMediaSource$Factory.createMediaSource(com.google.android.exoplayer2.MediaItem):com.google.android.exoplayer2.source.ProgressiveMediaSource
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.setMediaSource(com.google.android.exoplayer2.source.MediaSource):void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.prepare():void
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.setPlayWhenReady(boolean):void
    }
    protected y():void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.e$4
        // field-ref: com.applovin.impl.adview.activity.b.e->K:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.e->B:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.e->a:com.applovin.impl.sdk.a.g
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.a.g.s():long
        // invoke: com.applovin.impl.adview.activity.b.e$4.<init>(com.applovin.impl.adview.activity.b.e):void
        // invoke: com.applovin.impl.adview.activity.b.e.a(com.applovin.impl.adview.n, long, java.lang.Runnable):void
    }
    protected z():void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.e->w:int
        // field-ref: com.applovin.impl.adview.activity.b.e->s:com.google.android.exoplayer2.SimpleExoPlayer
        // invoke: com.applovin.impl.adview.activity.b.e.B():int
        // invoke: com.google.android.exoplayer2.SimpleExoPlayer.setPlayWhenReady(boolean):void
    }
}
