package com.unity3d.services.ads.operation;
// SourceFile: AdModule.java from classes2.dex
public abstract class AdModule extends com.unity3d.services.core.webview.bridge.WebViewBridgeSharedObjectStore implements com.unity3d.services.ads.operation.IAdModule {
    protected java.util.concurrent.ExecutorService _executorService;
    protected com.unity3d.services.core.request.ISDKMetricSender _sdkMetricSender;

    protected <init>(com.unity3d.services.core.request.ISDKMetricSender):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.unity3d.services.ads.operation.AdModule->_sdkMetricSender:com.unity3d.services.core.request.ISDKMetricSender
        // field-ref: com.unity3d.services.ads.operation.AdModule->_executorService:java.util.concurrent.ExecutorService
        // invoke: com.unity3d.services.core.webview.bridge.WebViewBridgeSharedObjectStore.<init>():void
        // invoke: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor.getInstance():com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor
        // invoke: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocationSingleThreadedExecutor.getExecutorService():java.util.concurrent.ExecutorService
    }
    public getMetricSender():com.unity3d.services.core.request.ISDKMetricSender {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.AdModule->_sdkMetricSender:com.unity3d.services.core.request.ISDKMetricSender
    }
}
