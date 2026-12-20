package com.unity3d.scar.adapter.common;
// SourceFile: IScarAdapter.java from classes2.dex
public  abstract interface IScarAdapter {
    public abstract getSCARSignals(android.content.Context, java.lang.String[], java.lang.String[], com.unity3d.scar.adapter.common.signals.ISignalCollectionListener):void {
    }
    public abstract loadInterstitialAd(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IScarInterstitialAdListenerWrapper):void {
    }
    public abstract loadRewardedAd(android.content.Context, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata, com.unity3d.scar.adapter.common.IScarRewardedAdListenerWrapper):void {
    }
    public abstract show(android.app.Activity, java.lang.String, java.lang.String):void {
    }
}
