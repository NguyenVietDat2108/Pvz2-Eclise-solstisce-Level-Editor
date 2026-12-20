package com.unity3d.services.ads;
// SourceFile: UnityAdsImplementation.java from classes2.dex
class UnityAdsImplementation$2 implements java.lang.Runnable {
    final com.unity3d.ads.UnityAds$UnityAdsError val$error;
    final java.lang.String val$errorMessage;
    final java.lang.String val$placementId;

    <init>(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$2->val$error:com.unity3d.ads.UnityAds$UnityAdsError
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$2->val$errorMessage:java.lang.String
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$2->val$placementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // const-string: ""
        // type-ref: com.unity3d.ads.IUnityAdsListener
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$2->val$error:com.unity3d.ads.UnityAds$UnityAdsError
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$2->val$errorMessage:java.lang.String
        // field-ref: com.unity3d.services.ads.UnityAdsImplementation$2->val$placementId:java.lang.String
        // field-ref: com.unity3d.ads.UnityAds$FinishState->ERROR:com.unity3d.ads.UnityAds$FinishState
        // field-ref: com.unity3d.ads.UnityAds$FinishState->ERROR:com.unity3d.ads.UnityAds$FinishState
        // invoke: com.unity3d.ads.properties.AdsProperties.getListeners():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsError(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsFinish(java.lang.String, com.unity3d.ads.UnityAds$FinishState):void
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsFinish(java.lang.String, com.unity3d.ads.UnityAds$FinishState):void
    }
}
