package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerView.java from classes2.dex
class WebPlayerView$WebPlayerClient$1 implements java.lang.Runnable {
    final com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient this$1;
    final android.webkit.WebView val$view;

    <init>(com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient, android.webkit.WebView):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient$1->this$1:com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient$1->val$view:android.webkit.WebView
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient$1->val$view:android.webkit.WebView
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerClient$1->val$view:android.webkit.WebView
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
        // invoke: android.webkit.WebView.destroy():void
    }
}
