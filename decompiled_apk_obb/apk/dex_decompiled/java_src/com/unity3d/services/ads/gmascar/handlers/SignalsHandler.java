package com.unity3d.services.ads.gmascar.handlers;
// SourceFile: SignalsHandler.java from classes2.dex
public class SignalsHandler implements com.unity3d.scar.adapter.common.signals.ISignalCollectionListener {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public onSignalsCollected(java.lang.String):void {
        // registers=7, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->SIGNALS:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public onSignalsCollectionFailed(java.lang.String):void {
        // registers=7, insnsUnits=18, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->SIGNALS_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
