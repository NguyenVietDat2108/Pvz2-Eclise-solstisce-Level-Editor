package com.unity3d.services.ads.operation.load;
// SourceFile: LoadModuleDecoratorInitializationBuffer.java from classes2.dex
class LoadModuleDecoratorInitializationBuffer$1 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer this$0;
    final com.unity3d.ads.UnityAds$UnityAdsLoadError val$error;
    final java.lang.String val$message;
    final com.unity3d.services.ads.operation.load.LoadOperationState val$state;

    <init>(com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer, com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1->this$0:com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1->val$state:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1->val$error:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1->val$message:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1->val$state:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->listener:com.unity3d.ads.IUnityAdsLoadListener
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1->val$state:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1->val$error:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1->val$message:java.lang.String
        // invoke: com.unity3d.ads.IUnityAdsLoadListener.onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
    }
}
