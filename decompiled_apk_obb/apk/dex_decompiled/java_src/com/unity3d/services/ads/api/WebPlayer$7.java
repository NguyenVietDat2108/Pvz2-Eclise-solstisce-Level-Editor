package com.unity3d.services.ads.api;
// SourceFile: WebPlayer.java from classes2.dex
class WebPlayer$7 implements java.lang.Runnable {
    final java.lang.String val$callId;
    final java.lang.String val$viewId;
    final com.unity3d.services.ads.webplayer.WebPlayerView val$webPlayerView;

    <init>(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$callId:java.lang.String
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$viewId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=10, insnsUnits=52, instructions=28, tries=0
        // type-ref: int[]
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$callId:java.lang.String
        // field-ref: com.unity3d.services.ads.api.WebPlayer$7->val$viewId:java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getLocationOnScreen(int[]):void
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getWidth():int
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getHeight():int
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.getAlpha():float
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerEventBridge.sendGetFrameResponse(java.lang.String, java.lang.String, int, int, int, int, float):void
    }
}
