package com.google.ads.interactivemedia.v3.api.player;
// SourceFile: IMASDK from classes.dex
public  abstract interface VideoStreamPlayer implements com.google.ads.interactivemedia.v3.api.player.ContentProgressProvider {
    public abstract addCallback(com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer$VideoStreamPlayerCallback):void {
    }
    public abstract loadUrl(java.lang.String, java.util.List):void {
    }
    public abstract onAdBreakEnded():void {
    }
    public abstract onAdBreakStarted():void {
    }
    public abstract removeCallback(com.google.ads.interactivemedia.v3.api.player.VideoStreamPlayer$VideoStreamPlayerCallback):void {
    }
}
