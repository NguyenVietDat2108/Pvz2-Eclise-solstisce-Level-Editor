package com.applovin.impl.sdk;
// from classes.dex
public class y {
    private static android.webkit.WebView a;
    private static java.lang.String b;
    private static java.util.Map c;

    public static a():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.y->b:java.lang.String
    }
    static a(java.lang.String):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.y->b:java.lang.String
    }
    static a(java.util.Map):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.y->c:java.util.Map
    }
    public static a(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=38, instructions=19, tries=1
        // const-string: "WebViewDataCollector"
        // const-string: "Failed to initialize WebView for data collection."
        // type-ref: android.webkit.WebView
        // type-ref: com.applovin.impl.sdk.y$a
        // field-ref: com.applovin.impl.sdk.y->a:android.webkit.WebView
        // field-ref: com.applovin.impl.sdk.y->a:android.webkit.WebView
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.applovin.impl.sdk.y$a.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.y$1):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public static b():java.util.Map {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.applovin.impl.sdk.y->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.y->c:java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    public static b(com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=45, instructions=22, tries=0
        // const-string: ""
        // type-ref: com.applovin.impl.sdk.e.y
        // type-ref: com.applovin.impl.sdk.y$1
        // type-ref: com.applovin.impl.sdk.y$2
        // field-ref: com.applovin.impl.sdk.y->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.y->b:java.lang.String
        // field-ref: com.applovin.impl.sdk.e.o$a->c:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.utils.f.b():boolean
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.y$1.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, boolean, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
        // invoke: com.applovin.impl.sdk.y$2.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
    static c():android.webkit.WebView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.y->a:android.webkit.WebView
    }
    public static c(com.applovin.impl.sdk.k):void {
        // registers=2, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.applovin.impl.sdk.y$3
        // field-ref: com.applovin.impl.sdk.y->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.y->c:java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: com.applovin.impl.sdk.utils.f.d():boolean
        // invoke: com.applovin.impl.sdk.y$3.<init>(com.applovin.impl.sdk.k):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(java.lang.Runnable):void
    }
}
