package com.unity3d.services.ads.api;
// SourceFile: WebPlayer.java from classes2.dex
public class WebPlayer {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static clearSettings(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=46, instructions=21, tries=0
        // type-ref: com.unity3d.services.ads.api.WebPlayer$6
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerError->WEBPLAYER_NULL:com.unity3d.services.ads.webplayer.WebPlayerError
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.removeWebSettings(java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.removeWebPlayerSettings(java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.removeWebPlayerEventSettings(java.lang.String):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.api.WebPlayer$6.<init>(com.unity3d.services.ads.webplayer.WebPlayerView):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getErroredSettings(java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=82, instructions=41, tries=1
        // const-string: "Error forming JSON object"
        // type-ref: org.json.JSONObject
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerError->WEBPLAYER_NULL:com.unity3d.services.ads.webplayer.WebPlayerError
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getErroredSettings():java.util.Map
        // invoke: org.json.JSONObject.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getFrame(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: com.unity3d.services.ads.api.WebPlayer$7
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.api.WebPlayer$7.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public static sendEvent(org.json.JSONArray, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerError->WEBPLAYER_NULL:com.unity3d.services.ads.webplayer.WebPlayerError
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.sendEvent(org.json.JSONArray):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setData(java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=33, instructions=16, tries=0
        // type-ref: com.unity3d.services.ads.api.WebPlayer$2
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerError->WEBPLAYER_NULL:com.unity3d.services.ads.webplayer.WebPlayerError
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.api.WebPlayer$2.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setDataWithUrl(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=13, insnsUnits=38, instructions=21, tries=0
        // type-ref: com.unity3d.services.ads.api.WebPlayer$3
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerError->WEBPLAYER_NULL:com.unity3d.services.ads.webplayer.WebPlayerError
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.api.WebPlayer$3.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setEventSettings(org.json.JSONObject, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=40, instructions=19, tries=0
        // type-ref: com.unity3d.services.ads.api.WebPlayer$5
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerError->WEBPLAYER_NULL:com.unity3d.services.ads.webplayer.WebPlayerError
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.addWebPlayerEventSettings(java.lang.String, org.json.JSONObject):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.api.WebPlayer$5.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, org.json.JSONObject):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setSettings(org.json.JSONObject, org.json.JSONObject, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=47, instructions=22, tries=0
        // type-ref: com.unity3d.services.ads.api.WebPlayer$4
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerError->WEBPLAYER_NULL:com.unity3d.services.ads.webplayer.WebPlayerError
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.addWebSettings(java.lang.String, org.json.JSONObject):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerSettingsCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerSettingsCache.addWebPlayerSettings(java.lang.String, org.json.JSONObject):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.api.WebPlayer$4.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, org.json.JSONObject, org.json.JSONObject):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setUrl(java.lang.String, java.lang.String, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=33, instructions=16, tries=0
        // type-ref: com.unity3d.services.ads.api.WebPlayer$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerError->WEBPLAYER_NULL:com.unity3d.services.ads.webplayer.WebPlayerError
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getInstance():com.unity3d.services.ads.webplayer.WebPlayerViewCache
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerViewCache.getWebPlayer(java.lang.String):com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.api.WebPlayer$1.<init>(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
