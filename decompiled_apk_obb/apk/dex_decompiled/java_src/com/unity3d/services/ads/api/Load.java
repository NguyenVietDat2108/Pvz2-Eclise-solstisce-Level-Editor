package com.unity3d.services.ads.api;
// SourceFile: Load.java from classes2.dex
public class Load {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static sendAdFailedToLoad(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.getInstance():com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.ads.UnityAds$UnityAdsLoadError.valueOf(java.lang.String):com.unity3d.ads.UnityAds$UnityAdsLoadError
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendAdLoaded(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.getInstance():com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.onUnityAdsAdLoaded(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
