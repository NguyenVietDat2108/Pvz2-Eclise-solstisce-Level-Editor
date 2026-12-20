package com.unity3d.services.banners.api;
// SourceFile: BannerListener.java from classes2.dex
public class BannerListener {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static sendClickEvent(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.banners.BannerViewCache.getInstance():com.unity3d.services.banners.BannerViewCache
        // invoke: com.unity3d.services.banners.BannerViewCache.triggerBannerClickEvent(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendErrorEvent(java.lang.String, java.lang.Integer, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.unity3d.services.banners.BannerErrorInfo
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.banners.BannerErrorCode.values():com.unity3d.services.banners.BannerErrorCode[]
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.banners.BannerErrorInfo.<init>(java.lang.String, com.unity3d.services.banners.BannerErrorCode):void
        // invoke: com.unity3d.services.banners.BannerViewCache.getInstance():com.unity3d.services.banners.BannerViewCache
        // invoke: com.unity3d.services.banners.BannerViewCache.triggerBannerErrorEvent(java.lang.String, com.unity3d.services.banners.BannerErrorInfo):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendLeaveApplicationEvent(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.banners.BannerViewCache.getInstance():com.unity3d.services.banners.BannerViewCache
        // invoke: com.unity3d.services.banners.BannerViewCache.triggerBannerLeftApplicationEvent(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    public static sendLoadEvent(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.banners.BannerViewCache.getInstance():com.unity3d.services.banners.BannerViewCache
        // invoke: com.unity3d.services.banners.BannerViewCache.triggerBannerLoadEvent(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
}
