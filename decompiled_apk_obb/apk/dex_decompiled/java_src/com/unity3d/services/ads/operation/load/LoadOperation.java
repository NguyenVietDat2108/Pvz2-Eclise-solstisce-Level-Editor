package com.unity3d.services.ads.operation.load;
// SourceFile: LoadOperation.java from classes2.dex
public class LoadOperation extends com.unity3d.services.ads.operation.AdOperation implements com.unity3d.services.ads.operation.load.ILoadOperation {
    private com.unity3d.services.ads.operation.load.LoadOperationState _loadOperationState;

    public <init>(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "load"
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation->_loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.AdOperation.<init>(com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation, java.lang.String):void
    }
    static access$000(com.unity3d.services.ads.operation.load.LoadOperation):com.unity3d.services.ads.operation.load.LoadOperationState {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation->_loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation->_loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->id:java.lang.String
    }
    public getLoadOperationState():com.unity3d.services.ads.operation.load.LoadOperationState {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation->_loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
    }
    public onUnityAdsAdLoaded(java.lang.String):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperation$1
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation->_loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->listener:com.unity3d.ads.IUnityAdsLoadListener
        // invoke: com.unity3d.services.ads.operation.load.LoadOperation$1.<init>(com.unity3d.services.ads.operation.load.LoadOperation, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperation$2
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperation->_loadOperationState:com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->listener:com.unity3d.ads.IUnityAdsLoadListener
        // invoke: com.unity3d.services.ads.operation.load.LoadOperation$2.<init>(com.unity3d.services.ads.operation.load.LoadOperation, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
}
