package com.applovin.impl.adview;
// from classes.dex
public class d extends com.applovin.impl.adview.i {
    private static android.webkit.WebView c;
    private final com.applovin.impl.sdk.r a;
    private final com.applovin.impl.sdk.k b;
    private com.applovin.impl.sdk.d.d d;
    private com.applovin.impl.sdk.a.g e;
    private boolean f;
    private boolean g;

    <init>(com.applovin.impl.adview.e, com.applovin.impl.sdk.k, android.content.Context):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.d.<init>(com.applovin.impl.adview.e, com.applovin.impl.sdk.k, android.content.Context, boolean):void
    }
    <init>(com.applovin.impl.adview.e, com.applovin.impl.sdk.k, android.content.Context, boolean):void {
        // registers=6, insnsUnits=107, instructions=47, tries=0
        // const-string: "No sdk specified."
        // type-ref: com.applovin.impl.adview.c
        // type-ref: java.lang.Boolean
        // type-ref: com.applovin.impl.adview.f
        // type-ref: com.applovin.impl.adview.d$1
        // type-ref: com.applovin.impl.adview.d$2
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.adview.d->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.c.b->eM:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.adview.i.<init>(android.content.Context):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.d.setBackgroundColor(int):void
        // invoke: com.applovin.impl.adview.d.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setSupportMultipleWindows(boolean):void
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: com.applovin.impl.adview.d.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.applovin.impl.adview.c.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.d.setWebChromeClient(android.webkit.WebChromeClient):void
        // invoke: com.applovin.impl.adview.d.setVerticalScrollBarEnabled(boolean):void
        // invoke: com.applovin.impl.adview.d.setHorizontalScrollBarEnabled(boolean):void
        // invoke: com.applovin.impl.adview.d.setScrollBarStyle(int):void
        // invoke: com.applovin.impl.sdk.utils.f.h():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.adview.f.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.adview.f.a():android.webkit.WebViewRenderProcessClient
        // invoke: com.applovin.impl.adview.d.setWebViewRenderProcessClient(android.webkit.WebViewRenderProcessClient):void
        // invoke: com.applovin.impl.adview.d$1.<init>(com.applovin.impl.adview.d):void
        // invoke: com.applovin.impl.adview.d.setOnTouchListener(android.view.View$OnTouchListener):void
        // invoke: com.applovin.impl.adview.d$2.<init>(com.applovin.impl.adview.d):void
        // invoke: com.applovin.impl.adview.d.setOnLongClickListener(android.view.View$OnLongClickListener):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    static a(android.webkit.WebView):android.webkit.WebView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.d->c:android.webkit.WebView
    }
    static a(com.applovin.impl.adview.d):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
    }
    private a(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=21, instructions=12, tries=0
        // const-string: "{SOURCE}"
        // field-ref: com.applovin.impl.adview.d->g:boolean
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.replaceCommonMacros(boolean, java.lang.String):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    static a():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.d.c():void
    }
    public static a(com.applovin.impl.sdk.network.h, com.applovin.impl.sdk.k, com.applovin.sdk.AppLovinPostbackListener):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.applovin.impl.adview.d$3
        // invoke: com.applovin.impl.adview.d$3.<init>(com.applovin.impl.sdk.network.h, com.applovin.sdk.AppLovinPostbackListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    private a(java.lang.String, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):void {
        // registers=13, insnsUnits=120, instructions=57, tries=0
        // const-string: "Rendering webview for VAST ad with resourceContents : "
        // const-string: "AdWebView"
        // const-string: "text/html"
        // const-string: ""
        // const-string: "text/html"
        // const-string: ""
        // const-string: "Rendering webview for VAST ad with resourceURL : "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.c.b->ef:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.d.loadDataWithBaseURL(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.d.loadDataWithBaseURL(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.d.loadUrl(java.lang.String):void
    }
    static b():android.webkit.WebView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.d->c:android.webkit.WebView
    }
    private b(com.applovin.impl.sdk.a.g):void {
        // registers=4, insnsUnits=251, instructions=118, tries=0
        // const-string: "about:blank"
        // field-ref: com.applovin.impl.adview.d->e:com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.d.loadUrl(java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.az():int
        // invoke: com.applovin.impl.adview.d.setLayerType(int, android.graphics.Paint):void
        // invoke: com.applovin.impl.sdk.utils.f.b():boolean
        // invoke: com.applovin.impl.sdk.a.g.av():boolean
        // invoke: com.applovin.impl.adview.d.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setMediaPlaybackRequiresUserGesture(boolean):void
        // invoke: com.applovin.impl.sdk.utils.f.c():boolean
        // invoke: com.applovin.impl.sdk.a.g.ax():boolean
        // invoke: com.applovin.impl.adview.d.setWebContentsDebuggingEnabled(boolean):void
        // invoke: com.applovin.impl.sdk.a.g.ay():com.applovin.impl.adview.x
        // invoke: com.applovin.impl.adview.d.getSettings():android.webkit.WebSettings
        // invoke: com.applovin.impl.adview.x.b():android.webkit.WebSettings$PluginState
        // invoke: android.webkit.WebSettings.setPluginState(android.webkit.WebSettings$PluginState):void
        // invoke: com.applovin.impl.adview.x.c():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setAllowFileAccess(boolean):void
        // invoke: com.applovin.impl.adview.x.d():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setLoadWithOverviewMode(boolean):void
        // invoke: com.applovin.impl.adview.x.e():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setUseWideViewPort(boolean):void
        // invoke: com.applovin.impl.adview.x.f():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setAllowContentAccess(boolean):void
        // invoke: com.applovin.impl.adview.x.g():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setBuiltInZoomControls(boolean):void
        // invoke: com.applovin.impl.adview.x.h():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setDisplayZoomControls(boolean):void
        // invoke: com.applovin.impl.adview.x.i():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setSaveFormData(boolean):void
        // invoke: com.applovin.impl.adview.x.j():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setGeolocationEnabled(boolean):void
        // invoke: com.applovin.impl.adview.x.k():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setNeedInitialFocus(boolean):void
        // invoke: com.applovin.impl.adview.x.l():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setAllowFileAccessFromFileURLs(boolean):void
        // invoke: com.applovin.impl.adview.x.m():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setAllowUniversalAccessFromFileURLs(boolean):void
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: com.applovin.impl.adview.x.a():java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.webkit.WebSettings.setMixedContentMode(int):void
        // invoke: com.applovin.impl.sdk.utils.f.e():boolean
        // invoke: com.applovin.impl.adview.x.n():java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebSettings.setOffscreenPreRaster(boolean):void
    }
    private static c():void {
        // registers=4, insnsUnits=55, instructions=27, tries=1
        // const-string: "<html><head>\n<script type=\"text/javascript\">\n    window.al_firePostback = function(postback) {\n    setTimeout(function() {\n        var img = new Image();\n        img.src = postback;\n    }, 100);\n};\n</script></head>\n<body></body></html>"
        // const-string: "text/html"
        // const-string: "UTF-8"
        // const-string: "AdWebView"
        // const-string: "Failed to initialize WebView for postbacks."
        // type-ref: android.webkit.WebView
        // type-ref: com.applovin.impl.adview.d$4
        // field-ref: com.applovin.impl.adview.d->c:android.webkit.WebView
        // field-ref: com.applovin.impl.adview.d->c:android.webkit.WebView
        // field-ref: com.applovin.impl.adview.d->c:android.webkit.WebView
        // field-ref: com.applovin.impl.adview.d->c:android.webkit.WebView
        // invoke: com.applovin.impl.sdk.k.K():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: android.webkit.WebView.loadData(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.d$4.<init>():void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public a(com.applovin.impl.sdk.a.g):void {
        // registers=13, insnsUnits=398, instructions=198, tries=1
        // const-string: "AdWebView"
        // const-string: "text/html"
        // const-string: ""
        // const-string: "AppLovinAd rendered"
        // const-string: ""
        // const-string: "Unable to load companion ad. No resources provided."
        // const-string: "Rendering WebView for static VAST ad"
        // const-string: "text/html"
        // const-string: ""
        // const-string: "Rendering WebView for HTML VAST ad with resourceContents: "
        // const-string: "text/html"
        // const-string: ""
        // const-string: "Preparing to load HTML VAST ad resourceUri"
        // const-string: "Preparing to load iFrame VAST ad resourceUri"
        // const-string: "Rendering WebView for iFrame VAST ad with resourceContents: "
        // const-string: "text/html"
        // const-string: ""
        // const-string: "Failed to render VAST companion ad of invalid type"
        // const-string: "No companion ad provided."
        // const-string: "null"
        // const-string: "Unable to render AppLovin ad ("
        // const-string: ") - "
        // const-string: "Ad can not be loaded in a destroyed webview"
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: com.applovin.impl.sdk.a.a
        // type-ref: com.applovin.impl.a.a
        // type-ref: com.applovin.impl.a.a
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.d->f:boolean
        // field-ref: com.applovin.impl.adview.d->e:com.applovin.impl.sdk.a.g
        // field-ref: com.applovin.impl.adview.d->g:boolean
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.a.e$a->b:com.applovin.impl.a.e$a
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ee:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.a.e$a->d:com.applovin.impl.a.e$a
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.a.e$a->c:com.applovin.impl.a.e$a
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.d.b(com.applovin.impl.sdk.a.g):void
        // invoke: com.applovin.impl.sdk.a.g.getSize():com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.utils.Utils.isBML(com.applovin.sdk.AppLovinAdSize):boolean
        // invoke: com.applovin.impl.adview.d.setVisibility(int):void
        // invoke: com.applovin.impl.sdk.a.a.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.replaceCommonMacros(boolean, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.aw():java.lang.String
        // invoke: com.applovin.impl.adview.d.loadDataWithBaseURL(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.a.a.n():com.applovin.impl.a.b
        // invoke: com.applovin.impl.a.b.b():com.applovin.impl.a.e
        // invoke: com.applovin.impl.a.e.b():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.applovin.impl.a.e.c():java.lang.String
        // invoke: com.applovin.impl.a.a.aO():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.a.e.a():com.applovin.impl.a.e$a
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.aw():java.lang.String
        // invoke: com.applovin.impl.adview.d.loadDataWithBaseURL(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.a.e.a():com.applovin.impl.a.e$a
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aw():java.lang.String
        // invoke: com.applovin.impl.adview.d.loadDataWithBaseURL(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aw():java.lang.String
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.a.e.a():com.applovin.impl.a.e$a
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aw():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aw():java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public a(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.d.a(java.lang.String, java.lang.Runnable):void
    }
    public a(java.lang.String, java.lang.Runnable):void {
        // registers=7, insnsUnits=47, instructions=21, tries=1
        // const-string: "AdWebView"
        // const-string: "Forwarding \""
        // const-string: "\" to ad template"
        // const-string: "Unable to forward to template"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.d->a:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.d.loadUrl(java.lang.String):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.Runnable.run():void
    }
    public computeScroll():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public destroy():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.d->f:boolean
        // invoke: com.applovin.impl.adview.i.destroy():void
    }
    getCurrentAd():com.applovin.impl.sdk.a.g {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.d->e:com.applovin.impl.sdk.a.g
    }
    public getStatsManagerHelper():com.applovin.impl.sdk.d.d {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.d->d:com.applovin.impl.sdk.d.d
    }
    protected onScrollChanged(int, int, int, int):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public scrollTo(int, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public setIsShownOutOfContext(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.d->g:boolean
    }
    public setStatsManagerHelper(com.applovin.impl.sdk.d.d):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.d->d:com.applovin.impl.sdk.d.d
    }
}
