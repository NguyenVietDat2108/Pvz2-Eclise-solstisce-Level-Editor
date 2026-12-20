package com.google.ads.interactivemedia.v3.api.player;
// SourceFile: IMASDK from classes.dex
public  abstract interface VideoAdPlayer implements com.google.ads.interactivemedia.v3.api.player.AdProgressProvider {
    public abstract addCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void {
    }
    public abstract loadAd(java.lang.String):void {
    }
    public abstract pauseAd():void {
    }
    public abstract playAd():void {
    }
    public abstract removeCallback(com.google.ads.interactivemedia.v3.api.player.VideoAdPlayer$VideoAdPlayerCallback):void {
    }
    public abstract resumeAd():void {
    }
    public abstract stopAd():void {
    }
}
