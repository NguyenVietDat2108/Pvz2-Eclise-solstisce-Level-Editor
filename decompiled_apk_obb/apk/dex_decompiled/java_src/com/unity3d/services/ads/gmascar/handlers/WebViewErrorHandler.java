package com.unity3d.services.ads.gmascar.handlers;
// SourceFile: WebViewErrorHandler.java from classes2.dex
public class WebViewErrorHandler implements com.unity3d.scar.adapter.common.IAdsErrorHandler {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public handleError(com.unity3d.scar.adapter.common.IUnityAdsError):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.scar.adapter.common.WebViewAdsError
        // invoke: com.unity3d.services.ads.gmascar.handlers.WebViewErrorHandler.handleError(com.unity3d.scar.adapter.common.WebViewAdsError):void
    }
    public handleError(com.unity3d.scar.adapter.common.WebViewAdsError):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // invoke: com.unity3d.scar.adapter.common.WebViewAdsError.getDomain():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewEventCategory.valueOf(java.lang.String):com.unity3d.services.core.webview.WebViewEventCategory
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.scar.adapter.common.WebViewAdsError.getErrorCategory():java.lang.Enum
        // invoke: com.unity3d.scar.adapter.common.WebViewAdsError.getErrorArguments():java.lang.Object[]
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
