package com.unity3d.services.ads.operation.show;
// SourceFile: IShowModule.java from classes2.dex
public  abstract interface IShowModule implements com.unity3d.services.ads.operation.IAdModule {
    public abstract onUnityAdsShowClick(java.lang.String):void {
    }
    public abstract onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void {
    }
    public abstract onUnityAdsShowConsent(java.lang.String):void {
    }
    public abstract onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
    }
    public abstract onUnityAdsShowStart(java.lang.String):void {
    }
}
