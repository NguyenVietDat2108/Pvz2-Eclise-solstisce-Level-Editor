package com.unity3d.services.ads.video;
// SourceFile: VideoPlayerView.java from classes2.dex
public class VideoPlayerView extends android.widget.VideoView {
    private android.media.AudioManager _audioManager;
    private boolean _infoListenerEnabled;
    private android.media.MediaPlayer _mediaPlayer;
    private java.util.Timer _prepareTimer;
    private int _progressEventInterval;
    private java.util.Timer _videoTimer;
    private java.lang.String _videoUrl;
    private java.lang.Float _volume;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_progressEventInterval:int
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_mediaPlayer:android.media.MediaPlayer
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_volume:java.lang.Float
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_infoListenerEnabled:boolean
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_audioManager:android.media.AudioManager
        // invoke: android.widget.VideoView.<init>(android.content.Context):void
    }
    static access$000(com.unity3d.services.ads.video.VideoPlayerView):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
    }
    static access$102(com.unity3d.services.ads.video.VideoPlayerView, android.media.MediaPlayer):android.media.MediaPlayer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_mediaPlayer:android.media.MediaPlayer
    }
    private startPrepareTimer(long):void {
        // registers=5, insnsUnits=16, instructions=7, tries=0
        // type-ref: java.util.Timer
        // type-ref: com.unity3d.services.ads.video.VideoPlayerView$2
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_prepareTimer:java.util.Timer
        // invoke: java.util.Timer.<init>():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView$2.<init>(com.unity3d.services.ads.video.VideoPlayerView):void
        // invoke: java.util.Timer.schedule(java.util.TimerTask, long):void
    }
    private startVideoProgressTimer():void {
        // registers=8, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.util.Timer
        // type-ref: com.unity3d.services.ads.video.VideoPlayerView$1
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoTimer:java.util.Timer
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_progressEventInterval:int
        // invoke: java.util.Timer.<init>():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView$1.<init>(com.unity3d.services.ads.video.VideoPlayerView):void
        // invoke: java.util.Timer.scheduleAtFixedRate(java.util.TimerTask, long, long):void
    }
    public getProgressEventInterval():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_progressEventInterval:int
    }
    public getVideoViewRectangle():int[] {
        // registers=6, insnsUnits=33, instructions=19, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getLocationInWindow(int[]):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getMeasuredWidth():int
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getMeasuredHeight():int
    }
    public getVolume():float {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_volume:java.lang.Float
        // invoke: java.lang.Float.floatValue():float
    }
    public pause():void {
        // registers=8, insnsUnits=68, instructions=34, tries=1
        // const-string: "Error pausing video"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_audioManager:android.media.AudioManager
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->PAUSE:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->PAUSE_ERROR:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // invoke: android.widget.VideoView.pause():void
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setAudioFocusRequest(int):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopVideoProgressTimer():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public play():void {
        // registers=8, insnsUnits=65, instructions=31, tries=1
        // type-ref: com.unity3d.services.ads.video.VideoPlayerView$5
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->PLAY:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->ILLEGAL_STATE:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView$5.<init>(com.unity3d.services.ads.video.VideoPlayerView):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.start():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopVideoProgressTimer():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.startVideoProgressTimer():void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public prepare(java.lang.String, float, int):boolean {
        // registers=8, insnsUnits=113, instructions=54, tries=1
        // const-string: "audio"
        // const-string: "Error preparing video: "
        // type-ref: com.unity3d.services.ads.video.VideoPlayerView$3
        // type-ref: com.unity3d.services.ads.video.VideoPlayerView$4
        // type-ref: android.media.AudioManager
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_infoListenerEnabled:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_audioManager:android.media.AudioManager
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->PREPARE_ERROR:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView$3.<init>(com.unity3d.services.ads.video.VideoPlayerView, float):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView$4.<init>(com.unity3d.services.ads.video.VideoPlayerView):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setInfoListenerEnabled(boolean):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.startPrepareTimer(long):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.requestAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener, int, int):int
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setAudioFocusRequest(int):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setVideoPath(java.lang.String):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public seekTo(int):void {
        // registers=8, insnsUnits=47, instructions=24, tries=1
        // const-string: "Error seeking video"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->SEEKTO:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->SEEKTO_ERROR:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // invoke: android.widget.VideoView.seekTo(int):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public setInfoListenerEnabled(boolean):void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.video.VideoPlayerView$6
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_infoListenerEnabled:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_infoListenerEnabled:boolean
        // invoke: com.unity3d.services.ads.video.VideoPlayerView$6.<init>(com.unity3d.services.ads.video.VideoPlayerView):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setOnInfoListener(android.media.MediaPlayer$OnInfoListener):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setOnInfoListener(android.media.MediaPlayer$OnInfoListener):void
    }
    public setProgressEventInterval(int):void {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_progressEventInterval:int
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoTimer:java.util.Timer
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopVideoProgressTimer():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.startVideoProgressTimer():void
    }
    public setVolume(java.lang.Float):void {
        // registers=5, insnsUnits=23, instructions=12, tries=1
        // const-string: "MediaPlayer generic error"
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_mediaPlayer:android.media.MediaPlayer
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_volume:java.lang.Float
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Float.floatValue():float
        // invoke: android.media.MediaPlayer.setVolume(float, float):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public stop():void {
        // registers=7, insnsUnits=44, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_audioManager:android.media.AudioManager
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->VIDEOPLAYER:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.services.ads.video.VideoPlayerEvent->STOP:com.unity3d.services.ads.video.VideoPlayerEvent
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoUrl:java.lang.String
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopPlayback():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopVideoProgressTimer():void
        // invoke: android.media.AudioManager.abandonAudioFocus(android.media.AudioManager$OnAudioFocusChangeListener):int
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setAudioFocusRequest(int):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public stopPrepareTimer():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_prepareTimer:java.util.Timer
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_prepareTimer:java.util.Timer
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_prepareTimer:java.util.Timer
        // invoke: java.util.Timer.cancel():void
        // invoke: java.util.Timer.purge():int
    }
    public stopVideoProgressTimer():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoTimer:java.util.Timer
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoTimer:java.util.Timer
        // field-ref: com.unity3d.services.ads.video.VideoPlayerView->_videoTimer:java.util.Timer
        // invoke: java.util.Timer.cancel():void
        // invoke: java.util.Timer.purge():int
    }
}
