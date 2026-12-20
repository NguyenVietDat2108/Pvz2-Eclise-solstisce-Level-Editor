package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerBridgeInterface.java from classes2.dex
public class WebPlayerBridgeInterface {
    private final java.lang.String viewId;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerBridgeInterface->viewId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public handleEvent(java.lang.String):void {
        // registers=7, insnsUnits=29, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->WEBPLAYER_EVENT:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerBridgeInterface->viewId:java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
