package com.unity3d.services.ads.operation.load;
// SourceFile: LoadModuleDecoratorTimeout.java from classes2.dex
class LoadModuleDecoratorTimeout$1 implements java.lang.Runnable {
    final com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout this$0;
    final com.unity3d.services.ads.operation.load.LoadOperationState val$loadOperationState;

    <init>(com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout, com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout$1->this$0:com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout$1->val$loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout$1->val$loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->timeoutCV:android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout$1->val$loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout$1->this$0:com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout$1->val$loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.core.configuration.Configuration.getLoadTimeout():int
        // invoke: android.os.ConditionVariable.block(long):boolean
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.access$000(com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout, com.unity3d.services.ads.operation.load.LoadOperationState):void
    }
}
