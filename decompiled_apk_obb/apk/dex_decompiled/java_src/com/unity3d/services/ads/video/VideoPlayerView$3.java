package com.unity3d.services.ads.video;
// SourceFile: VideoPlayerView.java from classes2.dex
class VideoPlayerView$3 implements android.media.MediaPlayer$OnPreparedListener {
    final com.unity3d.services.ads.video.VideoPlayerView this$0;
    final float val$initialVolume;

    <init>(com.unity3d.services.ads.video.VideoPlayerView, float):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$3->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$3->val$initialVolume:float
        // invoke: java.lang.Object.<init>():void
    }
    public onPrepared(android.media.MediaPlayer):void {
        // registers=8, insnsUnits=80, instructions=41, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$3->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$3->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$3->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$3->val$initialVolume:float
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->PREPARED:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView$3->this$0:com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopPrepareTimer():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.access$102(com.unity3d.services.ads.video.VideoPlayerView, android.media.MediaPlayer):android.media.MediaPlayer
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setVolume(java.lang.Float):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.access$000(com.unity3d.services.ads.video.VideoPlayerView):java.lang.String
        // invoke: android.media.MediaPlayer.getDuration():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.media.MediaPlayer.getVideoWidth():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.media.MediaPlayer.getVideoHeight():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
}
