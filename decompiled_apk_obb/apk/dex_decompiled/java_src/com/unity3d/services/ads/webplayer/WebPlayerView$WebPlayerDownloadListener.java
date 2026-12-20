package com.unity3d.services.ads.webplayer;
// SourceFile: WebPlayerView.java from classes2.dex
class WebPlayerView$WebPlayerDownloadListener implements android.webkit.DownloadListener {
    final com.unity3d.services.ads.webplayer.WebPlayerView this$0;

    private <init>(com.unity3d.services.ads.webplayer.WebPlayerView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerDownloadListener->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.unity3d.services.ads.webplayer.WebPlayerView, com.unity3d.services.ads.webplayer.WebPlayerView$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerDownloadListener.<init>(com.unity3d.services.ads.webplayer.WebPlayerView):void
    }
    public onDownloadStart(java.lang.String, java.lang.String, java.lang.String, java.lang.String, long):void {
        // registers=12, insnsUnits=53, instructions=30, tries=0
        // const-string: "onDownloadStart"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerDownloadListener->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->WEBPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerEvent->DOWNLOAD_START:com.unity3d.services.ads.webplayer.WebPlayerEvent
        // field-ref: com.unity3d.services.ads.webplayer.WebPlayerView$WebPlayerDownloadListener->this$0:com.unity3d.services.ads.webplayer.WebPlayerView
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$600(com.unity3d.services.ads.webplayer.WebPlayerView, java.lang.String):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.unity3d.services.ads.webplayer.WebPlayerView.access$400(com.unity3d.services.ads.webplayer.WebPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
