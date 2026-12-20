package com.unity3d.services.ads.operation.show;
// SourceFile: ShowOperation.java from classes2.dex
class ShowOperation$2 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.show.ShowOperation this$0;
    final java.lang.String val$placementId;

    <init>(com.unity3d.services.ads.operation.show.ShowOperation, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$2->this$0:com.unity3d.services.ads.operation.show.ShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$2->val$placementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$2->this$0:com.unity3d.services.ads.operation.show.ShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation$2->val$placementId:java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowOperation.access$000(com.unity3d.services.ads.operation.show.ShowOperation):com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.ads.IUnityAdsShowListener.onUnityAdsShowStart(java.lang.String):void
    }
}
