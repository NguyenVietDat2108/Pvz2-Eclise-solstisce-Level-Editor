package com.unity3d.services.ads.operation.load;
// SourceFile: ILoadModule.java from classes2.dex
public  abstract interface ILoadModule implements com.unity3d.services.ads.operation.IAdModule {
    public abstract onUnityAdsAdLoaded(java.lang.String):void {
    }
    public abstract onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
    }
}
