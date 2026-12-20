package com.unity3d.services.ads.video;
// SourceFile: VideoPlayerView.java from classes2.dex
class VideoPlayerView$4 implements android.media.MediaPlayer$OnErrorListener {
    final com.unity3d.services.ads.video.VideoPlayerView this$0;

    <init>(com.unity3d.services.ads.video.VideoPlayerView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$4->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // invoke: java.lang.Object.<init>():void
    }
    public onError(android.media.MediaPlayer, int, int):boolean {
        // registers=9, insnsUnits=55, instructions=28, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$4->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$4->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->GENERIC_ERROR:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$4->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$4->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopPrepareTimer():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.access$102(com.unity3d.services.ads.video.VideoPlayerView, android.media.MediaPlayer):android.media.MediaPlayer
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.access$000(com.unity3d.services.ads.video.VideoPlayerView):java.lang.String
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopVideoProgressTimer():void
    }
}
