package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class t0 extends android.view.TextureView implements android.media.MediaPlayer$OnErrorListener, android.media.MediaPlayer$OnPreparedListener, android.media.MediaPlayer$OnCompletionListener, android.media.MediaPlayer$OnSeekCompleteListener, android.view.TextureView$SurfaceTextureListener {
    private boolean A;
    private boolean B;
    private boolean C;
    private boolean D;
    private boolean E;
    private java.lang.String F;
    private java.lang.String G;
    private java.io.FileInputStream H;
    private com.adcolony.sdk.c0 I;
    private com.adcolony.sdk.c J;
    private android.view.Surface K;
    private android.graphics.SurfaceTexture L;
    private android.graphics.RectF M;
    private com.adcolony.sdk.t0$j N;
    private android.widget.ProgressBar O;
    private android.media.MediaPlayer P;
    private org.json.JSONObject Q;
    private java.util.concurrent.ExecutorService R;
    private com.adcolony.sdk.c0 S;
    private float a;
    private float b;
    private float c;
    private float d;
    private float e;
    private float f;
    private int g;
    private boolean h;
    private android.graphics.Paint i;
    private android.graphics.Paint j;
    private int k;
    private int l;
    private int m;
    private int n;
    private int o;
    private int p;
    private int q;
    private int r;
    private double s;
    private double t;
    private long u;
    private boolean v;
    private boolean w;
    private boolean x;
    private boolean y;
    private boolean z;

    private <init>(android.content.Context):void {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.RectF
        // field-ref: com.adcolony.sdk.t0->h:boolean
        // field-ref: com.adcolony.sdk.t0->i:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->M:android.graphics.RectF
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
        // field-ref: com.adcolony.sdk.t0->R:java.util.concurrent.ExecutorService
        // invoke: android.view.TextureView.<init>(android.content.Context):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.RectF.<init>():void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    <init>(android.content.Context, com.adcolony.sdk.c0, int, com.adcolony.sdk.c):void {
        // registers=6, insnsUnits=49, instructions=23, tries=0
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.Paint
        // type-ref: android.graphics.RectF
        // field-ref: com.adcolony.sdk.t0->h:boolean
        // field-ref: com.adcolony.sdk.t0->i:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->M:android.graphics.RectF
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
        // field-ref: com.adcolony.sdk.t0->R:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->I:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.t0->o:int
        // invoke: android.view.TextureView.<init>(android.content.Context):void
        // invoke: android.graphics.Paint.<init>():void
        // invoke: android.graphics.Paint.<init>(int):void
        // invoke: android.graphics.RectF.<init>():void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: android.view.TextureView.setSurfaceTextureListener(android.view.TextureView$SurfaceTextureListener):void
    }
    static a(com.adcolony.sdk.t0, double):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->s:double
    }
    static a(com.adcolony.sdk.t0, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->u:long
    }
    static a(com.adcolony.sdk.t0, com.adcolony.sdk.t0$j):com.adcolony.sdk.t0$j {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->N:com.adcolony.sdk.t0$j
    }
    private a(com.adcolony.sdk.c0):boolean {
        // registers=4, insnsUnits=50, instructions=27, tries=0
        // const-string: "id"
        // const-string: "container_id"
        // const-string: "ad_session_id"
        // field-ref: com.adcolony.sdk.t0->o:int
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.c.c():int
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static a(com.adcolony.sdk.t0):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->y:boolean
    }
    static a(com.adcolony.sdk.t0, com.adcolony.sdk.c0):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.t0.a(com.adcolony.sdk.c0):boolean
    }
    static a(com.adcolony.sdk.t0, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->x:boolean
    }
    static b(com.adcolony.sdk.t0, double):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->t:double
    }
    static b(com.adcolony.sdk.t0, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.t0.c(com.adcolony.sdk.c0):void
    }
    private b(com.adcolony.sdk.c0):boolean {
        // registers=5, insnsUnits=50, instructions=26, tries=0
        // const-string: "time"
        // field-ref: com.adcolony.sdk.t0->z:boolean
        // field-ref: com.adcolony.sdk.t0->v:boolean
        // field-ref: com.adcolony.sdk.t0->v:boolean
        // field-ref: com.adcolony.sdk.t0->S:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->v:boolean
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: android.media.MediaPlayer.getDuration():int
        // invoke: android.media.MediaPlayer.setOnSeekCompleteListener(android.media.MediaPlayer$OnSeekCompleteListener):void
        // invoke: android.media.MediaPlayer.seekTo(int):void
    }
    static b(com.adcolony.sdk.t0):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->A:boolean
    }
    static b(com.adcolony.sdk.t0, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->D:boolean
    }
    static c(com.adcolony.sdk.t0):android.media.MediaPlayer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
    }
    private c(com.adcolony.sdk.c0):void {
        // registers=6, insnsUnits=104, instructions=52, tries=0
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.adcolony.sdk.t0->k:int
        // field-ref: com.adcolony.sdk.t0->l:int
        // field-ref: com.adcolony.sdk.t0->m:int
        // field-ref: com.adcolony.sdk.t0->n:int
        // field-ref: com.adcolony.sdk.t0->k:int
        // field-ref: com.adcolony.sdk.t0->l:int
        // field-ref: com.adcolony.sdk.t0->m:int
        // field-ref: android.widget.FrameLayout$LayoutParams->width:int
        // field-ref: com.adcolony.sdk.t0->n:int
        // field-ref: android.widget.FrameLayout$LayoutParams->height:int
        // field-ref: com.adcolony.sdk.t0->C:boolean
        // field-ref: com.adcolony.sdk.t0->N:com.adcolony.sdk.t0$j
        // field-ref: com.adcolony.sdk.t0->c:float
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->c:float
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // field-ref: com.adcolony.sdk.t0->N:com.adcolony.sdk.t0$j
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: android.view.TextureView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.view.TextureView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.adcolony.sdk.c.b():int
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    static c(com.adcolony.sdk.t0, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.t0.d(com.adcolony.sdk.c0):void
    }
    static c(com.adcolony.sdk.t0, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->w:boolean
    }
    private d(com.adcolony.sdk.c0):void {
        // registers=3, insnsUnits=44, instructions=22, tries=0
        // const-string: "visible"
        // field-ref: com.adcolony.sdk.t0->C:boolean
        // field-ref: com.adcolony.sdk.t0->N:com.adcolony.sdk.t0$j
        // field-ref: com.adcolony.sdk.t0->C:boolean
        // field-ref: com.adcolony.sdk.t0->N:com.adcolony.sdk.t0$j
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: android.view.TextureView.setVisibility(int):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.TextureView.setVisibility(int):void
        // invoke: android.view.View.setVisibility(int):void
    }
    static d(com.adcolony.sdk.t0):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->x:boolean
    }
    static d(com.adcolony.sdk.t0, com.adcolony.sdk.c0):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.t0.b(com.adcolony.sdk.c0):boolean
    }
    static e(com.adcolony.sdk.t0):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->s:double
    }
    private e(com.adcolony.sdk.c0):boolean {
        // registers=11, insnsUnits=61, instructions=32, tries=0
        // const-string: "volume"
        // const-string: "success"
        // field-ref: com.adcolony.sdk.t0->z:boolean
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.d(org.json.JSONObject, java.lang.String):double
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.f():com.adcolony.sdk.AdColonyInterstitial
        // invoke: com.adcolony.sdk.AdColonyInterstitial.b(boolean):void
        // invoke: android.media.MediaPlayer.setVolume(float, float):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, boolean):boolean
        // invoke: com.adcolony.sdk.c0.a(org.json.JSONObject):com.adcolony.sdk.c0
        // invoke: com.adcolony.sdk.c0.d():void
    }
    static e(com.adcolony.sdk.t0, com.adcolony.sdk.c0):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.t0.e(com.adcolony.sdk.c0):boolean
    }
    static f(com.adcolony.sdk.t0):double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->t:double
    }
    static f(com.adcolony.sdk.t0, com.adcolony.sdk.c0):com.adcolony.sdk.c0 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->S:com.adcolony.sdk.c0
    }
    private g():void {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // const-string: "id"
        // const-string: "AdSession.on_error"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.t0->G:java.lang.String
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->v:boolean
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    static g(com.adcolony.sdk.t0):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->D:boolean
    }
    static h(com.adcolony.sdk.t0):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.t0.g():void
    }
    static i(com.adcolony.sdk.t0):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->C:boolean
    }
    static j(com.adcolony.sdk.t0):org.json.JSONObject {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
    }
    static k(com.adcolony.sdk.t0):com.adcolony.sdk.c {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
    }
    private l():void {
        // registers=7, insnsUnits=107, instructions=54, tries=0
        // const-string: "setMeasuredDimension to "
        // const-string: " by "
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.adcolony.sdk.t0->m:int
        // field-ref: com.adcolony.sdk.t0->p:int
        // field-ref: com.adcolony.sdk.t0->n:int
        // field-ref: com.adcolony.sdk.t0->q:int
        // field-ref: com.adcolony.sdk.t0->p:int
        // field-ref: com.adcolony.sdk.t0->q:int
        // field-ref: com.adcolony.sdk.z->f:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.t0->B:boolean
        // field-ref: android.widget.FrameLayout$LayoutParams->width:int
        // field-ref: android.widget.FrameLayout$LayoutParams->height:int
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.min(double, double):double
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.view.TextureView.setMeasuredDimension(int, int):void
        // invoke: android.view.TextureView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.view.TextureView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    static l(com.adcolony.sdk.t0):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->w:boolean
    }
    static m(com.adcolony.sdk.t0):com.adcolony.sdk.t0$j {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->N:com.adcolony.sdk.t0$j
    }
    private m():void {
        // registers=3, insnsUnits=15, instructions=7, tries=1
        // type-ref: com.adcolony.sdk.t0$h
        // field-ref: com.adcolony.sdk.t0->R:java.util.concurrent.ExecutorService
        // invoke: com.adcolony.sdk.t0$h.<init>(com.adcolony.sdk.t0):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: com.adcolony.sdk.t0.g():void
    }
    static n(com.adcolony.sdk.t0):float {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->c:float
    }
    static o(com.adcolony.sdk.t0):android.graphics.RectF {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->M:android.graphics.RectF
    }
    static p(com.adcolony.sdk.t0):float {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->d:float
    }
    static q(com.adcolony.sdk.t0):android.graphics.Paint {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->i:android.graphics.Paint
    }
    static r(com.adcolony.sdk.t0):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->g:int
    }
    static s(com.adcolony.sdk.t0):android.graphics.Paint {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
    }
    static t(com.adcolony.sdk.t0):com.adcolony.sdk.c0 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->S:com.adcolony.sdk.c0
    }
    static u(com.adcolony.sdk.t0):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->o:int
    }
    static v(com.adcolony.sdk.t0):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->G:java.lang.String
    }
    static w(com.adcolony.sdk.t0):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->u:long
    }
    static x(com.adcolony.sdk.t0):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->v:boolean
    }
    a():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.adcolony.sdk.t0->L:android.graphics.SurfaceTexture
        // field-ref: com.adcolony.sdk.t0->A:boolean
        // field-ref: com.adcolony.sdk.t0->R:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
    }
    b():android.media.MediaPlayer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
    }
    c():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
    }
    d():void {
        // registers=10, insnsUnits=468, instructions=219, tries=1
        // const-string: "ad_session_id"
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // const-string: "enable_timer"
        // const-string: "enable_progress"
        // const-string: "filepath"
        // const-string: "video_width"
        // const-string: "video_height"
        // const-string: "Original video dimensions = "
        // const-string: "http"
        // const-string: "Failed to create/prepare MediaPlayer: "
        // const-string: "VideoView.play"
        // const-string: "VideoView.set_bounds"
        // const-string: "VideoView.set_visible"
        // const-string: "VideoView.pause"
        // const-string: "VideoView.seek_to_time"
        // const-string: "VideoView.set_volume"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.ProgressBar
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.media.MediaPlayer
        // type-ref: java.io.FileInputStream
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.t0$a
        // type-ref: com.adcolony.sdk.t0$b
        // type-ref: com.adcolony.sdk.t0$c
        // type-ref: com.adcolony.sdk.t0$d
        // type-ref: com.adcolony.sdk.t0$e
        // type-ref: com.adcolony.sdk.t0$f
        // field-ref: com.adcolony.sdk.t0->I:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.t0->G:java.lang.String
        // field-ref: com.adcolony.sdk.t0->k:int
        // field-ref: com.adcolony.sdk.t0->l:int
        // field-ref: com.adcolony.sdk.t0->m:int
        // field-ref: com.adcolony.sdk.t0->n:int
        // field-ref: com.adcolony.sdk.t0->C:boolean
        // field-ref: com.adcolony.sdk.t0->E:boolean
        // field-ref: com.adcolony.sdk.t0->F:java.lang.String
        // field-ref: com.adcolony.sdk.t0->p:int
        // field-ref: com.adcolony.sdk.t0->q:int
        // field-ref: com.adcolony.sdk.t0->f:float
        // field-ref: com.adcolony.sdk.t0->p:int
        // field-ref: com.adcolony.sdk.t0->q:int
        // field-ref: com.adcolony.sdk.z->d:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.t0->m:int
        // field-ref: com.adcolony.sdk.t0->n:int
        // field-ref: com.adcolony.sdk.t0->k:int
        // field-ref: com.adcolony.sdk.t0->l:int
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->E:boolean
        // field-ref: com.adcolony.sdk.t0->O:android.widget.ProgressBar
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->f:float
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->z:boolean
        // field-ref: com.adcolony.sdk.t0->F:java.lang.String
        // field-ref: com.adcolony.sdk.t0->F:java.lang.String
        // field-ref: com.adcolony.sdk.t0->H:java.io.FileInputStream
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->B:boolean
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->F:java.lang.String
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.view.TextureView.setVisibility(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: android.widget.ProgressBar.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.media.MediaPlayer.<init>():void
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.io.FileInputStream.<init>(java.lang.String):void
        // invoke: java.io.FileInputStream.getFD():java.io.FileDescriptor
        // invoke: android.media.MediaPlayer.setDataSource(java.io.FileDescriptor):void
        // invoke: android.media.MediaPlayer.setDataSource(java.lang.String):void
        // invoke: android.media.MediaPlayer.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: android.media.MediaPlayer.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: android.media.MediaPlayer.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: android.media.MediaPlayer.prepareAsync():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: java.io.IOException.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.t0.g():void
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.t0$a.<init>(com.adcolony.sdk.t0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.t0$b.<init>(com.adcolony.sdk.t0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.t0$c.<init>(com.adcolony.sdk.t0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.t0$d.<init>(com.adcolony.sdk.t0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.t0$e.<init>(com.adcolony.sdk.t0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.t0$f.<init>(com.adcolony.sdk.t0):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    e():void {
        // registers=9, insnsUnits=203, instructions=103, tries=0
        // const-string: "0123456789"
        // type-ref: android.graphics.Rect
        // type-ref: com.adcolony.sdk.t0$i
        // field-ref: com.adcolony.sdk.t0->h:boolean
        // field-ref: com.adcolony.sdk.t0->t:double
        // field-ref: com.adcolony.sdk.t0->e:float
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->f:float
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
        // field-ref: android.graphics.Paint$Align->CENTER:android.graphics.Paint$Align
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->f:float
        // field-ref: com.adcolony.sdk.t0->i:android.graphics.Paint
        // field-ref: android.graphics.Paint$Style->STROKE:android.graphics.Paint$Style
        // field-ref: com.adcolony.sdk.t0->f:float
        // field-ref: com.adcolony.sdk.t0->i:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->i:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->f:float
        // field-ref: com.adcolony.sdk.t0->i:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->j:android.graphics.Paint
        // field-ref: com.adcolony.sdk.t0->c:float
        // field-ref: com.adcolony.sdk.t0->h:boolean
        // field-ref: com.adcolony.sdk.t0->t:double
        // field-ref: com.adcolony.sdk.t0->s:double
        // field-ref: com.adcolony.sdk.t0->g:int
        // field-ref: com.adcolony.sdk.t0->c:float
        // field-ref: com.adcolony.sdk.t0->a:float
        // field-ref: com.adcolony.sdk.t0->b:float
        // field-ref: com.adcolony.sdk.t0->M:android.graphics.RectF
        // field-ref: com.adcolony.sdk.t0->e:float
        // field-ref: com.adcolony.sdk.t0->t:double
        // field-ref: com.adcolony.sdk.t0->s:double
        // field-ref: com.adcolony.sdk.t0->d:float
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Paint.setShadowLayer(float, float, float, int):void
        // invoke: android.graphics.Paint.setTextAlign(android.graphics.Paint$Align):void
        // invoke: android.graphics.Paint.setLinearText(boolean):void
        // invoke: android.graphics.Paint.setTextSize(float):void
        // invoke: android.graphics.Paint.setStyle(android.graphics.Paint$Style):void
        // invoke: android.graphics.Paint.setStrokeWidth(float):void
        // invoke: android.graphics.Paint.setShadowLayer(float, float, float, int):void
        // invoke: android.graphics.Paint.setColor(int):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Paint.getTextBounds(java.lang.String, int, int, android.graphics.Rect):void
        // invoke: android.graphics.Rect.height():int
        // invoke: com.adcolony.sdk.a.b():android.content.Context
        // invoke: com.adcolony.sdk.t0$i.<init>(com.adcolony.sdk.t0, android.content.Context):void
        // invoke: com.adcolony.sdk.s0.a(java.lang.Runnable):boolean
        // invoke: android.graphics.RectF.set(float, float, float, float):void
        // invoke: java.lang.Double.isNaN(double):boolean
    }
    f():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->v:boolean
    }
    h():boolean {
        // registers=4, insnsUnits=53, instructions=28, tries=0
        // const-string: "ADCVideoView pause() called while MediaPlayer is not prepared."
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.t0->z:boolean
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.t0->x:boolean
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->r:int
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->t:double
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->y:boolean
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.media.MediaPlayer.getCurrentPosition():int
        // invoke: android.media.MediaPlayer.getDuration():int
        // invoke: android.media.MediaPlayer.pause():void
    }
    i():boolean {
        // registers=3, insnsUnits=61, instructions=30, tries=0
        // field-ref: com.adcolony.sdk.t0->z:boolean
        // field-ref: com.adcolony.sdk.t0->y:boolean
        // field-ref: com.adcolony.sdk.a->d:boolean
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->v:boolean
        // field-ref: com.adcolony.sdk.a->d:boolean
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->y:boolean
        // field-ref: com.adcolony.sdk.t0->R:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.t0->N:com.adcolony.sdk.t0$j
        // invoke: android.media.MediaPlayer.start():void
        // invoke: com.adcolony.sdk.t0.m():void
        // invoke: android.media.MediaPlayer.start():void
        // invoke: java.util.concurrent.ExecutorService.isShutdown():boolean
        // invoke: com.adcolony.sdk.t0.m():void
        // invoke: android.view.View.invalidate():void
        // invoke: android.view.TextureView.setWillNotDraw(boolean):void
    }
    j():void {
        // registers=3, insnsUnits=75, instructions=36, tries=1
        // const-string: "MediaPlayer stopped and released."
        // const-string: "Caught IllegalStateException when calling stop on MediaPlayer"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.z->f:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.t0->v:boolean
        // field-ref: com.adcolony.sdk.t0->z:boolean
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.z->h:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.t0->O:android.widget.ProgressBar
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->v:boolean
        // field-ref: com.adcolony.sdk.t0->z:boolean
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.media.MediaPlayer.isPlaying():boolean
        // invoke: android.media.MediaPlayer.stop():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: android.media.MediaPlayer.release():void
    }
    k():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.adcolony.sdk.t0->w:boolean
    }
    public onCompletion(android.media.MediaPlayer):void {
        // registers=5, insnsUnits=75, instructions=35, tries=0
        // const-string: "id"
        // const-string: "container_id"
        // const-string: "ad_session_id"
        // const-string: "elapsed"
        // const-string: "duration"
        // const-string: "VideoView.on_progress"
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.t0->v:boolean
        // field-ref: com.adcolony.sdk.t0->t:double
        // field-ref: com.adcolony.sdk.t0->s:double
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
        // field-ref: com.adcolony.sdk.t0->o:int
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
        // field-ref: com.adcolony.sdk.t0->G:java.lang.String
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
        // field-ref: com.adcolony.sdk.t0->s:double
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
        // field-ref: com.adcolony.sdk.t0->t:double
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->Q:org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.c():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, double):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    public onError(android.media.MediaPlayer, int, int):boolean {
        // registers=6, insnsUnits=44, instructions=19, tries=0
        // const-string: "MediaPlayer error: "
        // const-string: ","
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // invoke: com.adcolony.sdk.t0.g():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    public onMeasure(int, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.t0.l():void
    }
    public onPrepared(android.media.MediaPlayer):void {
        // registers=5, insnsUnits=127, instructions=59, tries=0
        // const-string: "MediaPlayer getVideoWidth = "
        // const-string: "MediaPlayer getVideoHeight = "
        // const-string: "id"
        // const-string: "container_id"
        // const-string: "ad_session_id"
        // const-string: "VideoView.on_ready"
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.t0->z:boolean
        // field-ref: com.adcolony.sdk.t0->E:boolean
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->O:android.widget.ProgressBar
        // field-ref: com.adcolony.sdk.t0->B:boolean
        // field-ref: com.adcolony.sdk.t0->p:int
        // field-ref: com.adcolony.sdk.t0->q:int
        // field-ref: com.adcolony.sdk.z->f:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.z->f:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.t0->o:int
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->G:java.lang.String
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: android.media.MediaPlayer.getVideoWidth():int
        // invoke: android.media.MediaPlayer.getVideoHeight():int
        // invoke: com.adcolony.sdk.t0.l():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: android.media.MediaPlayer.getVideoWidth():int
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: android.media.MediaPlayer.getVideoHeight():int
        // invoke: com.adcolony.sdk.z$a.a(int):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.c():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
    public onSeekComplete(android.media.MediaPlayer):void {
        // registers=3, insnsUnits=25, instructions=12, tries=1
        // type-ref: com.adcolony.sdk.t0$g
        // field-ref: com.adcolony.sdk.t0->R:java.util.concurrent.ExecutorService
        // field-ref: com.adcolony.sdk.t0->R:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.isShutdown():boolean
        // invoke: com.adcolony.sdk.t0$g.<init>(com.adcolony.sdk.t0):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: com.adcolony.sdk.t0.g():void
    }
    public onSurfaceTextureAvailable(android.graphics.SurfaceTexture, int, int):void {
        // registers=4, insnsUnits=65, instructions=31, tries=1
        // const-string: "IllegalStateException thrown when calling MediaPlayer.setSurface()"
        // const-string: "Null texture provided by system's onSurfaceTextureAvailable or "
        // const-string: "MediaPlayer has been destroyed."
        // type-ref: android.view.Surface
        // type-ref: com.adcolony.sdk.z$a
        // type-ref: com.adcolony.sdk.z$a
        // field-ref: com.adcolony.sdk.t0->A:boolean
        // field-ref: com.adcolony.sdk.t0->K:android.view.Surface
        // field-ref: com.adcolony.sdk.t0->P:android.media.MediaPlayer
        // field-ref: com.adcolony.sdk.z->i:com.adcolony.sdk.z
        // field-ref: com.adcolony.sdk.t0->L:android.graphics.SurfaceTexture
        // field-ref: com.adcolony.sdk.z->j:com.adcolony.sdk.z
        // invoke: android.view.Surface.<init>(android.graphics.SurfaceTexture):void
        // invoke: android.media.MediaPlayer.setSurface(android.view.Surface):void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
        // invoke: com.adcolony.sdk.t0.g():void
        // invoke: com.adcolony.sdk.z$a.<init>():void
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(java.lang.String):com.adcolony.sdk.z$a
        // invoke: com.adcolony.sdk.z$a.a(com.adcolony.sdk.z):void
    }
    public onSurfaceTextureDestroyed(android.graphics.SurfaceTexture):boolean {
        // registers=3, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.adcolony.sdk.t0->L:android.graphics.SurfaceTexture
        // field-ref: com.adcolony.sdk.t0->A:boolean
        // invoke: android.graphics.SurfaceTexture.release():void
    }
    public onSurfaceTextureSizeChanged(android.graphics.SurfaceTexture, int, int):void {
        // registers=4, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->L:android.graphics.SurfaceTexture
    }
    public onSurfaceTextureUpdated(android.graphics.SurfaceTexture):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.adcolony.sdk.t0->L:android.graphics.SurfaceTexture
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=18, insnsUnits=355, instructions=178, tries=0
        // const-string: "view_id"
        // const-string: "ad_session_id"
        // const-string: "container_x"
        // const-string: "container_y"
        // const-string: "view_x"
        // const-string: "view_y"
        // const-string: "id"
        // const-string: "AdContainer.on_touch_began"
        // const-string: "AdContainer.on_touch_ended"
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
        // field-ref: com.adcolony.sdk.t0->o:int
        // field-ref: com.adcolony.sdk.t0->G:java.lang.String
        // field-ref: com.adcolony.sdk.t0->k:int
        // field-ref: com.adcolony.sdk.t0->l:int
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->k:int
        // field-ref: com.adcolony.sdk.t0->l:int
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->G:java.lang.String
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->k:int
        // field-ref: com.adcolony.sdk.t0->l:int
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->G:java.lang.String
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.t0->J:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.c():int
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
        // invoke: com.adcolony.sdk.c.p():boolean
        // invoke: com.adcolony.sdk.d.b():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.c.k():int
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
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.p():boolean
        // invoke: com.adcolony.sdk.d.b():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
}
