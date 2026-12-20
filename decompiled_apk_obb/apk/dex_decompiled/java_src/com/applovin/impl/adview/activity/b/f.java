package com.applovin.impl.adview.activity.b;
// from classes.dex
public class f extends com.applovin.impl.adview.activity.b.a implements com.applovin.communicator.AppLovinCommunicatorSubscriber {
    private final android.widget.ImageView A;
    private final com.applovin.impl.adview.v B;
    private final android.widget.ProgressBar C;
    private final com.applovin.impl.adview.activity.b.f$b D;
    private final com.applovin.impl.adview.activity.b.f$a E;
    private final android.os.Handler F;
    private final boolean G;
    private int H;
    private int I;
    private boolean J;
    private java.util.concurrent.atomic.AtomicBoolean K;
    private java.util.concurrent.atomic.AtomicBoolean L;
    private long M;
    private long N;
    protected final com.applovin.impl.adview.AppLovinVideoView r;
    protected final com.applovin.impl.adview.k s;
    protected boolean t;
    protected long u;
    protected boolean v;
    private final com.applovin.impl.adview.activity.a.c w;
    private android.media.MediaPlayer x;
    private final com.applovin.impl.adview.a y;
    private final com.applovin.impl.adview.n z;

    public <init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void {
        // registers=15, insnsUnits=361, instructions=165, tries=0
        // const-string: "#75FFFFFF"
        // const-string: "#00000000"
        // const-string: "video_caching_failed"
        // const-string: "PROGRESS_BAR"
        // const-string: "Attempting to use fullscreen video ad presenter for non-video ad"
        // type-ref: com.applovin.impl.adview.activity.a.c
        // type-ref: com.applovin.impl.adview.activity.b.f$b
        // type-ref: com.applovin.impl.adview.activity.b.f$a
        // type-ref: android.os.Handler
        // type-ref: com.applovin.impl.adview.k
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: com.applovin.impl.adview.AppLovinVideoView
        // type-ref: com.applovin.impl.adview.AppLovinTouchToClickListener
        // type-ref: com.applovin.impl.adview.activity.b.f$c
        // type-ref: com.applovin.impl.adview.n
        // type-ref: android.widget.ImageView
        // type-ref: com.applovin.impl.adview.w
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.applovin.impl.adview.v
        // type-ref: com.applovin.impl.adview.a
        // type-ref: java.lang.Integer
        // type-ref: android.widget.ProgressBar
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.adview.activity.b.f$1
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.b.f->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.f->w:com.applovin.impl.adview.activity.a.c
        // field-ref: com.applovin.impl.adview.activity.b.f->D:com.applovin.impl.adview.activity.b.f$b
        // field-ref: com.applovin.impl.adview.activity.b.f->E:com.applovin.impl.adview.activity.b.f$a
        // field-ref: com.applovin.impl.adview.activity.b.f->F:android.os.Handler
        // field-ref: com.applovin.impl.adview.activity.b.f->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.f->s:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->G:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->I:int
        // field-ref: com.applovin.impl.adview.activity.b.f->K:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.f->L:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.f->M:long
        // field-ref: com.applovin.impl.adview.activity.b.f->N:long
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.sdk.c.b->aK:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.f->z:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.f->z:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->A:android.widget.ImageView
        // field-ref: android.widget.ImageView$ScaleType->FIT_CENTER:android.widget.ImageView$ScaleType
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->A:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.activity.b.f->B:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.activity.b.f->B:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.sdk.c.b->cH:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.f->y:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.activity.b.f->y:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.activity.b.f->C:android.widget.ProgressBar
        // field-ref: com.applovin.impl.sdk.c.b->cC:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.f->C:android.widget.ProgressBar
        // invoke: com.applovin.impl.adview.activity.b.a.<init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
        // invoke: com.applovin.impl.adview.activity.a.c.<init>(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.activity.b.f$b.<init>(com.applovin.impl.adview.activity.b.f, com.applovin.impl.adview.activity.b.f$1):void
        // invoke: com.applovin.impl.adview.activity.b.f$a.<init>(com.applovin.impl.adview.activity.b.f, com.applovin.impl.adview.activity.b.f$1):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.applovin.impl.adview.k.<init>(android.os.Handler, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.a.g.f():boolean
        // invoke: com.applovin.impl.adview.activity.b.f.t():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.adview.AppLovinVideoView.<init>(android.content.Context, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: com.applovin.impl.adview.AppLovinTouchToClickListener.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.c.b, android.content.Context, com.applovin.impl.adview.AppLovinTouchToClickListener$OnClickListener):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setOnTouchListener(android.view.View$OnTouchListener):void
        // invoke: com.applovin.impl.adview.activity.b.f$c.<init>(com.applovin.impl.adview.activity.b.f, com.applovin.impl.adview.activity.b.f$1):void
        // invoke: com.applovin.impl.sdk.a.g.s():long
        // invoke: com.applovin.impl.sdk.a.g.w():com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.adview.n.<init>(com.applovin.impl.adview.j$a, android.app.Activity):void
        // invoke: com.applovin.impl.adview.n.setVisibility(int):void
        // invoke: com.applovin.impl.adview.n.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.adview.activity.b.f.a(boolean, com.applovin.impl.sdk.k):boolean
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
        // invoke: android.widget.ImageView.setScaleType(android.widget.ImageView$ScaleType):void
        // invoke: android.widget.ImageView.setClickable(boolean):void
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.applovin.impl.adview.activity.b.f.e(boolean):void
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
        // invoke: com.applovin.impl.adview.activity.b.f$1.<init>(com.applovin.impl.adview.activity.b.f):void
        // invoke: com.applovin.impl.adview.k.a(java.lang.String, long, com.applovin.impl.adview.k$a):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private A():void {
        // registers=5, insnsUnits=108, instructions=50, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Skip video resume - postitial shown"
        // const-string: "Skip video resume - app paused"
        // const-string: "Resuming video at position "
        // const-string: "ms for MediaPlayer: "
        // const-string: "Invalid last video position"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.activity.b.f$7
        // field-ref: com.applovin.impl.adview.activity.b.f->v:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->I:int
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->I:int
        // field-ref: com.applovin.impl.adview.activity.b.f->x:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->I:int
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->s:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.f->I:int
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.ab():com.applovin.impl.sdk.v
        // invoke: com.applovin.impl.sdk.v.a():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.seekTo(int):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.start():void
        // invoke: com.applovin.impl.adview.k.a():void
        // invoke: com.applovin.impl.adview.activity.b.f$7.<init>(com.applovin.impl.adview.activity.b.f):void
        // invoke: com.applovin.impl.adview.activity.b.f.a(java.lang.Runnable, long):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    static a(com.applovin.impl.adview.activity.b.f, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->M:long
    }
    static a(com.applovin.impl.adview.activity.b.f, android.media.MediaPlayer):android.media.MediaPlayer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->x:android.media.MediaPlayer
    }
    static a(com.applovin.impl.adview.activity.b.f):android.widget.ProgressBar {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->C:android.widget.ProgressBar
    }
    static a(com.applovin.impl.adview.activity.b.f, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->J:boolean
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
    static b(com.applovin.impl.adview.activity.b.f, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->N:long
    }
    static b(com.applovin.impl.adview.activity.b.f):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.b.f.y():void
    }
    static c(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.v {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->B:com.applovin.impl.adview.v
    }
    static d(com.applovin.impl.adview.activity.b.f):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.b.f.A():void
    }
    private d(boolean):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->H:int
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // invoke: com.applovin.impl.adview.activity.b.f.x():int
        // invoke: com.applovin.impl.adview.AppLovinVideoView.pause():void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.stopPlayback():void
    }
    static e(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.a {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->y:com.applovin.impl.adview.a
    }
    private e(boolean):void {
        // registers=4, insnsUnits=67, instructions=33, tries=0
        // type-ref: android.graphics.drawable.AnimatedVectorDrawable
        // field-ref: com.applovin.impl.adview.activity.b.f->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.sdk.R$drawable->unmute_to_mute:int
        // field-ref: com.applovin.sdk.R$drawable->mute_to_unmute:int
        // field-ref: com.applovin.impl.adview.activity.b.f->A:android.widget.ImageView
        // field-ref: android.widget.ImageView$ScaleType->FIT_XY:android.widget.ImageView$ScaleType
        // field-ref: com.applovin.impl.adview.activity.b.f->A:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->A:android.widget.ImageView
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
    static f(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.activity.b.f$b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->D:com.applovin.impl.adview.activity.b.f$b
    }
    static g(com.applovin.impl.adview.activity.b.f):android.media.MediaPlayer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->x:android.media.MediaPlayer
    }
    static h(com.applovin.impl.adview.activity.b.f):com.applovin.impl.adview.n {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->z:com.applovin.impl.adview.n
    }
    static i(com.applovin.impl.adview.activity.b.f):android.widget.ImageView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->A:android.widget.ImageView
    }
    private y():void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.f$4
        // field-ref: com.applovin.impl.adview.activity.b.f->L:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.f->z:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.a.g.s():long
        // invoke: com.applovin.impl.adview.activity.b.f$4.<init>(com.applovin.impl.adview.activity.b.f):void
        // invoke: com.applovin.impl.adview.activity.b.f.a(com.applovin.impl.adview.n, long, java.lang.Runnable):void
    }
    private z():void {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.f$5
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->v:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->B:com.applovin.impl.adview.v
        // invoke: com.applovin.impl.sdk.a.g.C():com.applovin.impl.adview.u
        // invoke: com.applovin.impl.adview.u.e():boolean
        // invoke: com.applovin.impl.adview.v.getVisibility():int
        // invoke: com.applovin.impl.adview.u.f():long
        // invoke: com.applovin.impl.adview.activity.b.f$5.<init>(com.applovin.impl.adview.activity.b.f, boolean, long):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    public a():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Continue video from prompt - will resume in onWindowFocusChanged(true) when alert dismisses"
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    protected a(android.graphics.PointF):void {
        // registers=6, insnsUnits=55, instructions=26, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Clicking through video"
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->l:com.applovin.sdk.AppLovinAdClickListener
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.f->e:com.applovin.impl.sdk.d.d
        // invoke: com.applovin.impl.sdk.a.g.D():boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.k():android.net.Uri
        // invoke: com.applovin.impl.sdk.utils.i.a(com.applovin.sdk.AppLovinAdClickListener, com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.k.t():com.applovin.impl.sdk.AppLovinAdServiceImpl
        // invoke: com.applovin.impl.sdk.AppLovinAdServiceImpl.trackAndLaunchVideoClick(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinAdView, android.net.Uri, android.graphics.PointF):void
        // invoke: com.applovin.impl.sdk.d.d.b():void
        // invoke: com.applovin.impl.adview.activity.b.f.z():void
    }
    public b():void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Skipping video from prompt"
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.f.u():void
    }
    public b(long):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.f$6
        // invoke: com.applovin.impl.adview.activity.b.f$6.<init>(com.applovin.impl.adview.activity.b.f):void
        // invoke: com.applovin.impl.adview.activity.b.f.a(java.lang.Runnable, long):void
    }
    protected c():void {
        // registers=5, insnsUnits=57, instructions=25, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Pausing video"
        // const-string: "Paused video at position "
        // const-string: "ms"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->I:int
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->s:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->I:int
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getCurrentPosition():int
        // invoke: com.applovin.impl.adview.AppLovinVideoView.pause():void
        // invoke: com.applovin.impl.adview.k.c():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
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
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->K:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.b.f->m:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.adview.activity.b.f->m:com.applovin.sdk.AppLovinAdDisplayListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.a.i.onAdDisplayFailed(java.lang.String):void
        // invoke: com.applovin.impl.adview.activity.b.f.g():void
    }
    public c(boolean):void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eP:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.f->v:boolean
        // invoke: com.applovin.impl.adview.activity.b.a.c(boolean):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.activity.b.f.b(long):void
        // invoke: com.applovin.impl.adview.activity.b.f.c():void
    }
    public d():void {
        // registers=9, insnsUnits=139, instructions=64, tries=0
        // type-ref: com.applovin.impl.adview.activity.b.f$2
        // type-ref: com.applovin.impl.sdk.e.y
        // type-ref: com.applovin.impl.adview.activity.b.f$3
        // field-ref: com.applovin.impl.adview.activity.b.f->w:com.applovin.impl.adview.activity.a.c
        // field-ref: com.applovin.impl.adview.activity.b.f->A:android.widget.ImageView
        // field-ref: com.applovin.impl.adview.activity.b.f->z:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.f->B:com.applovin.impl.adview.v
        // field-ref: com.applovin.impl.adview.activity.b.f->y:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.activity.b.f->C:android.widget.ProgressBar
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.f->G:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->o:com.applovin.impl.sdk.b.b
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->G:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->y:com.applovin.impl.adview.a
        // field-ref: com.applovin.impl.adview.activity.b.f->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.f->G:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->z:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.f->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.b.f->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->a:com.applovin.impl.sdk.e.o$a
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // invoke: com.applovin.impl.adview.activity.a.c.a(android.widget.ImageView, com.applovin.impl.adview.n, com.applovin.impl.adview.v, com.applovin.impl.adview.a, android.widget.ProgressBar, android.view.View, com.applovin.adview.AppLovinAdView):void
        // invoke: android.os.StrictMode.allowThreadDiskReads():android.os.StrictMode$ThreadPolicy
        // invoke: com.applovin.impl.adview.activity.b.f.a(boolean):void
        // invoke: com.applovin.impl.sdk.a.g.h():android.net.Uri
        // invoke: com.applovin.impl.adview.AppLovinVideoView.setVideoURI(android.net.Uri):void
        // invoke: android.os.StrictMode.setThreadPolicy(android.os.StrictMode$ThreadPolicy):void
        // invoke: com.applovin.impl.sdk.a.g.am():boolean
        // invoke: com.applovin.impl.adview.activity.b.f$2.<init>(com.applovin.impl.adview.activity.b.f):void
        // invoke: com.applovin.impl.sdk.b.b.a(com.applovin.impl.sdk.a.g, java.lang.Runnable):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.start():void
        // invoke: com.applovin.impl.adview.a.a():void
        // invoke: com.applovin.adview.AppLovinAdView.renderAd(com.applovin.sdk.AppLovinAd):void
        // invoke: com.applovin.impl.sdk.d.d.b(long):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.adview.activity.b.f$3.<init>(com.applovin.impl.adview.activity.b.f):void
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.a.g.t():long
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a, long, boolean):void
        // invoke: com.applovin.impl.adview.activity.b.a.b(boolean):void
    }
    public g():void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->s:com.applovin.impl.adview.k
        // field-ref: com.applovin.impl.adview.activity.b.f->F:android.os.Handler
        // invoke: com.applovin.impl.adview.k.b():void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
        // invoke: com.applovin.impl.adview.activity.b.f.l():void
        // invoke: com.applovin.impl.adview.activity.b.a.g():void
    }
    public getCommunicatorId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "FullscreenVideoAdPresenter"
    }
    public i():void {
        // registers=4, insnsUnits=54, instructions=25, tries=1
        // const-string: "InterActivityV2"
        // const-string: "Destroying video components"
        // const-string: "video_caching_failed"
        // const-string: "Unable to destroy presenter"
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->G:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->d:com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->x:android.media.MediaPlayer
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.communicator.AppLovinCommunicator.getInstance(android.content.Context):com.applovin.communicator.AppLovinCommunicator
        // invoke: com.applovin.communicator.AppLovinCommunicator.unsubscribe(com.applovin.communicator.AppLovinCommunicatorSubscriber, java.lang.String):void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.pause():void
        // invoke: com.applovin.impl.adview.AppLovinVideoView.stopPlayback():void
        // invoke: android.media.MediaPlayer.release():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.applovin.impl.adview.activity.b.a.i():void
    }
    protected l():void {
        // registers=7, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->G:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->M:long
        // invoke: com.applovin.impl.adview.activity.b.f.x():int
        // invoke: com.applovin.impl.adview.activity.b.f.p():boolean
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
        // field-ref: com.applovin.impl.adview.activity.b.f->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eQ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->G:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->J:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getTopic():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.communicator.AppLovinCommunicatorMessage.getMessageData():android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: android.os.Bundle.getInt(java.lang.String):int
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.adview.AppLovinVideoView.isPlaying():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.adview.activity.b.f.c(java.lang.String):void
    }
    protected p():boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.activity.b.f.x():int
        // invoke: com.applovin.impl.sdk.a.g.P():int
    }
    protected q():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // invoke: com.applovin.impl.adview.activity.b.f.r():boolean
        // invoke: com.applovin.impl.adview.activity.b.f.p():boolean
    }
    protected s():void {
        // registers=7, insnsUnits=104, instructions=57, tries=0
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: com.applovin.impl.sdk.a.a
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->u:long
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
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
        // invoke: com.applovin.impl.adview.activity.b.f.a(long):void
    }
    public u():void {
        // registers=5, insnsUnits=61, instructions=28, tries=0
        // const-string: "Skipping video with skip time: "
        // const-string: "ms"
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.b.f->N:long
        // field-ref: com.applovin.impl.adview.activity.b.f->M:long
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->M:long
        // field-ref: com.applovin.impl.adview.activity.b.f->e:com.applovin.impl.sdk.d.d
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.d.d.f():void
        // invoke: com.applovin.impl.sdk.a.g.x():boolean
        // invoke: com.applovin.impl.adview.activity.b.f.g():void
        // invoke: com.applovin.impl.adview.activity.b.f.w():void
    }
    protected v():void {
        // registers=5, insnsUnits=36, instructions=21, tries=1
        // field-ref: com.applovin.impl.adview.activity.b.f->x:android.media.MediaPlayer
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->t:boolean
        // invoke: android.media.MediaPlayer.setVolume(float, float):void
        // invoke: com.applovin.impl.adview.activity.b.f.e(boolean):void
        // invoke: com.applovin.impl.adview.activity.b.f.a(boolean, long):void
    }
    public w():void {
        // registers=6, insnsUnits=80, instructions=39, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Showing postitial..."
        // const-string: "javascript:al_onPoststitialShow();"
        // type-ref: com.applovin.impl.adview.activity.b.f$8
        // field-ref: com.applovin.impl.adview.activity.b.f->c:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->w:com.applovin.impl.adview.activity.a.c
        // field-ref: com.applovin.impl.adview.activity.b.f->g:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.f->f:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->g:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->g:com.applovin.impl.adview.n
        // field-ref: com.applovin.impl.adview.activity.b.f->a:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.activity.b.f->v:boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aM():boolean
        // invoke: com.applovin.impl.adview.activity.b.f.d(boolean):void
        // invoke: com.applovin.impl.adview.activity.a.c.a(com.applovin.impl.adview.n, android.view.View):void
        // invoke: com.applovin.impl.sdk.a.g.R():int
        // invoke: com.applovin.impl.adview.activity.b.f.a(java.lang.String, long):void
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: com.applovin.impl.sdk.a.g.u():long
        // invoke: com.applovin.impl.adview.activity.b.f$8.<init>(com.applovin.impl.adview.activity.b.f):void
        // invoke: com.applovin.impl.adview.activity.b.f.a(com.applovin.impl.adview.n, long, java.lang.Runnable):void
        // invoke: com.applovin.impl.adview.n.setVisibility(int):void
    }
    protected x():int {
        // registers=6, insnsUnits=34, instructions=21, tries=0
        // field-ref: com.applovin.impl.adview.activity.b.f->r:com.applovin.impl.adview.AppLovinVideoView
        // field-ref: com.applovin.impl.adview.activity.b.f->J:boolean
        // field-ref: com.applovin.impl.adview.activity.b.f->u:long
        // field-ref: com.applovin.impl.adview.activity.b.f->H:int
        // invoke: com.applovin.impl.adview.AppLovinVideoView.getCurrentPosition():int
    }
}
