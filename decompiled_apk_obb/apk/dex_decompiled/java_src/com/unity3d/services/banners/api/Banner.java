package com.unity3d.services.banners.api;
// SourceFile: Banner.java from classes2.dex
public class Banner {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static load(java.lang.String, java.lang.Integer, java.lang.Integer, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=49, instructions=25, tries=0
        // type-ref: com.unity3d.services.banners.UnityBannerSize
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.banners.api.Banner$1->$SwitchMap$com$unity3d$services$banners$api$Banner$BannerViewType:int[]
        // invoke: com.unity3d.services.banners.api.Banner$BannerViewType.fromString(java.lang.String):com.unity3d.services.banners.api.Banner$BannerViewType
        // invoke: com.unity3d.services.banners.api.Banner$BannerViewType.ordinal():int
        // invoke: com.unity3d.services.banners.BannerViewCache.getInstance():com.unity3d.services.banners.BannerViewCache
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.banners.UnityBannerSize.<init>(int, int):void
        // invoke: com.unity3d.services.banners.BannerViewCache.loadWebPlayer(java.lang.String, com.unity3d.services.banners.UnityBannerSize):boolean
        // invoke: com.unity3d.services.banners.bridge.BannerBridge.didLoad(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static setRefreshRate(java.lang.String, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.banners.properties.BannerRefreshInfo.getInstance():com.unity3d.services.banners.properties.BannerRefreshInfo
        // invoke: com.unity3d.services.banners.properties.BannerRefreshInfo.setRefreshRate(java.lang.String, java.lang.Integer):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
