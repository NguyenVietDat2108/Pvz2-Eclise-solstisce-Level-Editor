package com.unity3d.services.core.api;
// SourceFile: Resolve.java from classes2.dex
class Resolve$1 implements com.unity3d.services.core.request.IResolveHostListener {
    final java.lang.String val$id;

    <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.core.api.Resolve$1->val$id:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public onFailed(java.lang.String, com.unity3d.services.core.request.ResolveHostError, java.lang.String):void {
        // registers=10, insnsUnits=39, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->RESOLVE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.request.ResolveHostEvent->FAILED:com.unity3d.services.core.request.ResolveHostEvent
        // field-ref: com.unity3d.services.core.api.Resolve$1->val$id:java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.request.ResolveHostError.name():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onResolve(java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=32, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->RESOLVE:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.core.request.ResolveHostEvent->COMPLETE:com.unity3d.services.core.request.ResolveHostEvent
        // field-ref: com.unity3d.services.core.api.Resolve$1->val$id:java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
