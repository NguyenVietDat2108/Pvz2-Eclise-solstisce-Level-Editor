package com.unity3d.services.banners;
// SourceFile: UnityBanners.java from classes2.dex
class UnityBanners$BannerWrapper extends android.widget.FrameLayout {
    private com.unity3d.services.banners.UnityBanners$BannerAdRefreshView _bannerAdRefreshView;
    private com.unity3d.services.banners.view.BannerPosition _bannerPosition;
    final com.unity3d.services.banners.UnityBanners this$0;

    public <init>(com.unity3d.services.banners.UnityBanners, android.content.Context, com.unity3d.services.banners.UnityBanners$BannerAdRefreshView):void {
        // registers=4, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper->this$0:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.view.BannerPosition->NONE:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper->_bannerPosition:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper->_bannerAdRefreshView:com.unity3d.services.banners.UnityBanners$BannerAdRefreshView
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper.addView(android.view.View):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper.setupLayoutConstraints():void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper.setBackgroundColor(int):void
    }
    private setupLayoutConstraints():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper->_bannerPosition:com.unity3d.services.banners.view.BannerPosition
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: com.unity3d.services.banners.view.BannerPosition.getGravity():int
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    public destroy():void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // type-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper$1
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper->_bannerAdRefreshView:com.unity3d.services.banners.UnityBanners$BannerAdRefreshView
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper->_bannerAdRefreshView:com.unity3d.services.banners.UnityBanners$BannerAdRefreshView
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper$1.<init>(com.unity3d.services.banners.UnityBanners$BannerWrapper, com.unity3d.services.banners.UnityBanners$BannerWrapper):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.destroy():void
    }
    public setBannerPosition(com.unity3d.services.banners.view.BannerPosition):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper->_bannerPosition:com.unity3d.services.banners.view.BannerPosition
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper.setupLayoutConstraints():void
    }
}
