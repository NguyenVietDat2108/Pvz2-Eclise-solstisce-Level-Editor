package com.vungle.warren;
// SourceFile: PlayAdCallback.java from classes2.dex
public  abstract interface PlayAdCallback {
    public abstract creativeId(java.lang.String):void {
    }
    public abstract onAdClick(java.lang.String):void {
    }
    public abstract onAdEnd(java.lang.String):void {
    }
    public abstract onAdEnd(java.lang.String, boolean, boolean):void {
    }
    public abstract onAdLeftApplication(java.lang.String):void {
    }
    public abstract onAdRewarded(java.lang.String):void {
    }
    public abstract onAdStart(java.lang.String):void {
    }
    public abstract onAdViewed(java.lang.String):void {
    }
    public abstract onError(java.lang.String, com.vungle.warren.error.VungleException):void {
    }
}
