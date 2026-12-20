package com.unity3d.services.banners;
// SourceFile: BannerViewCache.java from classes2.dex
public class BannerViewCache {
    private static com.unity3d.services.banners.BannerViewCache instance;
    private java.util.HashMap _bannerViews;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.banners.BannerViewCache->_bannerViews:java.util.HashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public static getInstance():com.unity3d.services.banners.BannerViewCache {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.banners.BannerViewCache
        // field-ref: com.unity3d.services.banners.BannerViewCache->instance:com.unity3d.services.banners.BannerViewCache
        // field-ref: com.unity3d.services.banners.BannerViewCache->instance:com.unity3d.services.banners.BannerViewCache
        // field-ref: com.unity3d.services.banners.BannerViewCache->instance:com.unity3d.services.banners.BannerViewCache
        // invoke: com.unity3d.services.banners.BannerViewCache.<init>():void
    }
    public addBannerView(com.unity3d.services.banners.BannerView):java.lang.String {
        // registers=5, insnsUnits=24, instructions=14, tries=1
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.banners.BannerViewCache->_bannerViews:java.util.HashMap
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.unity3d.services.banners.BannerView.getViewId():java.lang.String
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.banners.BannerView.getViewId():java.lang.String
    }
    public getBannerView(java.lang.String):com.unity3d.services.banners.BannerView {
        // registers=3, insnsUnits=31, instructions=20, tries=1
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerViewCache->_bannerViews:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
    }
    public loadWebPlayer(java.lang.String, com.unity3d.services.banners.UnityBannerSize):boolean {
        // registers=3, insnsUnits=19, instructions=14, tries=1
        // invoke: com.unity3d.services.banners.BannerViewCache.getBannerView(java.lang.String):com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.loadWebPlayer(com.unity3d.services.banners.UnityBannerSize):void
    }
    public removeBannerView(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.unity3d.services.banners.BannerViewCache->_bannerViews:java.util.HashMap
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public triggerBannerClickEvent(java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // type-ref: com.unity3d.services.banners.BannerViewCache$2
        // invoke: com.unity3d.services.banners.BannerViewCache.getBannerView(java.lang.String):com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerViewCache$2.<init>(com.unity3d.services.banners.BannerViewCache, com.unity3d.services.banners.BannerView$IListener, com.unity3d.services.banners.BannerView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public triggerBannerErrorEvent(java.lang.String, com.unity3d.services.banners.BannerErrorInfo):void {
        // registers=5, insnsUnits=30, instructions=17, tries=1
        // type-ref: com.unity3d.services.banners.BannerViewCache$3
        // invoke: com.unity3d.services.banners.BannerViewCache.getBannerView(java.lang.String):com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerViewCache$3.<init>(com.unity3d.services.banners.BannerViewCache, com.unity3d.services.banners.BannerView$IListener, com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerErrorInfo):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public triggerBannerLeftApplicationEvent(java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // type-ref: com.unity3d.services.banners.BannerViewCache$4
        // invoke: com.unity3d.services.banners.BannerViewCache.getBannerView(java.lang.String):com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerViewCache$4.<init>(com.unity3d.services.banners.BannerViewCache, com.unity3d.services.banners.BannerView$IListener, com.unity3d.services.banners.BannerView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public triggerBannerLoadEvent(java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=17, tries=1
        // type-ref: com.unity3d.services.banners.BannerViewCache$1
        // invoke: com.unity3d.services.banners.BannerViewCache.getBannerView(java.lang.String):com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerViewCache$1.<init>(com.unity3d.services.banners.BannerViewCache, com.unity3d.services.banners.BannerView$IListener, com.unity3d.services.banners.BannerView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
}
