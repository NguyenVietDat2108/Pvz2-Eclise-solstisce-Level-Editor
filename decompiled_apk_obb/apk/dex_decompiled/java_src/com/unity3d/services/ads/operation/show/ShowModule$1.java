package com.unity3d.services.ads.operation.show;
// SourceFile: ShowModule.java from classes2.dex
class ShowModule$1 implements com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback {
    final com.unity3d.services.ads.operation.show.ShowModule this$0;
    final com.unity3d.services.ads.operation.show.ShowOperationState val$state;

    <init>(com.unity3d.services.ads.operation.show.ShowModule, com.unity3d.services.ads.operation.show.ShowOperationState):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->this$0:com.unity3d.services.ads.operation.show.ShowModule
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->val$state:com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: java.lang.Object.<init>():void
    }
    public onFailure(java.lang.String, com.unity3d.services.core.webview.bridge.CallbackStatus):void {
        // registers=6, insnsUnits=44, instructions=21, tries=0
        // const-string: "invocationFailure"
        // type-ref: com.unity3d.services.ads.operation.show.ShowModule$1$1
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->this$0:com.unity3d.services.ads.operation.show.ShowModule
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->val$state:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->this$0:com.unity3d.services.ads.operation.show.ShowModule
        // field-ref: com.unity3d.services.core.request.SDKMetricEvents->native_show_callback_error:com.unity3d.services.core.request.SDKMetricEvents
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->this$0:com.unity3d.services.ads.operation.show.ShowModule
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->val$state:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->id:java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.access$000(com.unity3d.services.ads.operation.show.ShowModule, com.unity3d.services.ads.operation.show.ShowOperationState, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError):void
        // invoke: com.unity3d.services.core.webview.bridge.CallbackStatus.toString():java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.access$100(com.unity3d.services.ads.operation.show.ShowModule):com.unity3d.services.core.request.ISDKMetricSender
        // invoke: com.unity3d.services.ads.operation.show.ShowModule$1$1.<init>(com.unity3d.services.ads.operation.show.ShowModule$1, java.lang.String):void
        // invoke: com.unity3d.services.core.request.ISDKMetricSender.SendSDKMetricEventWithTag(com.unity3d.services.core.request.SDKMetricEvents, java.util.HashMap):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.remove(java.lang.String):void
    }
    public onSuccess():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onTimeout():void {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // const-string: "[UnityAds] Show Invocation Timeout"
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->this$0:com.unity3d.services.ads.operation.show.ShowModule
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->val$state:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->this$0:com.unity3d.services.ads.operation.show.ShowModule
        // field-ref: com.unity3d.services.core.request.SDKMetricEvents->native_show_callback_timeout:com.unity3d.services.core.request.SDKMetricEvents
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->this$0:com.unity3d.services.ads.operation.show.ShowModule
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule$1->val$state:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->id:java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.access$000(com.unity3d.services.ads.operation.show.ShowModule, com.unity3d.services.ads.operation.show.ShowOperationState, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.access$200(com.unity3d.services.ads.operation.show.ShowModule):com.unity3d.services.core.request.ISDKMetricSender
        // invoke: com.unity3d.services.core.request.ISDKMetricSender.SendSDKMetricEvent(com.unity3d.services.core.request.SDKMetricEvents):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.remove(java.lang.String):void
    }
}
