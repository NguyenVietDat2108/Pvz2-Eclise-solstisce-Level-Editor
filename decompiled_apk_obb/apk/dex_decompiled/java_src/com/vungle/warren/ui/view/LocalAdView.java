package com.vungle.warren.ui.view;
// SourceFile: LocalAdView.java from classes2.dex
public class LocalAdView extends com.vungle.warren.ui.view.BaseAdView implements com.vungle.warren.ui.contract.LocalAdContract$LocalView, android.media.MediaPlayer$OnErrorListener, android.media.MediaPlayer$OnPreparedListener {
    private com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener clickListener;
    private boolean ctaClickAreaEnabled;
    private android.os.Handler handler;
    private android.media.MediaPlayer mediaPlayer;
    private boolean muted;
    private com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter presenter;
    private java.lang.Runnable reportProgress;

    public <init>(android.content.Context, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate):void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // type-ref: android.os.Handler
        // type-ref: com.vungle.warren.ui.view.LocalAdView$1
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->ctaClickAreaEnabled:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->handler:android.os.Handler
        // field-ref: com.vungle.warren.ui.view.LocalAdView->clickListener:com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener
        // invoke: com.vungle.warren.ui.view.BaseAdView.<init>(android.content.Context, com.vungle.warren.ui.view.FullAdWidget, com.vungle.warren.ui.OrientationDelegate, com.vungle.warren.ui.CloseDelegate):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.vungle.warren.ui.view.LocalAdView$1.<init>(com.vungle.warren.ui.view.LocalAdView):void
        // invoke: com.vungle.warren.ui.view.LocalAdView.attachListeners():void
    }
    static access$000(com.vungle.warren.ui.view.LocalAdView):com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->presenter:com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter
    }
    static access$100(com.vungle.warren.ui.view.LocalAdView):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->ctaClickAreaEnabled:boolean
    }
    static access$200(com.vungle.warren.ui.view.LocalAdView):android.media.MediaPlayer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->mediaPlayer:android.media.MediaPlayer
    }
    static access$300(com.vungle.warren.ui.view.LocalAdView):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.LocalAdView.muteAudio():void
    }
    static access$400(com.vungle.warren.ui.view.LocalAdView):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
    }
    static access$500(com.vungle.warren.ui.view.LocalAdView):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->handler:android.os.Handler
    }
    static access$600(com.vungle.warren.ui.view.LocalAdView):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->reportProgress:java.lang.Runnable
    }
    private attachListeners():void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView->clickListener:com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setOnItemClickListener(com.vungle.warren.ui.view.FullAdWidget$OnItemClickListener):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setOnPreparedListener(android.media.MediaPlayer$OnPreparedListener):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
    }
    private muteAudio():void {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->mediaPlayer:android.media.MediaPlayer
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
        // invoke: com.vungle.warren.ui.view.LocalAdView.switchMuteState():void
    }
    private setupPlayerProgressBar():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.vungle.warren.ui.view.LocalAdView$2
        // field-ref: com.vungle.warren.ui.view.LocalAdView->reportProgress:java.lang.Runnable
        // field-ref: com.vungle.warren.ui.view.LocalAdView->handler:android.os.Handler
        // invoke: com.vungle.warren.ui.view.LocalAdView$2.<init>(com.vungle.warren.ui.view.LocalAdView):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private switchMuteState():void {
        // registers=4, insnsUnits=25, instructions=14, tries=1
        // const-string: "Exception On Mute/Unmute"
        // field-ref: com.vungle.warren.ui.view.LocalAdView->mediaPlayer:android.media.MediaPlayer
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->TAG:java.lang.String
        // invoke: android.media.MediaPlayer.setVolume(float, float):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public close():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->handler:android.os.Handler
        // invoke: com.vungle.warren.ui.view.BaseAdView.close():void
        // invoke: android.os.Handler.removeCallbacksAndMessages(java.lang.Object):void
    }
    public getVideoPosition():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.getCurrentVideoPosition():int
    }
    public isVideoPlaying():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.isVideoPlaying():boolean
    }
    public onError(android.media.MediaPlayer, int, int):boolean {
        // registers=6, insnsUnits=101, instructions=49, tries=0
        // const-string: "UNKNOWN"
        // const-string: "MEDIA_ERROR_SERVER_DIED"
        // const-string: "MEDIA_ERROR_UNKNOWN"
        // const-string: "MEDIA_ERROR_SYSTEM"
        // const-string: "MEDIA_ERROR_NOT_VALID_FOR_PROGRESSIVE_PLAYBACK"
        // const-string: "MEDIA_ERROR_TIMED_OUT"
        // const-string: "MEDIA_ERROR_IO"
        // const-string: "MEDIA_ERROR_MALFORMED"
        // const-string: "MEDIA_ERROR_UNSUPPORTED"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.ui.view.LocalAdView->presenter:com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter.onMediaError(java.lang.String):boolean
    }
    public onPrepared(android.media.MediaPlayer):void {
        // registers=4, insnsUnits=33, instructions=15, tries=0
        // type-ref: com.vungle.warren.ui.view.LocalAdView$3
        // field-ref: com.vungle.warren.ui.view.LocalAdView->mediaPlayer:android.media.MediaPlayer
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView->presenter:com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter
        // invoke: com.vungle.warren.ui.view.LocalAdView.switchMuteState():void
        // invoke: com.vungle.warren.ui.view.LocalAdView$3.<init>(com.vungle.warren.ui.view.LocalAdView):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: com.vungle.warren.ui.view.LocalAdView.getVideoPosition():int
        // invoke: android.media.MediaPlayer.getDuration():int
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter.onVideoStart(int, float):void
        // invoke: com.vungle.warren.ui.view.LocalAdView.setupPlayerProgressBar():void
    }
    public pauseVideo():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView->reportProgress:java.lang.Runnable
        // field-ref: com.vungle.warren.ui.view.LocalAdView->handler:android.os.Handler
        // invoke: com.vungle.warren.ui.view.FullAdWidget.pausePlayback():void
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public playVideo(java.io.File, boolean, int):void {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->muted:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->presenter:com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter
        // invoke: com.vungle.warren.ui.view.LocalAdView.setupPlayerProgressBar():void
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
        // invoke: com.vungle.warren.ui.view.FullAdWidget.playVideo(android.net.Uri, int):void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setMuted(boolean):void
        // invoke: com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter.onMute(boolean):void
    }
    public setPresenter(com.vungle.warren.ui.contract.AdContract$AdvertisementPresenter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.ui.presenter.LocalAdPresenter
        // invoke: com.vungle.warren.ui.view.LocalAdView.setPresenter(com.vungle.warren.ui.presenter.LocalAdPresenter):void
    }
    public setPresenter(com.vungle.warren.ui.presenter.LocalAdPresenter):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->presenter:com.vungle.warren.ui.contract.LocalAdContract$LocalPresenter
    }
    public showCTAOverlay(boolean, boolean):void {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->ctaClickAreaEnabled:boolean
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // invoke: com.vungle.warren.ui.view.FullAdWidget.setCtaEnabled(boolean):void
    }
    public showWebsite(java.lang.String):void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView->view:com.vungle.warren.ui.view.FullAdWidget
        // field-ref: com.vungle.warren.ui.view.LocalAdView->handler:android.os.Handler
        // field-ref: com.vungle.warren.ui.view.LocalAdView->reportProgress:java.lang.Runnable
        // field-ref: com.vungle.warren.ui.view.LocalAdView->mediaPlayer:android.media.MediaPlayer
        // invoke: com.vungle.warren.ui.view.FullAdWidget.stopPlayback():void
        // invoke: com.vungle.warren.ui.view.FullAdWidget.showWebsite(java.lang.String):void
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
}
