package com.unity3d.services.banners;
// SourceFile: UnityBanners.java from classes2.dex
class UnityBanners$1 extends com.unity3d.services.banners.BannerView$Listener {
    final com.unity3d.services.banners.UnityBanners this$0;
    final com.unity3d.services.banners.UnityBanners$BannerWrapper val$bannerWrapper;
    final com.unity3d.services.banners.UnityBanners val$self;

    <init>(com.unity3d.services.banners.UnityBanners, com.unity3d.services.banners.UnityBanners, com.unity3d.services.banners.UnityBanners$BannerWrapper):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$1->this$0:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$self:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$bannerWrapper:com.unity3d.services.banners.UnityBanners$BannerWrapper
        // invoke: com.unity3d.services.banners.BannerView$Listener.<init>():void
    }
    public onBannerClick(com.unity3d.services.banners.BannerView):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$self:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$self:com.unity3d.services.banners.UnityBanners
        // invoke: com.unity3d.services.banners.UnityBanners.access$000(com.unity3d.services.banners.UnityBanners):com.unity3d.services.banners.IUnityBannerListener
        // invoke: com.unity3d.services.banners.UnityBanners.access$000(com.unity3d.services.banners.UnityBanners):com.unity3d.services.banners.IUnityBannerListener
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: com.unity3d.services.banners.IUnityBannerListener.onUnityBannerClick(java.lang.String):void
    }
    public onBannerFailedToLoad(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerErrorInfo):void {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // const-string: " "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$self:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$self:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.BannerErrorInfo->errorMessage:java.lang.String
        // invoke: com.unity3d.services.banners.UnityBanners.access$000(com.unity3d.services.banners.UnityBanners):com.unity3d.services.banners.IUnityBannerListener
        // invoke: com.unity3d.services.banners.UnityBanners.access$000(com.unity3d.services.banners.UnityBanners):com.unity3d.services.banners.IUnityBannerListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.banners.IUnityBannerListener.onUnityBannerError(java.lang.String):void
    }
    public onBannerLoaded(com.unity3d.services.banners.BannerView):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$self:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$self:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners$1->val$bannerWrapper:com.unity3d.services.banners.UnityBanners$BannerWrapper
        // invoke: com.unity3d.services.banners.UnityBanners.access$000(com.unity3d.services.banners.UnityBanners):com.unity3d.services.banners.IUnityBannerListener
        // invoke: com.unity3d.services.banners.UnityBanners.access$000(com.unity3d.services.banners.UnityBanners):com.unity3d.services.banners.IUnityBannerListener
        // invoke: com.unity3d.services.banners.BannerView.getPlacementId():java.lang.String
        // invoke: com.unity3d.services.banners.IUnityBannerListener.onUnityBannerLoaded(java.lang.String, android.view.View):void
    }
}
