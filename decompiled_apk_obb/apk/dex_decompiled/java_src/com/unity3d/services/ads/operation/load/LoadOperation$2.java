package com.unity3d.services.ads.operation.load;
// SourceFile: LoadOperation.java from classes2.dex
class LoadOperation$2 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.load.LoadOperation this$0;
    final com.unity3d.ads.UnityAds$UnityAdsLoadError val$error;
    final java.lang.String val$message;
    final java.lang.String val$placementId;

    <init>(com.unity3d.services.ads.operation.load.LoadOperation, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$2->this$0:com.unity3d.services.ads.operation.load.LoadOperation
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$2->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$2->val$error:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$2->val$message:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$2->this$0:com.unity3d.services.ads.operation.load.LoadOperation
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->listener:com.unity3d.ads.IUnityAdsLoadListener
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$2->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$2->val$error:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$2->val$message:java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadOperation.access$000(com.unity3d.services.ads.operation.load.LoadOperation):com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.ads.IUnityAdsLoadListener.onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
    }
}
