package com.unity3d.services.ads.operation.show;
// SourceFile: ShowOperation.java from classes2.dex
public class ShowOperation extends com.unity3d.services.ads.operation.AdOperation implements com.unity3d.services.ads.operation.show.IShowOperation {
    private com.unity3d.services.ads.operation.show.ShowOperationState showOperationState;

    public <init>(com.unity3d.services.ads.operation.show.ShowOperationState, com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "show"
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation->showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.AdOperation.<init>(com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation, java.lang.String):void
    }
    static access$000(com.unity3d.services.ads.operation.show.ShowOperation):com.unity3d.services.ads.operation.show.ShowOperationState {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation->showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation->showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->id:java.lang.String
    }
    public getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation->showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
    }
    public onUnityAdsShowClick(java.lang.String):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperation$3
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation->showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // invoke: com.unity3d.services.ads.operation.show.ShowOperation$3.<init>(com.unity3d.services.ads.operation.show.ShowOperation, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperation$4
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation->showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // invoke: com.unity3d.services.ads.operation.show.ShowOperation$4.<init>(com.unity3d.services.ads.operation.show.ShowOperation, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperation$1
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation->showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // invoke: com.unity3d.services.ads.operation.show.ShowOperation$1.<init>(com.unity3d.services.ads.operation.show.ShowOperation, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public onUnityAdsShowStart(java.lang.String):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperation$2
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperation->showOperationState:com.unity3d.services.ads.operation.show.ShowOperationState
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // invoke: com.unity3d.services.ads.operation.show.ShowOperation$2.<init>(com.unity3d.services.ads.operation.show.ShowOperation, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
}
