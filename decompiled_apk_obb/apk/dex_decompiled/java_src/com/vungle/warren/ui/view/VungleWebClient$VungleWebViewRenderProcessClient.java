package com.vungle.warren.ui.view;
// SourceFile: VungleWebClient.java from classes2.dex
class VungleWebClient$VungleWebViewRenderProcessClient extends android.webkit.WebViewRenderProcessClient {
    com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler errorHandler;

    <init>(com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.ui.view.VungleWebClient$VungleWebViewRenderProcessClient->errorHandler:com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler
        // invoke: android.webkit.WebViewRenderProcessClient.<init>():void
    }
    public onRenderProcessResponsive(android.webkit.WebView, android.webkit.WebViewRenderProcess):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onRenderProcessUnresponsive(android.webkit.WebView, android.webkit.WebViewRenderProcess):void {
        // registers=6, insnsUnits=59, instructions=27, tries=0
        // const-string: "onRenderProcessUnresponsive(Title = "
        // const-string: ", URL = "
        // const-string: ", (webViewRenderProcess != null) = "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.view.VungleWebClient->TAG:java.lang.String
        // field-ref: com.vungle.warren.ui.view.VungleWebClient$VungleWebViewRenderProcessClient->errorHandler:com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebView.getTitle():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebView.getOriginalUrl():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ui.view.WebViewAPI$WebClientErrorHandler.onRenderProcessUnresponsive(android.webkit.WebView, android.webkit.WebViewRenderProcess):void
    }
}
