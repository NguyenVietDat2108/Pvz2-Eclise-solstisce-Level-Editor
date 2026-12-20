package com.ironsource.sdk.controller;
// from classes2.dex
public class ControllerActivity extends android.app.Activity implements com.ironsource.sdk.controller.v, com.ironsource.sdk.j.g {
    private static final java.lang.String a;
    private static java.lang.String b;
    private static java.lang.String c;
    public int currentRequestedRotation;
    private java.lang.String d;
    private com.ironsource.sdk.controller.w e;
    private android.widget.RelativeLayout f;
    private android.widget.FrameLayout g;
    private boolean h;
    private java.lang.String i;
    private android.os.Handler j;
    private final java.lang.Runnable k;
    private android.widget.RelativeLayout$LayoutParams l;
    private com.ironsource.sdk.g.b m;
    private boolean n;
    private boolean o;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.sdk.controller.ControllerActivity$1
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->currentRequestedRotation:int
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->h:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->j:android.os.Handler
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->k:java.lang.Runnable
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->l:android.widget.RelativeLayout$LayoutParams
        // invoke: android.app.Activity.<init>():void
        // invoke: android.os.Handler.<init>():void
        // invoke: com.ironsource.sdk.controller.ControllerActivity$1.<init>(com.ironsource.sdk.controller.ControllerActivity):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
    }
    private a():void {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // const-string: "clearWebviewController"
        // const-string: "clearWebviewController, null"
        // const-string: "onDestroy"
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$g->b:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.w->j:com.ironsource.sdk.controller.w$g
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->n:com.ironsource.sdk.controller.v
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->x:com.ironsource.sdk.j.g
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String):void
    }
    private a(java.lang.String):void {
        // registers=3, insnsUnits=57, instructions=30, tries=0
        // const-string: "landscape"
        // const-string: "portrait"
        // const-string: "device"
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.ControllerActivity.b():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.ControllerActivity.c():void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.ironsource.environment.h.r(android.content.Context):boolean
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.getRequestedOrientation():int
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
    }
    static a(com.ironsource.sdk.controller.ControllerActivity):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->h:boolean
    }
    static b(com.ironsource.sdk.controller.ControllerActivity):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->k:java.lang.Runnable
    }
    private b():void {
        // registers=6, insnsUnits=67, instructions=33, tries=0
        // const-string: "setInitiateLandscapeOrientation"
        // const-string: "ROTATION_0"
        // const-string: "ROTATION_180"
        // const-string: "ROTATION_270 Right Landscape"
        // const-string: "ROTATION_90 Left Landscape"
        // const-string: "No Rotation"
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // invoke: com.ironsource.environment.h.l(android.content.Context):int
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    static c(com.ironsource.sdk.controller.ControllerActivity):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->j:android.os.Handler
    }
    private c():void {
        // registers=5, insnsUnits=66, instructions=32, tries=0
        // const-string: "setInitiatePortraitOrientation"
        // const-string: "ROTATION_0"
        // const-string: "ROTATION_180"
        // const-string: "ROTATION_270 Right Landscape"
        // const-string: "ROTATION_90 Left Landscape"
        // const-string: "No Rotation"
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // invoke: com.ironsource.environment.h.l(android.content.Context):int
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setRequestedOrientation(int):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public onBackButtonPressed():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.ControllerActivity.onBackPressed():void
    }
    public onBackPressed():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "onBackPressed"
        // type-ref: com.ironsource.sdk.i.a
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.i.a.<init>():void
        // invoke: com.ironsource.sdk.i.a.a(android.app.Activity):boolean
        // invoke: android.app.Activity.onBackPressed():void
    }
    public onCloseRequested():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.ControllerActivity.finish():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=6, insnsUnits=276, instructions=134, tries=1
        // const-string: "onCreate"
        // const-string: "productType"
        // const-string: "immersive"
        // const-string: "adViewId"
        // const-string: "ctrWVPauseResume"
        // const-string: "state"
        // const-string: "orientation_set_flag"
        // const-string: "rotation_set_flag"
        // type-ref: com.ironsource.sdk.controller.w
        // type-ref: com.ironsource.sdk.controller.ControllerActivity$2
        // type-ref: com.ironsource.sdk.g.b
        // type-ref: android.widget.RelativeLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.d.b->a:com.ironsource.sdk.controller.g
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->i:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->x:com.ironsource.sdk.j.g
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->n:com.ironsource.sdk.controller.v
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->h:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->n:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->o:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->h:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->k:java.lang.Runnable
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->m:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->o:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->m:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->f:android.widget.RelativeLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->l:android.widget.RelativeLayout$LayoutParams
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->i:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->g:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->f:android.widget.RelativeLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->g:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->f:android.widget.RelativeLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->g:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->l:android.widget.RelativeLayout$LayoutParams
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.requestWindowFeature(int):boolean
        // invoke: com.ironsource.sdk.controller.ControllerActivity.getWindow():android.view.Window
        // invoke: android.view.Window.setFlags(int, int):void
        // invoke: com.ironsource.sdk.d.b.a(android.content.Context):com.ironsource.sdk.d.b
        // invoke: android.widget.FrameLayout.setId(int):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: com.ironsource.sdk.controller.ControllerActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: com.ironsource.sdk.controller.ControllerActivity$2.<init>(com.ironsource.sdk.controller.ControllerActivity):void
        // invoke: android.view.View.setOnSystemUiVisibilityChangeListener(android.view.View$OnSystemUiVisibilityChangeListener):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.runOnUiThread(java.lang.Runnable):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.b):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.finish():void
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.sdk.controller.ControllerActivity.getApplicationContext():android.content.Context
        // invoke: com.ironsource.sdk.c.d.a():com.ironsource.sdk.c.d
        // invoke: com.ironsource.sdk.c.d.a(java.lang.String):android.webkit.WebView
        // invoke: com.ironsource.sdk.utils.d.a(android.content.Context, android.view.View):android.widget.FrameLayout
        // invoke: android.widget.RelativeLayout.findViewById(int):android.view.View
        // invoke: android.widget.FrameLayout.getParent():android.view.ViewParent
        // invoke: com.ironsource.sdk.controller.ControllerActivity.finish():void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getIntExtra(java.lang.String, int):int
        // invoke: com.ironsource.sdk.controller.ControllerActivity.a(java.lang.String):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.finish():void
    }
    protected onDestroy():void {
        // registers=6, insnsUnits=149, instructions=73, tries=1
        // const-string: "onDestroy"
        // const-string: "callfailreason"
        // const-string: "removeWebViewContainerView fail "
        // const-string: "onDestroy | destroyedFromBackground"
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.Exception
        // type-ref: java.lang.Exception
        // type-ref: com.ironsource.sdk.a.a
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->f:android.widget.RelativeLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->g:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->g:android.widget.FrameLayout
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->b:java.lang.String
        // field-ref: com.ironsource.sdk.a.f->q:com.ironsource.sdk.a.f$a
        // field-ref: com.ironsource.sdk.a.a->a:java.util.HashMap
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->n:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // invoke: android.app.Activity.onDestroy():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: android.widget.FrameLayout.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: com.ironsource.sdk.c.d.a():com.ironsource.sdk.c.d
        // invoke: com.ironsource.sdk.c.d.a(java.lang.String):android.webkit.WebView
        // invoke: com.ironsource.sdk.controller.ControllerActivity.isFinishing():boolean
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.a.a.<init>():void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: com.ironsource.sdk.a.a.a(java.lang.String, java.lang.Object):com.ironsource.sdk.a.a
        // invoke: com.ironsource.sdk.a.d.a(com.ironsource.sdk.a.f$a, java.util.Map):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.a():void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=56, instructions=30, tries=0
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->h:android.view.View
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->g:com.ironsource.sdk.controller.w$a
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->h:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->j:android.os.Handler
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->k:java.lang.Runnable
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->j:android.os.Handler
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->k:java.lang.Runnable
        // invoke: com.ironsource.sdk.controller.w$a.onHideCustomView():void
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: android.app.Activity.onKeyDown(int, android.view.KeyEvent):boolean
    }
    public onOrientationChanged(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.ControllerActivity.a(java.lang.String):void
    }
    protected onPause():void {
        // registers=4, insnsUnits=89, instructions=42, tries=1
        // const-string: "onPause, isFinishing="
        // const-string: "audio"
        // const-string: "main"
        // const-string: "onPause"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.media.AudioManager
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->o:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->n:boolean
        // invoke: android.app.Activity.onPause():void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.isFinishing():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: java.lang.Throwable.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.w.b(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.w.i():void
        // invoke: com.ironsource.sdk.controller.w.a(boolean, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.isFinishing():boolean
        // invoke: com.ironsource.sdk.controller.ControllerActivity.a():void
    }
    protected onResume():void {
        // registers=5, insnsUnits=56, instructions=27, tries=0
        // const-string: "onResume"
        // const-string: "main"
        // const-string: "audio"
        // type-ref: android.media.AudioManager
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->o:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // invoke: android.app.Activity.onResume():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(android.content.Context):void
        // invoke: com.ironsource.sdk.controller.w.j():void
        // invoke: com.ironsource.sdk.controller.w.a(boolean, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.requestAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener, int, int):int
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=4, insnsUnits=38, instructions=19, tries=0
        // const-string: "state"
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // field-ref: com.ironsource.sdk.g.d$e->b:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->m:com.ironsource.sdk.g.b
        // field-ref: com.ironsource.sdk.g.b->d:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->m:com.ironsource.sdk.g.b
        // invoke: android.app.Activity.onSaveInstanceState(android.os.Bundle):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
    }
    protected onStart():void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "onStart"
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // invoke: android.app.Activity.onStart():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String):void
    }
    protected onStop():void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "onStop"
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // invoke: android.app.Activity.onStop():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String):void
    }
    protected onUserLeaveHint():void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "onUserLeaveHint"
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->e:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->i:java.lang.String
        // invoke: android.app.Activity.onUserLeaveHint():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String):void
    }
    public onVideoEnded():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.ControllerActivity.toggleKeepScreen(boolean):void
    }
    public onVideoPaused():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.ControllerActivity.toggleKeepScreen(boolean):void
    }
    public onVideoResumed():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.ControllerActivity.toggleKeepScreen(boolean):void
    }
    public onVideoStarted():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.ControllerActivity.toggleKeepScreen(boolean):void
    }
    public onVideoStopped():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.sdk.controller.ControllerActivity.toggleKeepScreen(boolean):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->h:boolean
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->k:java.lang.Runnable
        // invoke: android.app.Activity.onWindowFocusChanged(boolean):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.runOnUiThread(java.lang.Runnable):void
    }
    public setRequestedOrientation(int):void {
        // registers=5, insnsUnits=39, instructions=17, tries=0
        // const-string: "Rotation: Req = "
        // const-string: " Curr = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->currentRequestedRotation:int
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->a:java.lang.String
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->currentRequestedRotation:int
        // field-ref: com.ironsource.sdk.controller.ControllerActivity->currentRequestedRotation:int
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: android.app.Activity.setRequestedOrientation(int):void
    }
    public toggleKeepScreen(boolean):void {
        // registers=2, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.ironsource.sdk.controller.ControllerActivity$3
        // type-ref: com.ironsource.sdk.controller.ControllerActivity$4
        // invoke: com.ironsource.sdk.controller.ControllerActivity$3.<init>(com.ironsource.sdk.controller.ControllerActivity):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity.runOnUiThread(java.lang.Runnable):void
        // invoke: com.ironsource.sdk.controller.ControllerActivity$4.<init>(com.ironsource.sdk.controller.ControllerActivity):void
    }
}
