package com.ironsource.sdk.controller;
// from classes2.dex
public class OpenUrlActivity extends android.app.Activity {
    private static final int a;
    private static final int b;
    private android.webkit.WebView c;
    private com.ironsource.sdk.controller.w d;
    private android.widget.ProgressBar e;
    private boolean f;
    private android.widget.RelativeLayout g;
    private java.lang.String h;
    private android.os.Handler i;
    private boolean j;
    private final java.lang.Runnable k;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->a:int
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->b:int
        // invoke: com.ironsource.sdk.utils.SDKUtils.generateViewId():int
        // invoke: com.ironsource.sdk.utils.SDKUtils.generateViewId():int
    }
    public <init>():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.ironsource.sdk.controller.OpenUrlActivity$2
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->i:android.os.Handler
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->j:boolean
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->k:java.lang.Runnable
        // invoke: android.app.Activity.<init>():void
        // invoke: android.os.Handler.<init>():void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity$2.<init>(com.ironsource.sdk.controller.OpenUrlActivity):void
    }
    static a(com.ironsource.sdk.controller.OpenUrlActivity):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->k:java.lang.Runnable
    }
    static b(com.ironsource.sdk.controller.OpenUrlActivity):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->i:android.os.Handler
    }
    static c(com.ironsource.sdk.controller.OpenUrlActivity):android.widget.ProgressBar {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->e:android.widget.ProgressBar
    }
    static d(com.ironsource.sdk.controller.OpenUrlActivity):com.ironsource.sdk.controller.w {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->d:com.ironsource.sdk.controller.w
    }
    static e(com.ironsource.sdk.controller.OpenUrlActivity):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->j:boolean
    }
    public finish():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "secondaryClose"
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->f:boolean
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->d:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.e(java.lang.String):void
        // invoke: android.app.Activity.finish():void
    }
    public loadUrl(java.lang.String):void {
        // registers=4, insnsUnits=41, instructions=19, tries=1
        // const-string: "OpenUrlActivity:: loadUrl: "
        // const-string: "OpenUrlActivity"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // invoke: android.webkit.WebView.stopLoading():void
        // invoke: android.webkit.WebView.clearHistory():void
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.Throwable.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
    }
    public onBackPressed():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // invoke: android.webkit.WebView.canGoBack():boolean
        // invoke: android.webkit.WebView.goBack():void
        // invoke: android.app.Activity.onBackPressed():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=4, insnsUnits=120, instructions=57, tries=1
        // const-string: "OpenUrlActivity"
        // const-string: "onCreate()"
        // const-string: "immersive"
        // type-ref: com.ironsource.sdk.controller.w
        // type-ref: com.ironsource.sdk.controller.OpenUrlActivity$1
        // type-ref: android.widget.RelativeLayout
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: com.ironsource.sdk.d.b->a:com.ironsource.sdk.controller.g
        // field-ref: com.ironsource.sdk.controller.g->a:com.ironsource.sdk.controller.m
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->d:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->h:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->d:java.lang.String
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->f:boolean
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->j:boolean
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->k:java.lang.Runnable
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->g:android.widget.RelativeLayout
        // invoke: android.app.Activity.onCreate(android.os.Bundle):void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.d.b.a(android.content.Context):com.ironsource.sdk.d.b
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.requestWindowFeature(int):boolean
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.getWindow():android.view.Window
        // invoke: android.view.Window.setFlags(int, int):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getBooleanExtra(java.lang.String, boolean):boolean
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity$1.<init>(com.ironsource.sdk.controller.OpenUrlActivity):void
        // invoke: android.view.View.setOnSystemUiVisibilityChangeListener(android.view.View$OnSystemUiVisibilityChangeListener):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.runOnUiThread(java.lang.Runnable):void
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.finish():void
    }
    protected onDestroy():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // invoke: android.app.Activity.onDestroy():void
        // invoke: android.webkit.WebView.destroy():void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=7, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->j:boolean
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->i:android.os.Handler
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->k:java.lang.Runnable
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: android.app.Activity.onKeyDown(int, android.view.KeyEvent):boolean
    }
    protected onPause():void {
        // registers=4, insnsUnits=54, instructions=26, tries=0
        // const-string: "secondary"
        // type-ref: android.view.ViewGroup
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->d:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->g:android.widget.RelativeLayout
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->a:int
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->b:int
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->e:android.widget.ProgressBar
        // invoke: android.app.Activity.onPause():void
        // invoke: com.ironsource.sdk.controller.w.a(boolean, java.lang.String):void
        // invoke: android.webkit.WebView.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
    protected onResume():void {
        // registers=5, insnsUnits=155, instructions=71, tries=0
        // const-string: "secondary"
        // type-ref: android.webkit.WebView
        // type-ref: com.ironsource.sdk.controller.OpenUrlActivity$a
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: android.widget.ProgressBar
        // type-ref: android.view.ContextThemeWrapper
        // type-ref: android.widget.ProgressBar
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->a:int
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->h:java.lang.String
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->a:int
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->g:android.widget.RelativeLayout
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->c:android.webkit.WebView
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->e:android.widget.ProgressBar
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->e:android.widget.ProgressBar
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->e:android.widget.ProgressBar
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->b:int
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->b:int
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->e:android.widget.ProgressBar
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->e:android.widget.ProgressBar
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->g:android.widget.RelativeLayout
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->e:android.widget.ProgressBar
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->d:com.ironsource.sdk.controller.w
        // invoke: android.app.Activity.onResume():void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.getApplicationContext():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.setId(int):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity$a.<init>(com.ironsource.sdk.controller.OpenUrlActivity, byte):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.loadUrl(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.findViewById(int):android.view.View
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: android.widget.ProgressBar.<init>(android.content.Context):void
        // invoke: android.widget.ProgressBar.<init>(android.content.Context):void
        // invoke: android.widget.ProgressBar.setId(int):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.findViewById(int):android.view.View
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.ProgressBar.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.ProgressBar.setVisibility(int):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View):void
        // invoke: com.ironsource.sdk.controller.w.a(boolean, java.lang.String):void
    }
    public onWindowFocusChanged(boolean):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->j:boolean
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity->k:java.lang.Runnable
        // invoke: android.app.Activity.onWindowFocusChanged(boolean):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.runOnUiThread(java.lang.Runnable):void
    }
}
