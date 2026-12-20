package com.unity3d.services.ads.operation.load;
// SourceFile: LoadModuleDecoratorTimeout.java from classes2.dex
public class LoadModuleDecoratorTimeout extends com.unity3d.services.ads.operation.load.LoadModuleDecorator {
    private static java.lang.String errorMsgTimeoutLoading;
    private java.util.concurrent.ExecutorService _executorService;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.unity3d.services.ads.operation.load.ILoadModule):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout->_executorService:java.util.concurrent.ExecutorService
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.<init>(com.unity3d.services.ads.operation.load.ILoadModule):void
        // invoke: java.util.concurrent.Executors.newCachedThreadPool():java.util.concurrent.ExecutorService
    }
    static access$000(com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout, com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.onOperationTimeout(com.unity3d.services.ads.operation.load.LoadOperationState):void
    }
    private onOperationTimeout(com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=7, insnsUnits=43, instructions=19, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->id:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->listener:com.unity3d.ads.IUnityAdsLoadListener
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->TIMEOUT:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout->errorMsgTimeoutLoading:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.services.core.request.SDKMetricEvents->native_load_timeout_error:com.unity3d.services.core.request.SDKMetricEvents
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.remove(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.ads.IUnityAdsLoadListener.onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.getMetricSender():com.unity3d.services.core.request.ISDKMetricSender
        // invoke: com.unity3d.services.core.request.ISDKMetricSender.SendSDKMetricEvent(com.unity3d.services.core.request.SDKMetricEvents):void
    }
    private releaseOperationTimeoutLock(java.lang.String):void {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->timeoutCV:android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.operation.load.LoadOperationState->timeoutCV:android.os.ConditionVariable
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.get(java.lang.String):com.unity3d.services.ads.operation.load.ILoadOperation
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.getLoadOperationState():com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.getLoadOperationState():com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.ILoadOperation.getLoadOperationState():com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: android.os.ConditionVariable.open():void
    }
    private startLoadTimeout(com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout$1
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout->_executorService:java.util.concurrent.ExecutorService
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout$1.<init>(com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout, com.unity3d.services.ads.operation.load.LoadOperationState):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.startLoadTimeout(com.unity3d.services.ads.operation.load.LoadOperationState):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void
    }
    public onUnityAdsAdLoaded(java.lang.String):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.releaseOperationTimeoutLock(java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.onUnityAdsAdLoaded(java.lang.String):void
    }
    public onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorTimeout.releaseOperationTimeoutLock(java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
    }
}
