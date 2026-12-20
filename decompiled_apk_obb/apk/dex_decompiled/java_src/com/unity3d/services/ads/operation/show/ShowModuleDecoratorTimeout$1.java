package com.unity3d.services.ads.operation.show;
// SourceFile: ShowModuleDecoratorTimeout.java from classes2.dex
class ShowModuleDecoratorTimeout$1 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout this$0;
    final com.unity3d.services.ads.operation.show.ShowOperationState val$showOperationState;

    <init>(com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout, com.unity3d.services.ads.operation.show.ShowOperationState):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1->this$0:com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1->val$showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=52, instructions=25, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1->val$showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->timeoutCV:android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1->val$showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1->this$0:com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1->val$showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1->val$showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // invoke: com.unity3d.services.core.configuration.Configuration.getShowTimeout():int
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.access$000():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.access$100(com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout, com.unity3d.services.ads.operation.show.ShowOperationState, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
    }
}
