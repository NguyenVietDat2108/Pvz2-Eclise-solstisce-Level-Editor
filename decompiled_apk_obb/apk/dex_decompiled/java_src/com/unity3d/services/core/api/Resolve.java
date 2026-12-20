package com.unity3d.services.core.api;
// SourceFile: Resolve.java from classes2.dex
public class Resolve {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static resolve(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=31, instructions=16, tries=0
        // type-ref: com.unity3d.services.core.api.Resolve$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.request.ResolveHostError->INVALID_HOST:com.unity3d.services.core.request.ResolveHostError
        // invoke: com.unity3d.services.core.api.Resolve$1.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.request.WebRequestThread.resolve(java.lang.String, com.unity3d.services.core.request.IResolveHostListener):boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
