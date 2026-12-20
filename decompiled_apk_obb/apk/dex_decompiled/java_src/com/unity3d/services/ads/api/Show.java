package com.unity3d.services.ads.api;
// SourceFile: Show.java from classes2.dex
public class Show {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static sendShowClickEvent(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.getInstance():com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowClick(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendShowCompleteEvent(java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.getInstance():com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowCompletionState.valueOf(java.lang.String):com.unity3d.ads.UnityAds$UnityAdsShowCompletionState
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendShowConsentEvent(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.getInstance():com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowConsent(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendShowFailedEvent(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.getInstance():com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.ads.UnityAds$UnityAdsShowError.valueOf(java.lang.String):com.unity3d.ads.UnityAds$UnityAdsShowError
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendShowStartEvent(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.getInstance():com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowStart(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
