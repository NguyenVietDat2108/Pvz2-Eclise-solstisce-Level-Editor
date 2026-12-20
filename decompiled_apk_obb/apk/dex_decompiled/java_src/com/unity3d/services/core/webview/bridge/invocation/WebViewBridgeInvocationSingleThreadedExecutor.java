package com.unity3d.services.core.webview.bridge.invocation;
// SourceFile: WebViewBridgeInvocationSingleThreadedExecutor.java from classes2.dex
public class WebViewBridgeInvocationSingleThreadedExecutor {
    private static com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor instance;
    private java.util.concurrent.ExecutorService _ExecutorService;

    private <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor->_ExecutorService:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    public static getInstance():com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor->instance:com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor->instance:com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor->instance:com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor
        // invoke: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor.<init>():void
    }
    public getExecutorService():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor->_ExecutorService:java.util.concurrent.ExecutorService
    }
}
