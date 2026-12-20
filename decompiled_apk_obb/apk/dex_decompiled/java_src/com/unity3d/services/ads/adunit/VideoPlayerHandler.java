package com.unity3d.services.ads.adunit;
// SourceFile: VideoPlayerHandler.java from classes2.dex
public class VideoPlayerHandler implements com.unity3d.services.ads.adunit.IAdUnitViewHandler {
    private android.widget.RelativeLayout _videoContainer;
    private com.unity3d.services.ads.video.VideoPlayerView _videoView;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean {
        // registers=3, insnsUnits=55, instructions=25, tries=0
        // type-ref: android.widget.RelativeLayout
        // type-ref: com.unity3d.services.ads.video.VideoPlayerView
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoContainer:android.widget.RelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoContainer:android.widget.RelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoContainer:android.widget.RelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.<init>(android.content.Context):void
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.RelativeLayout.addView(android.view.View):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.setVideoPlayerView(com.unity3d.services.ads.video.VideoPlayerView):void
    }
    public destroy():boolean {
        // registers=4, insnsUnits=49, instructions=23, tries=0
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoView:com.unity3d.services.ads.video.VideoPlayerView
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoContainer:android.widget.RelativeLayout
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoContainer:android.widget.RelativeLayout
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopVideoProgressTimer():void
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.stopPlayback():void
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: com.unity3d.services.ads.api.VideoPlayer.setVideoPlayerView(com.unity3d.services.ads.video.VideoPlayerView):void
        // invoke: com.unity3d.services.core.misc.ViewUtilities.removeViewFromParent(android.view.View):void
    }
    public getView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.adunit.VideoPlayerHandler->_videoContainer:android.widget.RelativeLayout
    }
    public onCreate(com.unity3d.services.ads.adunit.AdUnitActivity, android.os.Bundle):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.adunit.VideoPlayerHandler.create(com.unity3d.services.ads.adunit.AdUnitActivity):boolean
    }
    public onDestroy(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onPause(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.adunit.VideoPlayerHandler.destroy():boolean
    }
    public onResume(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStart(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onStop(com.unity3d.services.ads.adunit.AdUnitActivity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
