package com.vungle.warren.ui.view;
// SourceFile: FullAdWidget.java from classes2.dex
class FullAdWidget$DestroyRunnable implements java.lang.Runnable {
    private android.webkit.WebView webView;

    <init>(android.webkit.WebView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable->webView:android.webkit.WebView
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: ""
        // field-ref: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable->webView:android.webkit.WebView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable->webView:android.webkit.WebView
        // field-ref: com.vungle.warren.ui.view.FullAdWidget$DestroyRunnable->webView:android.webkit.WebView
        // invoke: android.webkit.WebView.stopLoading():void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.webkit.WebView.setWebViewRenderProcessClient(android.webkit.WebViewRenderProcessClient):void
        // invoke: android.webkit.WebView.loadData(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: android.webkit.WebView.destroy():void
    }
}
