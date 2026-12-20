package com.unity3d.services.core.webview;
// SourceFile: WebView.java from classes2.dex
class WebView$JavaScriptInvocation implements java.lang.Runnable {
    private java.lang.String _jsString;
    private android.webkit.WebView _webView;
    final com.unity3d.services.core.webview.WebView this$0;

    public <init>(com.unity3d.services.core.webview.WebView, java.lang.String, android.webkit.WebView):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->this$0:com.unity3d.services.core.webview.WebView
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->_jsString:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->_webView:android.webkit.WebView
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->_jsString:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->_webView:android.webkit.WebView
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=53, instructions=29, tries=1
        // const-string: "Error while processing JavaScriptString"
        // const-string: "Could not process JavaScript, the string is NULL"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->_jsString:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->_webView:android.webkit.WebView
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->_jsString:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->this$0:com.unity3d.services.core.webview.WebView
        // field-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation->_jsString:java.lang.String
        // invoke: com.unity3d.services.core.webview.WebView.access$000():java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: com.unity3d.services.core.webview.WebView.loadUrl(java.lang.String):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
}
