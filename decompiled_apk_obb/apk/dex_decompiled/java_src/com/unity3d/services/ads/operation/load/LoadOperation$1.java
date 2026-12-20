package com.unity3d.services.ads.operation.load;
// SourceFile: LoadOperation.java from classes2.dex
class LoadOperation$1 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.load.LoadOperation this$0;
    final java.lang.String val$placementId;

    <init>(com.unity3d.services.ads.operation.load.LoadOperation, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$1->this$0:com.unity3d.services.ads.operation.load.LoadOperation
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$1->val$placementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$1->this$0:com.unity3d.services.ads.operation.load.LoadOperation
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->listener:com.unity3d.ads.IUnityAdsLoadListener
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation$1->val$placementId:java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadOperation.access$000(com.unity3d.services.ads.operation.load.LoadOperation):com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.ads.IUnityAdsLoadListener.onUnityAdsAdLoaded(java.lang.String):void
    }
}
