package com.ironsource.sdk.controller;
// from classes2.dex
final class w$c extends android.webkit.WebViewClient {
    private com.ironsource.sdk.controller.w a;

    private <init>(com.ironsource.sdk.controller.w):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.w$c->a:com.ironsource.sdk.controller.w
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    <init>(com.ironsource.sdk.controller.w, byte):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.w$c.<init>(com.ironsource.sdk.controller.w):void
    }
    public final onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "Chromium process crashed - detail.didCrash(): "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.w$c->a:com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b(com.ironsource.sdk.controller.w):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // type-ref: android.content.Intent
        // type-ref: com.ironsource.sdk.controller.OpenUrlActivity
        // field-ref: com.ironsource.sdk.controller.w$c->a:com.ironsource.sdk.controller.w
        // field-ref: com.ironsource.sdk.controller.w->w:com.ironsource.sdk.controller.c
        // field-ref: com.ironsource.sdk.controller.w->c:java.lang.String
        // field-ref: com.ironsource.sdk.controller.w->d:java.lang.String
        // invoke: com.ironsource.sdk.controller.c.a():android.app.Activity
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
}
