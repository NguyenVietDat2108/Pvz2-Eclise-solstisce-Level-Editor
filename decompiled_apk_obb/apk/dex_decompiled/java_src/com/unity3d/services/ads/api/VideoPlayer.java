package com.unity3d.services.ads.api;
// SourceFile: VideoPlayer.java from classes2.dex
public class VideoPlayer {
    private static com.unity3d.services.ads.video.VideoPlayerView _videoPlayerView;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getCurrentPosition(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getCurrentPosition():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getProgressEventInterval(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getProgressEventInterval():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.api.VideoPlayer->_videoPlayerView:com.unity3d.services.ads.video.VideoPlayerView
    }
    public static getVideoViewRectangle(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=61, instructions=33, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getVideoViewRectangle():int[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static getVolume(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getVolume():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static pause(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // const-string: "Pausing current video"
        // type-ref: com.unity3d.services.ads.api.VideoPlayer$4
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer$4.<init>():void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static play(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // const-string: "Starting playback of prepared video"
        // type-ref: com.unity3d.services.ads.api.VideoPlayer$3
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer$3.<init>():void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static prepare(java.lang.String, java.lang.Double, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.unity3d.services.ads.api.VideoPlayer.prepare(java.lang.String, java.lang.Double, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void
    }
    public static prepare(java.lang.String, java.lang.Double, java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=6, insnsUnits=52, instructions=24, tries=0
        // const-string: "Preparing video for playback: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.ads.api.VideoPlayer$2
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer$2.<init>(java.lang.String, java.lang.Double, java.lang.Integer):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static seekTo(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=4, insnsUnits=49, instructions=22, tries=0
        // const-string: "Seeking video to time: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.unity3d.services.ads.api.VideoPlayer$6
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer$6.<init>(java.lang.Integer):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setInfoListenerEnabled(boolean, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=7, insnsUnits=73, instructions=38, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->INFO:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->API_LEVEL_ERROR:com.unity3d.services.ads.video.VideoPlayerError
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setInfoListenerEnabled(boolean):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setProgressEventInterval(java.lang.Integer, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // type-ref: com.unity3d.services.ads.api.VideoPlayer$1
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: com.unity3d.services.ads.api.VideoPlayer$1.<init>(java.lang.Integer):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static setVideoPlayerView(com.unity3d.services.ads.video.VideoPlayerView):void {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.api.VideoPlayer->_videoPlayerView:com.unity3d.services.ads.video.VideoPlayerView
    }
    public static setVolume(java.lang.Double, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=59, instructions=28, tries=0
        // const-string: "Setting video volume: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: java.lang.Double.floatValue():float
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setVolume(java.lang.Float):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static stop(com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=3, insnsUnits=34, instructions=16, tries=0
        // const-string: "Stopping current video"
        // type-ref: com.unity3d.services.ads.api.VideoPlayer$5
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.video.VideoPlayerError->VIDEOVIEW_NULL:com.unity3d.services.ads.video.VideoPlayerError
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer$5.<init>():void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
}
