package com.unity3d.ads;
// SourceFile: IUnityAdsShowListener.java from classes2.dex
public  abstract interface IUnityAdsShowListener {
    public abstract onUnityAdsShowClick(java.lang.String):void {
    }
    public abstract onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void {
    }
    public abstract onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
    }
    public abstract onUnityAdsShowStart(java.lang.String):void {
    }
}
