package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerEventBridge.java from classes2.dex
public class WebPlayerEventBridge {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static error(java.lang.String, java.lang.String, java.lang.String):void {
        // registers=8, insnsUnits=26, instructions=15, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->ERROR:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static sendFrameUpdate(java.lang.String, int, int, int, int, float):void {
        // registers=11, insnsUnits=55, instructions=31, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->FRAME_UPDATE:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public static sendGetFrameResponse(java.lang.String, java.lang.String, int, int, int, int, float):void {
        // registers=12, insnsUnits=58, instructions=33, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->GET_FRAME_RESPONSE:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
