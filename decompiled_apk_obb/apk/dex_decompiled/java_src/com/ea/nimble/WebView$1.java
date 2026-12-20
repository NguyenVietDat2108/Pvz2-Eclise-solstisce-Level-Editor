package com.ea.nimble;
// SourceFile: WebView.java from classes.dex
class WebView$1 extends android.webkit.WebViewClient {
    final com.ea.nimble.WebView this$0;
    final java.lang.String val$redirectUrl;

    <init>(com.ea.nimble.WebView, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ea.nimble.WebView$1->this$0:com.ea.nimble.WebView
        // field-ref: com.ea.nimble.WebView$1->val$redirectUrl:java.lang.String
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    public onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // field-ref: com.ea.nimble.WebView$1->val$redirectUrl:java.lang.String
        // field-ref: com.ea.nimble.WebView$1->this$0:com.ea.nimble.WebView
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.ea.nimble.WebView.finish():void
        // invoke: com.ea.nimble.WebView.access$000():com.ea.nimble.WebViewCallback
        // invoke: com.ea.nimble.WebView.access$000():com.ea.nimble.WebViewCallback
        // invoke: com.ea.nimble.WebViewCallback.callback(java.lang.String):void
        // invoke: com.ea.nimble.WebView.access$002(com.ea.nimble.WebViewCallback):com.ea.nimble.WebViewCallback
        // invoke: android.webkit.WebViewClient.onPageStarted(android.webkit.WebView, java.lang.String, android.graphics.Bitmap):void
    }
}
