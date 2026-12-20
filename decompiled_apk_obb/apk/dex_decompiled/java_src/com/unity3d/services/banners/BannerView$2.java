package com.unity3d.services.banners;
// SourceFile: BannerView.java from classes2.dex
class BannerView$2 implements java.lang.Runnable {
    final com.unity3d.services.banners.BannerView this$0;
    final com.unity3d.services.banners.BannerView val$self;
    final com.unity3d.services.banners.UnityBannerSize val$unityBannerSize;

    <init>(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.BannerView, com.unity3d.services.banners.UnityBannerSize):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.banners.BannerView$2->this$0:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$unityBannerSize:com.unity3d.services.banners.UnityBannerSize
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=10, insnsUnits=104, instructions=51, tries=0
        // type-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$unityBannerSize:com.unity3d.services.banners.UnityBannerSize
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // field-ref: com.unity3d.services.banners.BannerView$2->val$self:com.unity3d.services.banners.BannerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.banners.BannerView.access$000(com.unity3d.services.banners.BannerView):java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getWebSettings(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.banners.BannerView.access$000(com.unity3d.services.banners.BannerView):java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getWebPlayerSettings(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.banners.BannerView.access$000(com.unity3d.services.banners.BannerView):java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getWebPlayerEventSettings(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.banners.BannerView.access$100(com.unity3d.services.banners.BannerView):com.unity3d.services.banners.view.BannerWebPlayerContainer
        // invoke: com.unity3d.services.banners.BannerView.getContext():android.content.Context
        // invoke: com.unity3d.services.banners.BannerView.access$000(com.unity3d.services.banners.BannerView):java.lang.String
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.<init>(android.content.Context, java.lang.String, org.json.JSONObject, org.json.JSONObject, org.json.JSONObject, com.unity3d.services.banners.UnityBannerSize):void
        // invoke: com.unity3d.services.banners.BannerView.access$102(com.unity3d.services.banners.BannerView, com.unity3d.services.banners.view.BannerWebPlayerContainer):com.unity3d.services.banners.view.BannerWebPlayerContainer
        // invoke: com.unity3d.services.banners.BannerView.access$100(com.unity3d.services.banners.BannerView):com.unity3d.services.banners.view.BannerWebPlayerContainer
        // invoke: com.unity3d.services.banners.BannerView.addView(android.view.View):void
        // invoke: com.unity3d.services.banners.BannerView.access$100(com.unity3d.services.banners.BannerView):com.unity3d.services.banners.view.BannerWebPlayerContainer
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.setWebPlayerSettings(org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.unity3d.services.banners.BannerView.access$100(com.unity3d.services.banners.BannerView):com.unity3d.services.banners.view.BannerWebPlayerContainer
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.setWebPlayerEventSettings(org.json.JSONObject):void
    }
}
