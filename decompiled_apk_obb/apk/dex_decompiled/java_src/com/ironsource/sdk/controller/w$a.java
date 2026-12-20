package com.ironsource.sdk.controller;
// from classes2.dex
final class w$a extends android.webkit.WebChromeClient {
    private com.ironsource.sdk.controller.w a;

    private <init>(com.ironsource.sdk.controller.w):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    <init>(com.ironsource.sdk.controller.w, byte):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.w$a.<init>(com.ironsource.sdk.controller.w):void
    }
    public final getVideoLoadingProgressView():android.view.View {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public final onConsoleMessage(android.webkit.ConsoleMessage):boolean {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: " -- From line "
        // const-string: " of "
        // const-string: "MyApplication"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.webkit.ConsoleMessage.message():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.ConsoleMessage.lineNumber():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.ConsoleMessage.sourceId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public final onCreateWindow(android.webkit.WebView, boolean, boolean, android.os.Message):boolean {
        // registers=6, insnsUnits=40, instructions=18, tries=0
        // const-string: "onCreateWindow"
        // type-ref: android.webkit.WebView
        // type-ref: com.ironsource.sdk.controller.w$c
        // type-ref: android.webkit.WebView$WebViewTransport
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: android.webkit.WebView.getContext():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.setWebChromeClient(android.webkit.WebChromeClient):void
        // invoke: com.ironsource.sdk.controller.w$c.<init>(com.ironsource.sdk.controller.w, byte):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.webkit.WebView$WebViewTransport.setWebView(android.webkit.WebView):void
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
    }
    public final onHideCustomView():void {
        // registers=4, insnsUnits=73, instructions=35, tries=0
        // const-string: "Test"
        // const-string: "onHideCustomView"
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.j(com.ironsource.sdk.controller.w):android.view.View
        // invoke: com.ironsource.sdk.controller.w.j(com.ironsource.sdk.controller.w):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: com.ironsource.sdk.controller.w.k(com.ironsource.sdk.controller.w):android.widget.FrameLayout
        // invoke: com.ironsource.sdk.controller.w.j(com.ironsource.sdk.controller.w):android.view.View
        // invoke: android.widget.FrameLayout.removeView(android.view.View):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, android.view.View):android.view.View
        // invoke: com.ironsource.sdk.controller.w.k(com.ironsource.sdk.controller.w):android.widget.FrameLayout
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: com.ironsource.sdk.controller.w.l(com.ironsource.sdk.controller.w):android.webkit.WebChromeClient$CustomViewCallback
        // invoke: android.webkit.WebChromeClient$CustomViewCallback.onCustomViewHidden():void
        // invoke: com.ironsource.sdk.controller.w.setVisibility(int):void
    }
    public final onShowCustomView(android.view.View, android.webkit.WebChromeClient$CustomViewCallback):void {
        // registers=6, insnsUnits=66, instructions=30, tries=0
        // const-string: "Test"
        // const-string: "onShowCustomView"
        // const-string: "mCustomView != null"
        // const-string: "mCustomView == null"
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$a->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.setVisibility(int):void
        // invoke: com.ironsource.sdk.controller.w.j(com.ironsource.sdk.controller.w):android.view.View
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: android.webkit.WebChromeClient$CustomViewCallback.onCustomViewHidden():void
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.k(com.ironsource.sdk.controller.w):android.widget.FrameLayout
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, android.view.View):android.view.View
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.controller.w, android.webkit.WebChromeClient$CustomViewCallback):android.webkit.WebChromeClient$CustomViewCallback
        // invoke: com.ironsource.sdk.controller.w.k(com.ironsource.sdk.controller.w):android.widget.FrameLayout
        // invoke: android.widget.FrameLayout.setVisibility(int):void
    }
}
