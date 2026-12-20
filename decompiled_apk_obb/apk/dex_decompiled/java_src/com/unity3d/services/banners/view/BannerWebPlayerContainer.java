package com.unity3d.services.banners.view;
// SourceFile: BannerWebPlayerContainer.java from classes2.dex
public class BannerWebPlayerContainer extends android.widget.RelativeLayout {
    private java.lang.String _bannerAdId;
    private int _lastVisibility;
    private com.unity3d.services.banners.UnityBannerSize _size;
    private java.lang.Runnable _unsubscribeLayoutChange;
    private org.json.JSONObject _webPlayerEventSettings;
    private org.json.JSONObject _webPlayerSettings;
    private com.unity3d.services.ads.webplayer.WebPlayerView _webPlayerView;
    private org.json.JSONObject _webSettings;

    public <init>(android.content.Context, java.lang.String, org.json.JSONObject, org.json.JSONObject, org.json.JSONObject, com.unity3d.services.banners.UnityBannerSize):void {
        // registers=8, insnsUnits=47, instructions=22, tries=0
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_lastVisibility:int
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_unsubscribeLayoutChange:java.lang.Runnable
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_size:com.unity3d.services.banners.UnityBannerSize
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_bannerAdId:java.lang.String
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerEventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerEventSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.<init>(android.content.Context, java.lang.String, org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setEventSettings(org.json.JSONObject):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.subscribeOnLayoutChange():void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.addView(android.view.View):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.setupLayoutParams():void
    }
    static access$000(com.unity3d.services.banners.view.BannerWebPlayerContainer):com.unity3d.services.ads.webplayer.WebPlayerView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
    }
    static access$002(com.unity3d.services.banners.view.BannerWebPlayerContainer, com.unity3d.services.ads.webplayer.WebPlayerView):com.unity3d.services.ads.webplayer.WebPlayerView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
    }
    private setupLayoutParams():void {
        // registers=4, insnsUnits=63, instructions=32, tries=0
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_size:com.unity3d.services.banners.UnityBannerSize
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_size:com.unity3d.services.banners.UnityBannerSize
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: android.view.ViewGroup$LayoutParams->height:int
        // field-ref: android.view.ViewGroup$LayoutParams->width:int
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getContext():android.content.Context
        // invoke: com.unity3d.services.banners.UnityBannerSize.getWidth():int
        // invoke: com.unity3d.services.core.misc.ViewUtilities.pxFromDp(android.content.Context, float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getContext():android.content.Context
        // invoke: com.unity3d.services.banners.UnityBannerSize.getHeight():int
        // invoke: com.unity3d.services.core.misc.ViewUtilities.pxFromDp(android.content.Context, float):float
        // invoke: java.lang.Math.round(float):int
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    private subscribeOnLayoutChange():void {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // type-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer$1
        // type-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer$2
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_unsubscribeLayoutChange:java.lang.Runnable
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_unsubscribeLayoutChange:java.lang.Runnable
        // invoke: java.lang.Runnable.run():void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer$1.<init>(com.unity3d.services.banners.view.BannerWebPlayerContainer):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.addOnLayoutChangeListener(android.view.View$OnLayoutChangeListener):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer$2.<init>(com.unity3d.services.banners.view.BannerWebPlayerContainer, android.view.View$OnLayoutChangeListener):void
    }
    public destroy():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // type-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer$3
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_unsubscribeLayoutChange:java.lang.Runnable
        // invoke: java.lang.Runnable.run():void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer$3.<init>(com.unity3d.services.banners.view.BannerWebPlayerContainer, com.unity3d.services.banners.view.BannerWebPlayerContainer):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public getWebPlayer():com.unity3d.services.ads.webplayer.WebPlayerView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
    }
    protected onAttachedToWindow():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_bannerAdId:java.lang.String
        // invoke: android.widget.RelativeLayout.onAttachedToWindow():void
        // invoke: com.unity3d.services.banners.bridge.BannerBridge.didAttach(java.lang.String):void
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_bannerAdId:java.lang.String
        // invoke: android.widget.RelativeLayout.onDetachedFromWindow():void
        // invoke: com.unity3d.services.banners.bridge.BannerBridge.didDetach(java.lang.String):void
    }
    public onLayoutChange(android.view.View, int, int, int, int, int, int, int, int):void {
        // registers=16, insnsUnits=65, instructions=34, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.view.View
        // type-ref: android.view.View
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_bannerAdId:java.lang.String
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getAlpha():float
        // invoke: com.unity3d.services.banners.bridge.BannerBridge.resize(java.lang.String, int, int, int, int, float):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getParent():android.view.ViewParent
        // invoke: android.graphics.Rect.<init>():void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getHitRect(android.graphics.Rect):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getParent():android.view.ViewParent
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getParent():android.view.ViewParent
        // invoke: android.view.View.getLocalVisibleRect(android.graphics.Rect):boolean
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.onVisibilityChanged(android.view.View, int):void
    }
    protected onSizeChanged(int, int, int, int):void {
        // registers=11, insnsUnits=64, instructions=32, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: android.view.View
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_bannerAdId:java.lang.String
        // invoke: android.widget.RelativeLayout.onSizeChanged(int, int, int, int):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getLeft():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getRight():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getAlpha():float
        // invoke: com.unity3d.services.banners.bridge.BannerBridge.resize(java.lang.String, int, int, int, int, float):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getHitRect(android.graphics.Rect):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getParent():android.view.ViewParent
        // invoke: android.view.View.getLocalVisibleRect(android.graphics.Rect):boolean
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.onVisibilityChanged(android.view.View, int):void
    }
    protected onVisibilityChanged(android.view.View, int):void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_lastVisibility:int
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_lastVisibility:int
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_bannerAdId:java.lang.String
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_lastVisibility:int
        // invoke: com.unity3d.services.banners.bridge.BannerBridge.visibilityChanged(java.lang.String, int):void
    }
    public setAlpha(float):void {
        // registers=12, insnsUnits=41, instructions=21, tries=0
        // invoke: android.widget.RelativeLayout.setAlpha(float):void
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getLeft():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getTop():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getRight():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getBottom():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getLeft():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getTop():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getRight():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.getBottom():int
        // invoke: com.unity3d.services.banners.view.BannerWebPlayerContainer.onLayoutChange(android.view.View, int, int, int, int, int, int, int, int):void
    }
    public setWebPlayerEventSettings(org.json.JSONObject):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerEventSettings:org.json.JSONObject
    }
    public setWebPlayerSettings(org.json.JSONObject, org.json.JSONObject):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webSettings:org.json.JSONObject
        // field-ref: com.unity3d.services.banners.view.BannerWebPlayerContainer->_webPlayerSettings:org.json.JSONObject
    }
}
