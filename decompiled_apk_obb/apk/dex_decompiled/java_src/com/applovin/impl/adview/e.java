package com.applovin.impl.adview;
// from classes.dex
class e extends android.webkit.WebViewClient {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final com.applovin.impl.adview.b c;

    public <init>(com.applovin.impl.adview.b, com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // invoke: android.webkit.WebViewClient.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
    }
    static a(com.applovin.impl.adview.e):com.applovin.impl.adview.b {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
    }
    private a():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.l():void
    }
    private a(android.graphics.PointF):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.a(android.graphics.PointF):void
    }
    private a(android.net.Uri, com.applovin.impl.adview.d):void {
        // registers=8, insnsUnits=235, instructions=108, tries=0
        // const-string: "n"
        // const-string: "AdWebView"
        // const-string: "load_type"
        // const-string: "external"
        // const-string: "Loading new page externally: "
        // const-string: "internal"
        // const-string: "Loading new page in WebView: "
        // const-string: "bg_color"
        // const-string: "in_app"
        // const-string: "Loading new page in slide-up webview: "
        // const-string: "sdk_key"
        // const-string: "Could not find load type in original uri"
        // const-string: "Could not find url to load from query in original uri"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.e$1
        // type-ref: android.content.Intent
        // type-ref: com.applovin.sdk.AppLovinWebViewActivity
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.d.getContext():android.content.Context
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.sdk.utils.Utils.openUri(android.content.Context, android.net.Uri, com.applovin.impl.sdk.k):boolean
        // invoke: com.applovin.impl.adview.b.g():com.applovin.adview.AppLovinAdViewEventListener
        // invoke: com.applovin.impl.adview.b.p():com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.b.r():com.applovin.adview.AppLovinAdView
        // invoke: com.applovin.impl.sdk.utils.i.c(com.applovin.adview.AppLovinAdViewEventListener, com.applovin.sdk.AppLovinAd, com.applovin.adview.AppLovinAdView):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.d.loadUrl(java.lang.String):void
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
        // invoke: com.applovin.impl.adview.d.setBackgroundColor(int):void
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.ad():com.applovin.impl.sdk.a
        // invoke: com.applovin.impl.adview.e$1.<init>(com.applovin.impl.adview.e, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.a(com.applovin.impl.sdk.utils.a):void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: com.applovin.impl.sdk.k.x():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    private a(com.applovin.impl.a.a, com.applovin.impl.adview.d):void {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.a.a.n():com.applovin.impl.a.b
        // invoke: com.applovin.impl.a.b.c():java.util.Set
        // invoke: com.applovin.impl.adview.b.q():com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.a.i.a(java.util.Set, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.a.b.a():android.net.Uri
        // invoke: com.applovin.impl.adview.e.a(com.applovin.impl.adview.d, android.net.Uri):void
    }
    private a(com.applovin.impl.adview.d, android.net.Uri):void {
        // registers=6, insnsUnits=58, instructions=27, tries=0
        // const-string: "Attempting to track click that is null or not an ApplovinAdView instance for clickedUri = "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.adview.d.getCurrentAd():com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.b.r():com.applovin.adview.AppLovinAdView
        // invoke: com.applovin.impl.adview.d.getStatsManagerHelper():com.applovin.impl.sdk.d.d
        // invoke: com.applovin.impl.sdk.d.d.b():void
        // invoke: com.applovin.impl.adview.d.getAndClearLastClickLocation():android.graphics.PointF
        // invoke: com.applovin.impl.adview.b.a(com.applovin.impl.sdk.a.g, com.applovin.adview.AppLovinAdView, android.net.Uri, android.graphics.PointF):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    private a(android.webkit.WebView, java.lang.String, boolean):boolean {
        // registers=12, insnsUnits=412, instructions=198, tries=0
        // const-string: "Processing click on ad URL \""
        // const-string: "\""
        // const-string: "AdWebView"
        // const-string: "Unable to process click, ad not found!"
        // const-string: "applovin"
        // const-string: "com.applovin.sdk"
        // const-string: "/adservice/close_ad"
        // const-string: "/adservice/expand_ad"
        // const-string: "/adservice/contract_ad"
        // const-string: "/adservice/no_op"
        // const-string: "/adservice/load_url"
        // const-string: "/adservice/track_click_now"
        // const-string: "/video_began"
        // const-string: "duration"
        // const-string: "/video_completed"
        // const-string: "/video_progress"
        // const-string: "percent_viewed"
        // const-string: "/video_waiting"
        // const-string: "/video_resumed"
        // const-string: "Unknown URL: "
        // const-string: "Path: "
        // const-string: "URL is not whitelisted - bypassing click"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.d
        // type-ref: com.applovin.impl.adview.d
        // type-ref: com.applovin.impl.a.a
        // type-ref: com.applovin.impl.a.a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.a.a
        // type-ref: com.applovin.impl.a.a
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: android.net.Uri.getHost():java.lang.String
        // invoke: android.net.Uri.getPath():java.lang.String
        // invoke: com.applovin.impl.adview.b.p():com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.e.a():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.d.getAndClearLastClickLocation():android.graphics.PointF
        // invoke: com.applovin.impl.adview.e.a(android.graphics.PointF):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.e.b():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.e.a(android.net.Uri, com.applovin.impl.adview.d):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.e.a(com.applovin.impl.a.a, com.applovin.impl.adview.d):void
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.applovin.impl.adview.e.a(com.applovin.impl.adview.d, android.net.Uri):void
        // invoke: com.applovin.impl.adview.b.h():com.applovin.impl.adview.g
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.tryParseDouble(java.lang.String, double):double
        // invoke: com.applovin.impl.adview.b.h():com.applovin.impl.adview.g
        // invoke: com.applovin.impl.adview.g.a(double):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.b.h():com.applovin.impl.adview.g
        // invoke: com.applovin.impl.adview.g.a_():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.tryParseDouble(java.lang.String, double):double
        // invoke: com.applovin.impl.adview.b.h():com.applovin.impl.adview.g
        // invoke: com.applovin.impl.adview.g.b(double):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.b.h():com.applovin.impl.adview.g
        // invoke: com.applovin.impl.adview.g.b_():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.b.h():com.applovin.impl.adview.g
        // invoke: com.applovin.impl.adview.g.c():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.d(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.a.g.aA():java.util.List
        // invoke: com.applovin.impl.sdk.a.g.aB():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.a.a.o():boolean
        // invoke: com.applovin.impl.adview.e.a(com.applovin.impl.adview.d, android.net.Uri):void
    }
    static b(com.applovin.impl.adview.e):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
    }
    private b():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // invoke: com.applovin.impl.adview.b.k():void
    }
    public onLoadResource(android.webkit.WebView, java.lang.String):void {
        // registers=5, insnsUnits=28, instructions=12, tries=0
        // const-string: "Loaded resource: "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // invoke: android.webkit.WebViewClient.onLoadResource(android.webkit.WebView, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
    }
    public onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // invoke: android.webkit.WebViewClient.onPageFinished(android.webkit.WebView, java.lang.String):void
        // invoke: com.applovin.impl.adview.b.a(android.webkit.WebView):void
    }
    public onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=91, instructions=39, tries=0
        // const-string: "Received error with error code: "
        // const-string: " with description \\'"
        // const-string: "\\' for URL: "
        // const-string: " for ad: "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.b->z:com.applovin.impl.sdk.d.b
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.b.p():com.applovin.impl.sdk.a.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.aa():com.applovin.impl.sdk.d.c
        // invoke: com.applovin.impl.sdk.d.c.a(com.applovin.impl.sdk.AppLovinAdBase):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a(com.applovin.impl.sdk.d.b, java.lang.String):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void
        // invoke: android.webkit.WebResourceError.getErrorCode():int
        // invoke: android.webkit.WebResourceError.getDescription():java.lang.CharSequence
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.applovin.impl.adview.e.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
    }
    public onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void {
        // registers=7, insnsUnits=73, instructions=32, tries=0
        // const-string: "Received HTTP error: "
        // const-string: "for url: "
        // const-string: " and ad: "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.b->A:com.applovin.impl.sdk.d.b
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // invoke: android.webkit.WebViewClient.onReceivedHttpError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceResponse):void
        // invoke: com.applovin.impl.adview.b.p():com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.k.aa():com.applovin.impl.sdk.d.c
        // invoke: com.applovin.impl.sdk.d.c.a(com.applovin.impl.sdk.AppLovinAdBase):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a(com.applovin.impl.sdk.d.b):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public onReceivedSslError(android.webkit.WebView, android.webkit.SslErrorHandler, android.net.http.SslError):void {
        // registers=5, insnsUnits=73, instructions=32, tries=0
        // const-string: "Received SSL error: "
        // const-string: " for ad: "
        // const-string: "AdWebView"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.b->C:com.applovin.impl.sdk.d.b
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // invoke: android.webkit.WebViewClient.onReceivedSslError(android.webkit.WebView, android.webkit.SslErrorHandler, android.net.http.SslError):void
        // invoke: com.applovin.impl.adview.b.p():com.applovin.impl.sdk.a.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.aa():com.applovin.impl.sdk.d.c
        // invoke: com.applovin.impl.sdk.d.c.a(com.applovin.impl.sdk.AppLovinAdBase):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a(com.applovin.impl.sdk.d.b, java.lang.String):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=6, insnsUnits=189, instructions=90, tries=0
        // const-string: "Render process gone for ad: "
        // const-string: ". Process did crash: "
        // const-string: "AdWebView"
        // const-string: "null"
        // const-string: "Render process crashed. This is likely caused by a crash in an AppLovin ad with ID: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.b->B:com.applovin.impl.sdk.d.b
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eG:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eJ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // field-ref: com.applovin.impl.adview.e->c:com.applovin.impl.adview.b
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.adview.b.p():com.applovin.impl.sdk.a.g
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.adview.b.p():com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.sdk.k.aa():com.applovin.impl.sdk.d.c
        // invoke: com.applovin.impl.sdk.d.c.a(com.applovin.impl.sdk.AppLovinAdBase):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a(com.applovin.impl.sdk.d.b):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.a.g.getAdIdNumber():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
        // invoke: com.applovin.impl.adview.b.s():com.applovin.impl.adview.d
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.b.f():void
        // invoke: com.applovin.impl.adview.b.b():com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.utils.Utils.isBML(com.applovin.sdk.AppLovinAdSize):boolean
        // invoke: com.applovin.impl.adview.b.a(com.applovin.sdk.AppLovinAdSize):void
        // invoke: com.applovin.impl.adview.b.e():void
        // invoke: android.webkit.WebViewClient.onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, android.webkit.WebResourceRequest):boolean {
        // registers=5, insnsUnits=48, instructions=26, tries=0
        // const-string: "AdWebView"
        // const-string: "No url found for request"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.adview.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bA:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.adview.e->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.webkit.WebResourceRequest.hasGesture():boolean
        // invoke: android.webkit.WebResourceRequest.getUrl():android.net.Uri
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: com.applovin.impl.adview.e.a(android.webkit.WebView, java.lang.String, boolean):boolean
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.adview.e.a(android.webkit.WebView, java.lang.String, boolean):boolean
    }
}
