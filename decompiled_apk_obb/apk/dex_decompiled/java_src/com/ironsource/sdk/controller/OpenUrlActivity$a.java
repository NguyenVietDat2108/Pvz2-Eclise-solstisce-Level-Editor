package com.ironsource.sdk.controller;
// from classes2.dex
final class OpenUrlActivity$a extends android.webkit.WebViewClient {
    private com.ironsource.sdk.controller.OpenUrlActivity a;

    private <init>(com.ironsource.sdk.controller.OpenUrlActivity):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    <init>(com.ironsource.sdk.controller.OpenUrlActivity, byte):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity$a.<init>(com.ironsource.sdk.controller.OpenUrlActivity):void
    }
    public final onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // invoke: android.webkit.WebViewClient.onPageFinished(android.webkit.WebView, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.c(com.ironsource.sdk.controller.OpenUrlActivity):android.widget.ProgressBar
        // invoke: android.widget.ProgressBar.setVisibility(int):void
    }
    public final onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // invoke: android.webkit.WebViewClient.onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.c(com.ironsource.sdk.controller.OpenUrlActivity):android.widget.ProgressBar
        // invoke: android.widget.ProgressBar.setVisibility(int):void
    }
    public final onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, int, java.lang.String, java.lang.String):void
    }
    public final onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "Chromium process crashed - detail.didCrash():"
        // const-string: "OpenUrlActivity"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: android.webkit.RenderProcessGoneDetail.didCrash():boolean
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.sdk.utils.Logger.e(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.finish():void
    }
    public final shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=15, insnsUnits=154, instructions=81, tries=1
        // const-string: "android.intent.action.VIEW"
        // const-string: "activity failed to open with unspecified reason"
        // const-string: "no activity to handle url"
        // const-string: "unknown url"
        // const-string: "errMsg"
        // const-string: "url"
        // const-string: "failedToStartStoreActivity"
        // type-ref: java.lang.String
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.ActivityNotFoundException
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // field-ref: com.ironsource.sdk.controller.OpenUrlActivity$a->a:com.ironsource.sdk.controller.OpenUrlActivity
        // invoke: com.ironsource.sdk.utils.b.a():com.ironsource.sdk.utils.b
        // invoke: com.ironsource.sdk.utils.b.b():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.startActivity(android.content.Intent):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.d(com.ironsource.sdk.controller.OpenUrlActivity):com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.w.b():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.d(com.ironsource.sdk.controller.OpenUrlActivity):com.ironsource.sdk.controller.w
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.d(com.ironsource.sdk.controller.OpenUrlActivity):com.ironsource.sdk.controller.w
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.sdk.controller.w.a(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, boolean):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.sdk.controller.w.b(java.lang.String):void
        // invoke: com.ironsource.sdk.controller.OpenUrlActivity.finish():void
        // invoke: android.webkit.WebViewClient.shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean
    }
}
