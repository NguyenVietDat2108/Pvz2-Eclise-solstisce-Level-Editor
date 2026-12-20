package com.unity3d.services.ads.video;
// SourceFile: VideoPlayerView.java from classes2.dex
class VideoPlayerView$2 extends java.util.TimerTask {
    final com.unity3d.services.ads.video.VideoPlayerView this$0;

    <init>(com.unity3d.services.ads.video.VideoPlayerView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$2->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // invoke: java.util.TimerTask.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=58, instructions=28, tries=0
        // const-string: "Video player prepare timeout: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$2->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->PREPARE_TIMEOUT:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$2->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$2->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.isPlaying():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.access$000(com.unity3d.services.ads.video.VideoPlayerView):java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.access$000(com.unity3d.services.ads.video.VideoPlayerView):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
}
