package com.unity3d.services.ads.operation.show;
// SourceFile: ShowOperation.java from classes2.dex
class ShowOperation$4 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.show.ShowOperation this$0;
    final java.lang.String val$placementId;
    final com.unity3d.ads.UnityAds$UnityAdsShowCompletionState val$state;

    <init>(com.unity3d.services.ads.operation.show.ShowOperation, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$4->this$0:com.unity3d.services.ads.operation.show.ShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$4->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$4->val$state:com.unity3d.ads.UnityAds$UnityAdsShowCompletionState
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$4->this$0:com.unity3d.services.ads.operation.show.ShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$4->val$placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$4->val$state:com.unity3d.ads.UnityAds$UnityAdsShowCompletionState
        // invoke: com.unity3d.services.ads.operation.show.ShowOperation.access$000(com.unity3d.services.ads.operation.show.ShowOperation):com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.ads.IUnityAdsShowListener.onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void
    }
}
