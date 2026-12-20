package com.facebook.ads.internal.api;
// SourceFile: MediaViewVideoRendererApi.java from classes.dex
public  abstract interface MediaViewVideoRendererApi implements com.facebook.ads.internal.api.AdComponentViewApiProvider {
    public abstract destroy():void {
    }
    public abstract disengageSeek(com.facebook.ads.VideoStartReason):void {
    }
    public abstract engageSeek():void {
    }
    public abstract getCurrentTimeMs():int {
    }
    public abstract getDuration():int {
    }
    public abstract getVideoView():android.view.View {
    }
    public abstract getVolume():float {
    }
    public abstract initialize(com.facebook.ads.internal.api.AdViewConstructorParams, com.facebook.ads.MediaViewVideoRenderer):void {
    }
    public abstract pause(boolean):void {
    }
    public abstract play(com.facebook.ads.VideoStartReason):void {
    }
    public abstract seekTo(int):void {
    }
    public abstract setVolume(float):void {
    }
    public abstract shouldAutoplay():boolean {
    }
}
