package com.popcap.pcsp.marketing.ima;
// SourceFile: TrackingVideoView.java from classes2.dex
public class TrackingVideoView extends android.widget.VideoView implements android.media.MediaPlayer$OnCompletionListener, android.media.MediaPlayer$OnErrorListener {
    private final java.util.List adCallbacks;
    private com.popcap.pcsp.marketing.ima.TrackingVideoView$CompleteCallback completeCallback;
    private com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState state;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->adCallbacks:java.util.List
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState->STOPPED:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->state:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // invoke: android.widget.VideoView.<init>(android.content.Context):void
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: android.widget.VideoView.setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void
        // invoke: android.widget.VideoView.setOnErrorListener(android.media.MediaPlayer$OnErrorListener):void
    }
    private onStop():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->state:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState->STOPPED:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState->STOPPED:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->state:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
    }
    public addCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->adCallbacks:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public onCompletion(android.media.MediaPlayer):void {
        // registers=3, insnsUnits=42, instructions=20, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->adCallbacks:java.util.List
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->completeCallback:com.popcap.pcsp.marketing.ima.TrackingVideoView$CompleteCallback
        // invoke: android.media.MediaPlayer.setDisplay(android.view.SurfaceHolder):void
        // invoke: android.media.MediaPlayer.reset():void
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.getHolder():android.view.SurfaceHolder
        // invoke: android.media.MediaPlayer.setDisplay(android.view.SurfaceHolder):void
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.onStop():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView$CompleteCallback.onComplete():void
    }
    public onError(android.media.MediaPlayer, int, int):boolean {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->adCallbacks:java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.onStop():void
    }
    public pause():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState->PAUSED:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->state:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->adCallbacks:java.util.List
        // invoke: android.widget.VideoView.pause():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public removeCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->adCallbacks:java.util.List
        // invoke: java.util.List.remove(java.lang.Object):boolean
    }
    public setCompleteCallback(com.popcap.pcsp.marketing.ima.TrackingVideoView$CompleteCallback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->completeCallback:com.popcap.pcsp.marketing.ima.TrackingVideoView$CompleteCallback
    }
    public setOnCompletionListener(android.media.MediaPlayer$OnCompletionListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public start():void {
        // registers=3, insnsUnits=63, instructions=34, tries=0
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback
        // type-ref: com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->state:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState->PLAYING:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->state:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView$1->$SwitchMap$com$popcap$pcsp$marketing$ima$TrackingVideoView$PlaybackState:int[]
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->adCallbacks:java.util.List
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->adCallbacks:java.util.List
        // invoke: android.widget.VideoView.start():void
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState.ordinal():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public stopPlayback():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: android.widget.VideoView.stopPlayback():void
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.onStop():void
    }
    public togglePlayback():void {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView$1->$SwitchMap$com$popcap$pcsp$marketing$ima$TrackingVideoView$PlaybackState:int[]
        // field-ref: com.popcap.pcsp.marketing.ima.TrackingVideoView->state:com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView$PlaybackState.ordinal():int
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.pause():void
        // invoke: com.popcap.pcsp.marketing.ima.TrackingVideoView.start():void
    }
}
