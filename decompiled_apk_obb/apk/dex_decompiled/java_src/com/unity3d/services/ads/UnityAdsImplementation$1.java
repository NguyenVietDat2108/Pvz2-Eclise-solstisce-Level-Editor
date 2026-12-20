package com.unity3d.services.ads;
// SourceFile: UnityAdsImplementation.java from classes2.dex
class UnityAdsImplementation$1 implements com.unity3d.services.IUnityServicesListener {
    final com.unity3d.ads.IUnityAdsListener val$listener;

    <init>(com.unity3d.ads.IUnityAdsListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$1->val$listener:com.unity3d.ads.IUnityAdsListener
        // invoke: java.lang.Object.<init>():void
    }
    public onUnityServicesError(com.unity3d.services.UnityServices$UnityServicesError, java.lang.String):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$1->val$listener:com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.services.UnityServices$UnityServicesError->INIT_SANITY_CHECK_FAIL:com.unity3d.services.UnityServices$UnityServicesError
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$1->val$listener:com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsError->INIT_SANITY_CHECK_FAIL:com.unity3d.ads.UnityAds$UnityAdsError
        // field-ref: com.unity3d.services.UnityServices$UnityServicesError->INVALID_ARGUMENT:com.unity3d.services.UnityServices$UnityServicesError
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$1->val$listener:com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsError
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsError(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsError(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
    }
}
