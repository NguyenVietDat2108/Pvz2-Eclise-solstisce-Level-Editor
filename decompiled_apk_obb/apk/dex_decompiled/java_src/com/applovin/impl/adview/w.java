package com.applovin.impl.adview;
// from classes.dex
public class w extends android.webkit.WebViewClient {
    private final com.applovin.impl.sdk.r a;
    private java.lang.ref.WeakReference b;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.w->a:com.applovin.impl.sdk.r
        // invoke: android.webkit.WebViewClient.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
    }
    private a(android.webkit.WebView, java.lang.String):void {
        // registers=9, insnsUnits=160, instructions=74, tries=0
        // const-string: "Processing click on ad URL \""
        // const-string: "\""
        // const-string: "WebViewButtonClient"
        // const-string: "applovin"
        // const-string: "com.applovin.sdk"
        // const-string: "/track_click"
        // const-string: "/close_ad"
        // const-string: "/skip_ad"
        // const-string: "Unknown URL: "
        // const-string: "Path: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.adview.v
        // type-ref: com.applovin.impl.adview.v
        // type-ref: com.applovin.impl.adview.w$a
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.w->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.w->b:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.adview.w->a:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.w->a:com.applovin.impl.sdk.r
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
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.w$a.a(com.applovin.impl.adview.v):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.w$a.b(com.applovin.impl.adview.v):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.adview.w$a.c(com.applovin.impl.adview.v):void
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
    }
    public a(java.lang.ref.WeakReference):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.w->b:java.lang.ref.WeakReference
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.adview.w.a(android.webkit.WebView, java.lang.String):void
    }
}
