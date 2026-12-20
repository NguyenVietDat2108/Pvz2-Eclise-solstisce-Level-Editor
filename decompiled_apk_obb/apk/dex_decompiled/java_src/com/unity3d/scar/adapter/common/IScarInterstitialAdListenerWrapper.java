package com.unity3d.scar.adapter.common;
// SourceFile: IScarInterstitialAdListenerWrapper.java from classes2.dex
public  abstract interface IScarInterstitialAdListenerWrapper {
    public abstract onAdClicked():void {
    }
    public abstract onAdClosed():void {
    }
    public abstract onAdFailedToLoad(int, java.lang.String):void {
    }
    public abstract onAdFailedToShow(int, java.lang.String):void {
    }
    public abstract onAdImpression():void {
    }
    public abstract onAdLeftApplication():void {
    }
    public abstract onAdLoaded():void {
    }
    public abstract onAdOpened():void {
    }
}
