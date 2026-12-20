package com.unity3d.services.ads.api;
// SourceFile: VideoPlayer.java from classes2.dex
class VideoPlayer$2 implements java.lang.Runnable {
    final java.lang.Double val$initialVolume;
    final java.lang.Integer val$timeout;
    final java.lang.String val$url;

    <init>(java.lang.String, java.lang.Double, java.lang.Integer):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.api.VideoPlayer$2->val$url:java.lang.String
        // field-ref: com.unity3d.services.ads.api.VideoPlayer$2->val$initialVolume:java.lang.Double
        // field-ref: com.unity3d.services.ads.api.VideoPlayer$2->val$timeout:java.lang.Integer
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.unity3d.services.ads.api.VideoPlayer$2->val$url:java.lang.String
        // field-ref: com.unity3d.services.ads.api.VideoPlayer$2->val$initialVolume:java.lang.Double
        // field-ref: com.unity3d.services.ads.api.VideoPlayer$2->val$timeout:java.lang.Integer
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: com.unity3d.services.ads.api.VideoPlayer.getVideoPlayerView():com.unity3d.services.ads.video.VideoPlayerView
        // invoke: java.lang.Double.floatValue():float
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.unity3d.services.ads.video.VideoPlayerView.prepare(java.lang.String, float, int):boolean
    }
}
