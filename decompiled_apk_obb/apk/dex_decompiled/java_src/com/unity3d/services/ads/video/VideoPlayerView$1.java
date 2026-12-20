package com.unity3d.services.ads.video;
// SourceFile: VideoPlayerView.java from classes2.dex
class VideoPlayerView$1 extends java.util.TimerTask {
    final com.unity3d.services.ads.video.VideoPlayerView this$0;

    <init>(com.unity3d.services.ads.video.VideoPlayerView):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$1->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // invoke: java.util.TimerTask.<init>():void
    }
    public run():void {
        // registers=9, insnsUnits=77, instructions=42, tries=2
        // const-string: "Exception while sending current position to webapp"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$1->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->PROGRESS:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$1->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->ILLEGAL_STATE:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->PROGRESS:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$1->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.isPlaying():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getCurrentPosition():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.access$000(com.unity3d.services.ads.video.VideoPlayerView):java.lang.String
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
