package com.unity3d.services.banners.bridge;
// SourceFile: BannerBridge.java from classes2.dex
public class BannerBridge {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static destroy(java.lang.String):void {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BANNER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.banners.bridge.BannerBridge$BannerEvent->BANNER_DESTROY_BANNER:com.unity3d.services.banners.bridge.BannerBridge$BannerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static didAttach(java.lang.String):void {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BANNER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.banners.bridge.BannerBridge$BannerEvent->BANNER_ATTACHED:com.unity3d.services.banners.bridge.BannerBridge$BannerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static didDestroy(java.lang.String):void {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BANNER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.banners.bridge.BannerBridge$BannerEvent->BANNER_DESTROYED:com.unity3d.services.banners.bridge.BannerBridge$BannerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static didDetach(java.lang.String):void {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BANNER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.banners.bridge.BannerBridge$BannerEvent->BANNER_DETACHED:com.unity3d.services.banners.bridge.BannerBridge$BannerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static didLoad(java.lang.String):void {
        // registers=6, insnsUnits=20, instructions=11, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BANNER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.banners.bridge.BannerBridge$BannerEvent->BANNER_LOADED:com.unity3d.services.banners.bridge.BannerBridge$BannerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static load(java.lang.String, java.lang.String, com.unity3d.services.banners.UnityBannerSize):void {
        // registers=8, insnsUnits=78, instructions=41, tries=0
        // const-string: "WebViewApp was not available, this is likely because UnityAds has not been initialized"
        // type-ref: java.lang.Object[]
        // type-ref: com.unity3d.services.banners.BannerErrorInfo
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BANNER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.banners.bridge.BannerBridge$BannerEvent->BANNER_LOAD_PLACEMENT:com.unity3d.services.banners.bridge.BannerBridge$BannerEvent
        // field-ref: com.unity3d.services.banners.BannerErrorCode->WEBVIEW_ERROR:com.unity3d.services.banners.BannerErrorCode
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.banners.UnityBannerSize.getWidth():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.banners.UnityBannerSize.getHeight():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.banners.BannerViewCache.getInstance():com.unity3d.services.banners.BannerViewCache
        // invoke: com.unity3d.services.banners.BannerViewCache.getBannerView(java.lang.String):com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerErrorInfo.<init>(java.lang.String, com.unity3d.services.banners.BannerErrorCode):void
        // invoke: com.unity3d.services.banners.BannerView$IListener.onBannerFailedToLoad(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerErrorInfo):void
    }
    public static resize(java.lang.String, int, int, int, int, float):void {
        // registers=11, insnsUnits=55, instructions=31, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BANNER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.banners.bridge.BannerBridge$BannerEvent->BANNER_RESIZED:com.unity3d.services.banners.bridge.BannerBridge$BannerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static visibilityChanged(java.lang.String, int):void {
        // registers=7, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->BANNER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.banners.bridge.BannerBridge$BannerEvent->BANNER_VISIBILITY_CHANGED:com.unity3d.services.banners.bridge.BannerBridge$BannerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
