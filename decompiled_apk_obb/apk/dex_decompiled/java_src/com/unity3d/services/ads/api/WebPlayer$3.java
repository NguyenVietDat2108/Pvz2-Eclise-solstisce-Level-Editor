package com.unity3d.services.ads.api;
// SourceFile: WebPlayer.java from classes2.dex
class WebPlayer$3 implements java.lang.Runnable {
    final java.lang.String val$baseUrl;
    final java.lang.String val$data;
    final java.lang.String val$encoding;
    final java.lang.String val$mimeType;
    final com.unity3d.services.ads.webplayer.WebPlayerView val$webPlayerView;

    <init>(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$baseUrl:java.lang.String
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$data:java.lang.String
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$mimeType:java.lang.String
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$encoding:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$webPlayerView:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$baseUrl:java.lang.String
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$data:java.lang.String
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$mimeType:java.lang.String
        // field-ref: com.unity3d.services.ads.api.WebPlayer$3->val$encoding:java.lang.String
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.loadDataWithBaseURL(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
}
