package com.unity3d.scar.adapter.common;
// SourceFile: IScarRewardedAdListenerWrapper.java from classes2.dex
public  abstract interface IScarRewardedAdListenerWrapper {
    public abstract onAdImpression():void {
    }
    public abstract onRewardedAdClosed():void {
    }
    public abstract onRewardedAdFailedToLoad(int, java.lang.String):void {
    }
    public abstract onRewardedAdFailedToShow(int, java.lang.String):void {
    }
    public abstract onRewardedAdLoaded():void {
    }
    public abstract onRewardedAdOpened():void {
    }
    public abstract onUserEarnedReward():void {
    }
}
