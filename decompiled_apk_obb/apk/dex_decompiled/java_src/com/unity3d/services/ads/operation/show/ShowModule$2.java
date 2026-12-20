package com.unity3d.services.ads.operation.show;
// SourceFile: ShowModule.java from classes2.dex
class ShowModule$2 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.show.ShowModule this$0;
    final com.unity3d.ads.UnityAds$UnityAdsShowError val$errorCode;
    final java.lang.String val$errorMessage;
    final com.unity3d.services.ads.operation.show.ShowOperationState val$showOperationState;

    <init>(com.unity3d.services.ads.operation.show.ShowModule, com.unity3d.services.ads.operation.show.ShowOperationState, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$2->this$0:com.unity3d.services.ads.operation.show.ShowModule
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$2->val$showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$2->val$errorCode:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$2->val$errorMessage:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$2->val$showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$2->val$showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$2->val$errorCode:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$2->val$errorMessage:java.lang.String
        // invoke: com.unity3d.ads.IUnityAdsShowListener.onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
    }
}
