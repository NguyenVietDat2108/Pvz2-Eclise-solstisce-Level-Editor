package com.unity3d.services.core.webview;
// SourceFile: WebView.java from classes2.dex
public class WebView extends android.webkit.WebView {
    private static java.lang.reflect.Method _evaluateJavascript;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context):void {
        // registers=9, insnsUnits=196, instructions=82, tries=1
        // const-string: "evaluateJavascript"
        // const-string: "Method evaluateJavascript not found"
        // const-string: "webviewbridge"
        // type-ref: android.webkit.WebView
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: android.webkit.ValueCallback
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: com.unity3d.services.core.webview.bridge.WebViewBridgeInterface
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.core.webview.WebView->_evaluateJavascript:java.lang.reflect.Method
        // field-ref: com.unity3d.services.core.webview.WebView->_evaluateJavascript:java.lang.reflect.Method
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.webkit.WebSettings$PluginState->OFF:android.webkit.WebSettings$PluginState
        // field-ref: android.webkit.WebSettings$RenderPriority->NORMAL:android.webkit.WebSettings$RenderPriority
        // invoke: android.webkit.WebView.<init>(android.content.Context):void
        // invoke: com.unity3d.services.core.webview.WebView.getSettings():android.webkit.WebSettings
        // invoke: android.webkit.WebSettings.setAllowFileAccessFromFileURLs(boolean):void
        // invoke: android.webkit.WebSettings.setAllowUniversalAccessFromFileURLs(boolean):void
        // invoke: android.webkit.WebSettings.setAllowFileAccess(boolean):void
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: android.webkit.WebSettings.setAppCacheEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setBlockNetworkImage(boolean):void
        // invoke: android.webkit.WebSettings.setBlockNetworkLoads(boolean):void
        // invoke: android.webkit.WebSettings.setBuiltInZoomControls(boolean):void
        // invoke: android.webkit.WebSettings.setCacheMode(int):void
        // invoke: android.webkit.WebSettings.setDatabaseEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setDisplayZoomControls(boolean):void
        // invoke: android.webkit.WebSettings.setDomStorageEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setEnableSmoothTransition(boolean):void
        // invoke: android.webkit.WebSettings.setGeolocationEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setJavaScriptCanOpenWindowsAutomatically(boolean):void
        // invoke: android.webkit.WebSettings.setJavaScriptEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setLightTouchEnabled(boolean):void
        // invoke: android.webkit.WebSettings.setLoadWithOverviewMode(boolean):void
        // invoke: android.webkit.WebSettings.setLoadsImagesAutomatically(boolean):void
        // invoke: android.webkit.WebSettings.setMediaPlaybackRequiresUserGesture(boolean):void
        // invoke: android.webkit.WebSettings.setMixedContentMode(int):void
        // invoke: android.webkit.WebSettings.setNeedInitialFocus(boolean):void
        // invoke: android.webkit.WebSettings.setPluginState(android.webkit.WebSettings$PluginState):void
        // invoke: android.webkit.WebSettings.setRenderPriority(android.webkit.WebSettings$RenderPriority):void
        // invoke: android.webkit.WebSettings.setSaveFormData(boolean):void
        // invoke: android.webkit.WebSettings.setSavePassword(boolean):void
        // invoke: android.webkit.WebSettings.setSupportMultipleWindows(boolean):void
        // invoke: android.webkit.WebSettings.setSupportZoom(boolean):void
        // invoke: android.webkit.WebSettings.setUseWideViewPort(boolean):void
        // invoke: com.unity3d.services.core.webview.WebView.setHorizontalScrollBarEnabled(boolean):void
        // invoke: com.unity3d.services.core.webview.WebView.setVerticalScrollBarEnabled(boolean):void
        // invoke: com.unity3d.services.core.webview.WebView.setInitialScale(int):void
        // invoke: com.unity3d.services.core.webview.WebView.setBackgroundColor(int):void
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: com.unity3d.services.core.misc.ViewUtilities.setBackground(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: com.unity3d.services.core.webview.WebView.setBackgroundResource(int):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridgeInterface.<init>():void
        // invoke: com.unity3d.services.core.webview.WebView.addJavascriptInterface(java.lang.Object, java.lang.String):void
    }
    static access$000():java.lang.reflect.Method {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.WebView->_evaluateJavascript:java.lang.reflect.Method
    }
    public invokeJavascript(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.core.webview.WebView$JavaScriptInvocation
        // invoke: com.unity3d.services.core.webview.WebView$JavaScriptInvocation.<init>(com.unity3d.services.core.webview.WebView, java.lang.String, android.webkit.WebView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public loadUrl(java.lang.String):void {
        // registers=4, insnsUnits=24, instructions=10, tries=0
        // const-string: "Loading url: "
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: android.webkit.WebView.loadUrl(java.lang.String):void
    }
}
