package com.ironsource.sdk.controller;
// from classes2.dex
final class w$i extends android.webkit.WebViewClient {
    private com.ironsource.sdk.controller.w a;

    private <init>(com.ironsource.sdk.controller.w):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    <init>(com.ironsource.sdk.controller.w, byte):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.w$i.<init>(com.ironsource.sdk.controller.w):void
    }
    public final onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // const-string: "onPageFinished"
        // const-string: "adUnit"
        // const-string: "index.html"
        // const-string: "pageFinished"
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.g(java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
        // invoke: android.webkit.WebViewClient.onPageFinished(android.webkit.WebView, java.lang.String):void
    }
    public final onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // const-string: "onPageStarted"
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: android.webkit.WebViewClient.onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void
    }
    public final onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=81, instructions=35, tries=0
        // const-string: " "
        // const-string: "onReceivedError"
        // const-string: "mobileController.html"
        // const-string: "controller html - web-view receivedError on loading - "
        // const-string: " (errorCode: "
        // const-string: ")"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e
        // invoke: com.ironsource.sdk.controller.w.h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.e.a(java.lang.String):void
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
    }
    public final onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=5, insnsUnits=87, instructions=42, tries=0
        // const-string: "Chromium process crashed - detail.didCrash(): "
        // const-string: "Render process was observed to crash"
        // const-string: "Render process was killed by the system"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->e:com.ironsource.sdk.controller.w$b
        // field-ref: com.ironsource.sdk.controller.w->e:com.ironsource.sdk.controller.w$b
        // field-ref: com.ironsource.sdk.controller.w$b->a:com.ironsource.sdk.g.d$e
        // field-ref: com.ironsource.sdk.controller.w->e:com.ironsource.sdk.controller.w$b
        // field-ref: com.ironsource.sdk.controller.w$b->b:java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: com.ironsource.sdk.controller.w.h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e
        // invoke: com.ironsource.sdk.controller.w.h(com.ironsource.sdk.controller.w):com.ironsource.sdk.controller.e
        // invoke: com.ironsource.sdk.controller.e.b(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.h():void
        // invoke: com.ironsource.sdk.g.d$e.toString():java.lang.String
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.a(com.ironsource.sdk.g.d$e, java.lang.String):void
    }
    public final shouldInterceptRequest(android.webkit.WebView, java.lang.String):android.webkit.WebResourceResponse {
        // registers=8, insnsUnits=85, instructions=40, tries=2
        // const-string: "mraid.js"
        // const-string: "shouldInterceptRequest"
        // const-string: "file://"
        // const-string: "text/javascript"
        // const-string: "UTF-8"
        // type-ref: java.net.URL
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // type-ref: java.io.FileInputStream
        // type-ref: android.webkit.WebResourceResponse
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: java.net.URL.<init>(java.lang.String):void
        // invoke: java.net.URL.getFile():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.i(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getResourceAsStream(java.lang.String):java.io.InputStream
        // invoke: android.webkit.WebResourceResponse.<init>(java.lang.String, java.lang.String, java.io.InputStream):void
        // invoke: android.webkit.WebViewClient.shouldInterceptRequest(android.webkit.WebView, java.lang.String):android.webkit.WebResourceResponse
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=4, insnsUnits=29, instructions=15, tries=1
        // const-string: "shouldOverrideUrlLoading"
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w$i->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.utils.Logger.i(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.w.f(java.lang.String):boolean
        // invoke: com.ironsource.sdk.controller.w.b():void
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: android.webkit.WebViewClient.shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean
    }
}
