package com.unity3d.services.banners;
// SourceFile: BannerViewCache.java from classes2.dex
class BannerViewCache$3 implements java.lang.Runnable {
    final com.unity3d.services.banners.BannerViewCache this$0;
    final com.unity3d.services.banners.BannerErrorInfo val$bannerErrorInfo;
    final com.unity3d.services.banners.BannerView val$bannerView;
    final com.unity3d.services.banners.BannerView$IListener val$listener;

    <init>(com.unity3d.services.banners.BannerViewCache, com.unity3d.services.banners.BannerView$IListener, com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerErrorInfo):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.banners.BannerViewCache$3->this$0:com.unity3d.services.banners.BannerViewCache
        // field-ref: com.unity3d.services.banners.BannerViewCache$3->val$listener:com.unity3d.services.banners.BannerView$IListener
        // field-ref: com.unity3d.services.banners.BannerViewCache$3->val$bannerView:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerViewCache$3->val$bannerErrorInfo:com.unity3d.services.banners.BannerErrorInfo
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.banners.BannerViewCache$3->val$listener:com.unity3d.services.banners.BannerView$IListener
        // field-ref: com.unity3d.services.banners.BannerViewCache$3->val$bannerView:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerViewCache$3->val$bannerErrorInfo:com.unity3d.services.banners.BannerErrorInfo
        // invoke: com.unity3d.services.banners.BannerView$IListener.onBannerFailedToLoad(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerErrorInfo):void
    }
}
