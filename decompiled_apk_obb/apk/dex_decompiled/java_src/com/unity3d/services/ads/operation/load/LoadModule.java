package com.unity3d.services.ads.operation.load;
// SourceFile: LoadModule.java from classes2.dex
public class LoadModule extends com.unity3d.services.ads.operation.AdModule implements com.unity3d.services.ads.operation.load.ILoadModule {
    private static com.unity3d.services.ads.operation.load.ILoadModule _instance;
    private static java.lang.String errorMsgFailedToCreateLoadRequest;
    private static java.lang.String errorMsgInternalCommunicationFailure;
    private static java.lang.String errorMsgInternalCommunicationTimeout;
    private static java.lang.String errorMsgPlacementIdNull;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.unity3d.services.core.request.ISDKMetricSender):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.operation.AdModule.<init>(com.unity3d.services.core.request.ISDKMetricSender):void
    }
    static access$000():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->errorMsgInternalCommunicationFailure:java.lang.String
    }
    static access$100(com.unity3d.services.ads.operation.load.LoadModule, com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.sendOnUnityAdsFailedToLoad(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
    }
    static access$200(com.unity3d.services.ads.operation.load.LoadModule):com.unity3d.services.core.request.ISDKMetricSender {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->_sdkMetricSender:com.unity3d.services.core.request.ISDKMetricSender
    }
    static access$300():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->errorMsgInternalCommunicationTimeout:java.lang.String
    }
    public static getInstance():com.unity3d.services.ads.operation.load.ILoadModule {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadModule
        // type-ref: com.unity3d.services.core.request.SDKMetricSender
        // type-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer
        // type-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->_instance:com.unity3d.services.ads.operation.load.ILoadModule
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->_instance:com.unity3d.services.ads.operation.load.ILoadModule
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->_instance:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.core.request.SDKMetricSender.<init>():void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.<init>(com.unity3d.services.core.request.ISDKMetricSender):void
        // invoke: com.unity3d.services.core.configuration.InitializationNotificationCenter.getInstance():com.unity3d.services.core.configuration.InitializationNotificationCenter
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer.<init>(com.unity3d.services.ads.operation.load.ILoadModule, com.unity3d.services.core.configuration.IInitializationNotificationCenter):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.<init>(com.unity3d.services.ads.operation.load.ILoadModule):void
    }
    private sendOnUnityAdsFailedToLoad(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadModule$2
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->listener:com.unity3d.ads.IUnityAdsLoadListener
        // invoke: com.unity3d.services.ads.operation.load.LoadModule$2.<init>(com.unity3d.services.ads.operation.load.LoadModule, com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=7, insnsUnits=119, instructions=55, tries=1
        // const-string: "headerBiddingOptions"
        // const-string: "options"
        // const-string: "listenerId"
        // const-string: "placementId"
        // const-string: "time"
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperation
        // type-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation
        // type-ref: com.unity3d.services.ads.operation.load.LoadModule$1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->errorMsgPlacementIdNull:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->_executorService:java.util.concurrent.ExecutorService
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->loadOptions:com.unity3d.ads.UnityAdsLoadOptions
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->errorMsgFailedToCreateLoadRequest:java.lang.String
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModule->errorMsgFailedToCreateLoadRequest:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.sendOnUnityAdsFailedToLoad(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule$1.<init>(com.unity3d.services.ads.operation.load.LoadModule, com.unity3d.services.ads.operation.load.LoadOperationState):void
        // invoke: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation.<init>(java.util.concurrent.ExecutorService, com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback):void
        // invoke: com.unity3d.services.ads.operation.load.LoadOperation.<init>(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation):void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.unity3d.ads.UnityAdsLoadOptions.getData():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.ads.operation.load.LoadOperation.getId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.device.Device.getElapsedRealtime():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.set(com.unity3d.services.core.webview.bridge.IWebViewSharedObject):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewBridgeTimeout():int
        // invoke: com.unity3d.services.ads.operation.load.LoadOperation.invoke(int, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.sendOnUnityAdsFailedToLoad(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.sendOnUnityAdsFailedToLoad(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void
    }
    public onUnityAdsAdLoaded(java.lang.String):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.ILoadOperation
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->placementId:java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.getLoadOperationState():com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.getLoadOperationState():com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.onUnityAdsAdLoaded(java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.remove(java.lang.String):void
    }
    public onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.ILoadOperation
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->placementId:java.lang.String
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.getLoadOperationState():com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.getLoadOperationState():com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModule.remove(java.lang.String):void
    }
}
