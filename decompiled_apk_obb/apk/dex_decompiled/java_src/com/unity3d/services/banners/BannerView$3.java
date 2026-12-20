package com.unity3d.services.banners;
// SourceFile: BannerView.java from classes2.dex
class BannerView$3 implements com.unity3d.services.core.configuration.IInitializationListener {
    final com.unity3d.services.banners.BannerView this$0;
    final com.unity3d.services.banners.BannerView val$bannerView;

    <init>(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerView):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.BannerView$3->this$0:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$3->val$bannerView:com.unity3d.services.banners.BannerView
        // invoke: java.lang.Object.<init>():void
    }
    public onSdkInitializationFailed(java.lang.String, int):void {
        // registers=6, insnsUnits=34, instructions=16, tries=0
        // const-string: "UnityAds sdk initialization failed"
        // type-ref: com.unity3d.services.banners.BannerErrorInfo
        // field-ref: com.unity3d.services.banners.BannerView$3->val$bannerView:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$3->val$bannerView:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$3->val$bannerView:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$3->val$bannerView:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerErrorCode->NATIVE_ERROR:com.unity3d.services.banners.BannerErrorCode
        // invoke: com.unity3d.services.banners.BannerView.access$200(com.unity3d.services.banners.BannerView):void
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerView.getListener():com.unity3d.services.banners.BannerView$IListener
        // invoke: com.unity3d.services.banners.BannerErrorInfo.<init>(java.lang.String, com.unity3d.services.banners.BannerErrorCode):void
        // invoke: com.unity3d.services.banners.BannerView$IListener.onBannerFailedToLoad(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerErrorInfo):void
    }
    public onSdkInitialized():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.unity3d.services.banners.BannerView$3->val$bannerView:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$3->val$bannerView:com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.banners.BannerView.access$200(com.unity3d.services.banners.BannerView):void
        // invoke: com.unity3d.services.banners.BannerView.access$300(com.unity3d.services.banners.BannerView):void
    }
}
