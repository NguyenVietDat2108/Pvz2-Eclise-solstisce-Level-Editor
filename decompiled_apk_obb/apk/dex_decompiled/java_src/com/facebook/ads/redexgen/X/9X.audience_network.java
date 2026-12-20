package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 9X implements java.util.concurrent.Callable {
    public final com.facebook.ads.redexgen.X.8U A00;

    public <init>(com.facebook.ads.redexgen.X.8U):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9X->A00:com.facebook.ads.redexgen.X.8U
        // invoke: java.lang.Object.<init>():void
    }
    private final A00():java.lang.String {
        // registers=4, insnsUnits=53, instructions=25, tries=0
        // type-ref: java.lang.String
        // type-ref: android.webkit.WebView
        // type-ref: com.facebook.ads.redexgen.X.9W
        // field-ref: com.facebook.ads.redexgen.X.9X->A00:com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.9Y.A07():java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8U.getApplicationContext():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.9W.<init>(com.facebook.ads.redexgen.X.9X):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.webkit.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.getUserAgentString():java.lang.String
        // invoke: android.webkit.WebView.destroy():void
        // invoke: com.facebook.ads.redexgen.X.9Y.A07():java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public final call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.9X.A00():java.lang.String
    }
}
