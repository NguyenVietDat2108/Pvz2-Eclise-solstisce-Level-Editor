package com.unity3d.services.core.webview.bridge.invocation;
// SourceFile: WebViewBridgeInvocation.java from classes2.dex
public class WebViewBridgeInvocation implements com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation {
    private static com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback invocationCallback;
    private java.util.concurrent.ExecutorService _executorService;
    private com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker _webViewBridgeInvoker;

    public <init>(java.util.concurrent.ExecutorService, com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // const-string: "webViewBridgeInvoker cannot be null"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation->_executorService:java.util.concurrent.ExecutorService
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation->invocationCallback:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation->_webViewBridgeInvoker:com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public invoke(java.lang.String, java.lang.String, int, java.lang.Object[]):void {
        // registers=14, insnsUnits=25, instructions=17, tries=1
        // type-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation->_executorService:java.util.concurrent.ExecutorService
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation->invocationCallback:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation->_webViewBridgeInvoker:com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker
        // invoke: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationRunnable.<init>(com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback, com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.String, java.lang.String, int, java.lang.Object[]):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
}
