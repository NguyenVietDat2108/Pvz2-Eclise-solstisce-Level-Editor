package com.unity3d.services.ads.operation.load;
// SourceFile: LoadModule.java from classes2.dex
class LoadModule$1 implements com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback {
    final com.unity3d.services.ads.operation.load.LoadModule this$0;
    final com.unity3d.services.ads.operation.load.LoadOperationState val$state;

    <init>(com.unity3d.services.ads.operation.load.LoadModule, com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->this$0:com.unity3d.services.ads.operation.load.LoadModule
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->val$state:com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: java.lang.Object.<init>():void
    }
    public onFailure(java.lang.String, com.unity3d.services.core.webview.bridge.CallbackStatus):void {
        // registers=6, insnsUnits=48, instructions=23, tries=0
        // const-string: "invocationFailure"
        // type-ref: com.unity3d.services.ads.operation.load.LoadModule$1$1
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->this$0:com.unity3d.services.ads.operation.load.LoadModule
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->val$state:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->this$0:com.unity3d.services.ads.operation.load.LoadModule
        // field-ref: com.unity3d.services.core.request.SDKMetricEvents->native_load_callback_error:com.unity3d.services.core.request.SDKMetricEvents
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->this$0:com.unity3d.services.ads.operation.load.LoadModule
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->val$state:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->id:java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.access$000():java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.access$100(com.unity3d.services.ads.operation.load.LoadModule, com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.core.webview.bridge.CallbackStatus.toString():java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.access$200(com.unity3d.services.ads.operation.load.LoadModule):com.unity3d.services.core.request.ISDKMetricSender
        // invoke: com.unity3d.services.ads.operation.load.LoadModule$1$1.<init>(com.unity3d.services.ads.operation.load.LoadModule$1, java.lang.String):void
        // invoke: com.unity3d.services.core.request.ISDKMetricSender.SendSDKMetricEventWithTag(com.unity3d.services.core.request.SDKMetricEvents, java.util.HashMap):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.remove(java.lang.String):void
    }
    public onSuccess():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTimeout():void {
        // registers=5, insnsUnits=34, instructions=16, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->this$0:com.unity3d.services.ads.operation.load.LoadModule
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->val$state:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->this$0:com.unity3d.services.ads.operation.load.LoadModule
        // field-ref: com.unity3d.services.core.request.SDKMetricEvents->native_load_callback_timeout:com.unity3d.services.core.request.SDKMetricEvents
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->this$0:com.unity3d.services.ads.operation.load.LoadModule
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule$1->val$state:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->id:java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.access$300():java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.access$100(com.unity3d.services.ads.operation.load.LoadModule, com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.getMetricSender():com.unity3d.services.core.request.ISDKMetricSender
        // invoke: com.unity3d.services.core.request.ISDKMetricSender.SendSDKMetricEvent(com.unity3d.services.core.request.SDKMetricEvents):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.remove(java.lang.String):void
    }
}
