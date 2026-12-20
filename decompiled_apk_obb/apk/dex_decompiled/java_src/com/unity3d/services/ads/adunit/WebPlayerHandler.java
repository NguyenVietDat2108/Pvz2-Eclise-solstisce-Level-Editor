package com.unity3d.services.ads.adunit;
// SourceFile: WebPlayerHandler.java from classes2.dex
public class WebPlayerHandler implements com.unity3d.services.ads.adunit.IAdUnitViewHandler {
    private static java.lang.String webPlayerViewId;
    private com.unity3d.services.ads.webplayer.WebPlayerView _webPlayerView;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean {
        // registers=7, insnsUnits=49, instructions=24, tries=0
        // type-ref: com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->webPlayerViewId:java.lang.String
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->webPlayerViewId:java.lang.String
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->webPlayerViewId:java.lang.String
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->webPlayerViewId:java.lang.String
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getWebSettings(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getWebPlayerSettings(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.<init>(android.content.Context, java.lang.String, org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getWebPlayerEventSettings(java.lang.String):org.json.JSONObject
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.setEventSettings(org.json.JSONObject):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.addWebPlayer(java.lang.String, com.unity3d.services.ads.webplayer.WebPlayerView):void
    }
    public destroy():boolean {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->webPlayerViewId:java.lang.String
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.destroy():void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.removeWebPlayer(java.lang.String):void
    }
    public getView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.WebPlayerHandler->_webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
    }
    public onCreate(com.unity3d.services.ads.adunit.AdUnitActivity, android.os.Bundle):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.adunit.WebPlayerHandler.create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean
    }
    public onDestroy(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.unity3d.services.ads.adunit.AdUnitActivity.isFinishing():boolean
        // invoke: com.unity3d.services.ads.adunit.WebPlayerHandler.destroy():boolean
    }
    public onPause(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onResume(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStart(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStop(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
