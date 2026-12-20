package com.popcap.pcsp.marketing.ima;
// SourceFile: StandaloneVideoAdPlayer.java from classes2.dex
public class StandaloneVideoAdPlayer extends android.widget.RelativeLayout implements com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer {
    private android.widget.FrameLayout adUiContainer;
    private int savedPosition;
    private com.popcap.pcsp.marketing.ima.TrackingVideoView video;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->savedPosition:int
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.init():void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->savedPosition:int
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.init():void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->savedPosition:int
        // invoke: android.widget.RelativeLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.init():void
    }
    static access$000(com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer):com.popcap.pcsp.marketing.ima.TrackingVideoView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
    }
    private init():void {
        // registers=5, insnsUnits=55, instructions=24, tries=0
        // type-ref: android.widget.RelativeLayout$LayoutParams
        // type-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView
        // type-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer$1
        // type-ref: android.widget.FrameLayout
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->adUiContainer:android.widget.FrameLayout
        // invoke: android.widget.RelativeLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.getContext():android.content.Context
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.<init>(android.content.Context):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer$1.<init>(com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer):void
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.setOnTouchListener(android.view.View$OnTouchListener):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.getContext():android.content.Context
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.addView(android.view.View, int):void
    }
    public addCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.addCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void
    }
    public getAdProgress():com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // const-string: "PLAYER"
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // field-ref: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate->VIDEO_TIME_NOT_READY:com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.getDuration():int
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.getCurrentPosition():int
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.<init>(long, long):void
        // invoke: com.google.ads.interactivemedia.v3.api.player.VideoProgressUpdate.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public getUiContainer():android.view.ViewGroup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->adUiContainer:android.widget.FrameLayout
    }
    public loadAd(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.setVideoPath(java.lang.String):void
    }
    public pauseAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.pause():void
    }
    public play():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.start():void
    }
    public playAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.start():void
    }
    public removeCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.removeCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void
    }
    public restorePosition():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->savedPosition:int
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.seekTo(int):void
    }
    public resumeAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.start():void
    }
    public savePosition():void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->savedPosition:int
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.getCurrentPosition():int
    }
    public setCompletionCallback(com.popcap.pcsp.marketing.ima.TrackingVideoView$CompleteCallback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.setCompleteCallback(com.popcap.pcsp.marketing.ima.TrackingVideoView$CompleteCallback):void
    }
    public stopAd():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer->video:com.popcap.pcsp.marketing.ima.TrackingVideoView
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.stopPlayback():void
    }
}
