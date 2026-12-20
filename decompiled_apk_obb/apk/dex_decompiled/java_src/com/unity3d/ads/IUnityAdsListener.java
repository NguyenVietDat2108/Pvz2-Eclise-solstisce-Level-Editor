package com.unity3d.ads;
// SourceFile: IUnityAdsListener.java from classes2.dex
public  abstract interface IUnityAdsListener {
    public abstract onUnityAdsError(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void {
    }
    public abstract onUnityAdsFinish(java.lang.String, com.unity3d.ads.UnityAds$FinishState):void {
    }
    public abstract onUnityAdsReady(java.lang.String):void {
    }
    public abstract onUnityAdsStart(java.lang.String):void {
    }
}
