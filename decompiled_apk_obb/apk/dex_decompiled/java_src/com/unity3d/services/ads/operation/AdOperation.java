package com.unity3d.services.ads.operation;
// SourceFile: AdOperation.java from classes2.dex
public abstract class AdOperation implements com.unity3d.services.ads.operation.IAdOperation {
    private static java.lang.String invocationClassName;
    private java.lang.String _invocationMethodName;
    private com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation _webViewBridgeInvocation;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    protected <init>(com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation, java.lang.String):void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: ""
        // const-string: "webViewBridgeInvocation cannot be null"
        // const-string: "invocationMethodName cannot be null"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.unity3d.services.ads.operation.AdOperation->_invocationMethodName:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.AdOperation->_webViewBridgeInvocation:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public invoke(int, java.lang.Object[]):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.operation.AdOperation->_webViewBridgeInvocation:com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation
        // field-ref: com.unity3d.services.ads.operation.AdOperation->invocationClassName:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.AdOperation->_invocationMethodName:java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation.invoke(java.lang.String, java.lang.String, int, java.lang.Object[]):void
    }
}
