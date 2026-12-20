package com.applovin.impl.adview;
// from classes.dex
class f$1 extends android.webkit.WebViewRenderProcessClient {
    final com.applovin.impl.adview.f a;

    <init>(com.applovin.impl.adview.f):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.f$1->a:com.applovin.impl.adview.f
        // invoke: android.webkit.WebViewRenderProcessClient.<init>():void
    }
    public onRenderProcessResponsive(android.webkit.WebView, android.webkit.WebViewRenderProcess):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onRenderProcessUnresponsive(android.webkit.WebView, android.webkit.WebViewRenderProcess):void {
        // registers=5, insnsUnits=66, instructions=31, tries=0
        // const-string: "WebView render process unresponsive for ad: "
        // const-string: "AdWebViewRenderProcessClient"
        // type-ref: com.applovin.impl.adview.d
        // type-ref: com.applovin.impl.adview.d
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.f$1->a:com.applovin.impl.adview.f
        // field-ref: com.applovin.impl.sdk.d.b->D:com.applovin.impl.sdk.d.b
        // field-ref: com.applovin.impl.adview.f$1->a:com.applovin.impl.adview.f
        // invoke: com.applovin.impl.adview.d.getCurrentAd():com.applovin.impl.sdk.a.g
        // invoke: com.applovin.impl.adview.f.a(com.applovin.impl.adview.f):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.aa():com.applovin.impl.sdk.d.c
        // invoke: com.applovin.impl.sdk.d.c.a(com.applovin.impl.sdk.AppLovinAdBase):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a(com.applovin.impl.sdk.d.b):com.applovin.impl.sdk.d.c$b
        // invoke: com.applovin.impl.sdk.d.c$b.a():void
        // invoke: com.applovin.impl.adview.f.a(com.applovin.impl.adview.f):com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
}
