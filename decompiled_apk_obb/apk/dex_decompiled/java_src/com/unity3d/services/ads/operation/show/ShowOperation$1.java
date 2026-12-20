package com.unity3d.services.ads.operation.show;
// SourceFile: ShowOperation.java from classes2.dex
class ShowOperation$1 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.show.ShowOperation this$0;
    final com.unity3d.ads.UnityAds$UnityAdsShowError val$error;
    final java.lang.String val$message;
    final java.lang.String val$placementId;

    <init>(com.unity3d.services.ads.operation.show.ShowOperation, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$1->this$0:com.unity3d.services.ads.operation.show.ShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$1->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$1->val$error:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$1->val$message:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$1->this$0:com.unity3d.services.ads.operation.show.ShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$1->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$1->val$error:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$1->val$message:java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowOperation.access$000(com.unity3d.services.ads.operation.show.ShowOperation):com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.ads.IUnityAdsShowListener.onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
    }
}
