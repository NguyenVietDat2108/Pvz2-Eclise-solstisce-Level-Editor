package com.unity3d.services.core.webview;
// SourceFile: WebViewApp.java from classes2.dex
class WebViewApp$WebAppClient extends android.webkit.WebViewClient {
    final com.unity3d.services.core.webview.WebViewApp this$0;

    private <init>(com.unity3d.services.core.webview.WebViewApp):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.webview.WebViewApp$WebAppClient->this$0:com.unity3d.services.core.webview.WebViewApp
        // invoke: android.webkit.WebViewClient.<init>():void
    }
    <init>(com.unity3d.services.core.webview.WebViewApp, com.unity3d.services.core.webview.WebViewApp$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.core.webview.WebViewApp$WebAppClient.<init>(com.unity3d.services.core.webview.WebViewApp):void
    }
    public onPageFinished(android.webkit.WebView, java.lang.String):void {
        // registers=4, insnsUnits=24, instructions=10, tries=0
        // const-string: "onPageFinished url: "
        // type-ref: java.lang.StringBuilder
        // invoke: android.webkit.WebViewClient.onPageFinished(android.webkit.WebView, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void {
        // registers=6, insnsUnits=78, instructions=33, tries=0
        // const-string: "WEBVIEW_ERROR: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: android.webkit.WebViewClient.onReceivedError(android.webkit.WebView, android.webkit.WebResourceRequest, android.webkit.WebResourceError):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.webkit.WebView.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    public onRenderProcessGone(android.webkit.WebView, android.webkit.RenderProcessGoneDetail):boolean {
        // registers=4, insnsUnits=48, instructions=21, tries=0
        // const-string: "UnityAds Sdk WebView onRenderProcessGone : "
        // const-string: "native_webview_render_process_gone"
        // type-ref: com.unity3d.services.core.webview.WebViewApp$WebAppClient$1
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.core.webview.WebViewApp$WebAppClient$2
        // invoke: com.unity3d.services.core.webview.WebViewApp$WebAppClient$1.<init>(com.unity3d.services.core.webview.WebViewApp$WebAppClient):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.services.core.request.SDKMetrics.getInstance():com.unity3d.services.core.request.ISDKMetrics
        // invoke: com.unity3d.services.core.webview.WebViewApp$WebAppClient$2.<init>(com.unity3d.services.core.webview.WebViewApp$WebAppClient, android.webkit.RenderProcessGoneDetail):void
        // invoke: com.unity3d.services.core.request.ISDKMetrics.sendEventWithTags(java.lang.String, java.util.Map):void
    }
    public shouldOverrideUrlLoading(android.webkit.WebView, java.lang.String):boolean {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // const-string: "Trying to load url: "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
}
