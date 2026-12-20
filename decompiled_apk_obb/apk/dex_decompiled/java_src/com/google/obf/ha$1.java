package com.google.obf;
// SourceFile: IMASDK from classes2.dex
class ha$1 extends android.webkit.WebChromeClient {
    final android.content.Context a;
    final com.google.obf.hj b;
    final java.util.List c;

    <init>(com.google.obf.ha, android.content.Context, com.google.obf.hj, java.util.List):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.obf.ha$1->a:android.content.Context
        // field-ref: com.google.obf.ha$1->b:com.google.obf.hj
        // field-ref: com.google.obf.ha$1->c:java.util.List
        // invoke: android.webkit.WebChromeClient.<init>():void
    }
    public onCreateWindow(android.webkit.WebView, boolean, boolean, android.os.Message):boolean {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // type-ref: android.webkit.WebView$WebViewTransport
        // type-ref: android.webkit.WebView
        // type-ref: com.google.obf.ha$1$1
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.obf.ha$1->a:android.content.Context
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: android.webkit.WebView$WebViewTransport.setWebView(android.webkit.WebView):void
        // invoke: android.webkit.WebView$WebViewTransport.getWebView():android.webkit.WebView
        // invoke: com.google.obf.ha$1$1.<init>(com.google.obf.ha$1):void
        // invoke: android.webkit.WebView.setWebViewClient(android.webkit.WebViewClient):void
        // invoke: android.os.Message.sendToTarget():void
    }
}
