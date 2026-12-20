package com.unity3d.services.banners;
// SourceFile: BannerViewCache.java from classes2.dex
class BannerViewCache$4 implements java.lang.Runnable {
    final com.unity3d.services.banners.BannerViewCache this$0;
    final com.unity3d.services.banners.BannerView val$bannerView;
    final com.unity3d.services.banners.BannerView$IListener val$listener;

    <init>(com.unity3d.services.banners.BannerViewCache, com.unity3d.services.banners.BannerView$IListener, com.unity3d.services.banners.BannerView):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.banners.BannerViewCache$4->this$0:com.unity3d.services.banners.BannerViewCache
        // field-ref: com.unity3d.services.banners.BannerViewCache$4->val$listener:com.unity3d.services.banners.BannerView$IListener
        // field-ref: com.unity3d.services.banners.BannerViewCache$4->val$bannerView:com.unity3d.services.banners.BannerView
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.BannerViewCache$4->val$listener:com.unity3d.services.banners.BannerView$IListener
        // field-ref: com.unity3d.services.banners.BannerViewCache$4->val$bannerView:com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView$IListener.onBannerLeftApplication(com.unity3d.services.banners.BannerView):void
    }
}
