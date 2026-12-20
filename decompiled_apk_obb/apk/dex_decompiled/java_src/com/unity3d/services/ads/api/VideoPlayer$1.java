package com.unity3d.services.ads.api;
// SourceFile: VideoPlayer.java from classes2.dex
class VideoPlayer$1 implements java.lang.Runnable {
    final java.lang.Integer val$milliseconds;

    <init>(java.lang.Integer):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.api.VideoPlayer$1->val$milliseconds:java.lang.Integer
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.unity3d.services.ads.api.VideoPlayer$1->val$milliseconds:java.lang.Integer
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.setProgressEventInterval(int):void
    }
}
