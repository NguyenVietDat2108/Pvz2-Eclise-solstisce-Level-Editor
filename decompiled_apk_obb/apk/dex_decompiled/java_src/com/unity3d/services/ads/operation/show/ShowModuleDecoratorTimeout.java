package com.unity3d.services.ads.operation.show;
// SourceFile: ShowModuleDecoratorTimeout.java from classes2.dex
public class ShowModuleDecoratorTimeout extends com.unity3d.services.ads.operation.show.ShowModuleDecorator {
    private static java.lang.String errorMsgTimeout;
    private java.util.concurrent.ExecutorService _executorService;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.unity3d.services.ads.operation.show.IShowModule):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout->_executorService:java.util.concurrent.ExecutorService
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecorator.<init>(com.unity3d.services.ads.operation.show.IShowModule):void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
    }
    static access$000():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout->errorMsgTimeout:java.lang.String
    }
    static access$100(com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout, com.unity3d.services.ads.operation.show.ShowOperationState, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.onOperationTimeout(com.unity3d.services.ads.operation.show.ShowOperationState, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
    }
    private onOperationTimeout(com.unity3d.services.ads.operation.show.ShowOperationState, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=5, insnsUnits=22, instructions=10, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->id:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.services.core.request.SDKMetricEvents->native_show_timeout_error:com.unity3d.services.core.request.SDKMetricEvents
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.remove(java.lang.String):void
        // invoke: com.unity3d.ads.IUnityAdsShowListener.onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.getMetricSender():com.unity3d.services.core.request.ISDKMetricSender
        // invoke: com.unity3d.services.core.request.ISDKMetricSender.SendSDKMetricEvent(com.unity3d.services.core.request.SDKMetricEvents):void
    }
    private releaseOperationTimeoutLock(java.lang.String):void {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->timeoutCV:android.os.ConditionVariable
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->timeoutCV:android.os.ConditionVariable
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.get(java.lang.String):com.unity3d.services.ads.operation.show.IShowOperation
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: android.os.ConditionVariable.open():void
    }
    private startShowTimeout(com.unity3d.services.ads.operation.show.ShowOperationState):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout->_executorService:java.util.concurrent.ExecutorService
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout$1.<init>(com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout, com.unity3d.services.ads.operation.show.ShowOperationState):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.show.ShowOperationState):void {
        // registers=3, insnsUnits=7, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.startShowTimeout(com.unity3d.services.ads.operation.show.ShowOperationState):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecorator.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.show.ShowOperationState):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.show.ShowOperationState):void
    }
    public onUnityAdsShowConsent(java.lang.String):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.releaseOperationTimeoutLock(java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecorator.onUnityAdsShowConsent(java.lang.String):void
    }
    public onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=4, insnsUnits=7, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.releaseOperationTimeoutLock(java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecorator.onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
    }
    public onUnityAdsShowStart(java.lang.String):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.releaseOperationTimeoutLock(java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecorator.onUnityAdsShowStart(java.lang.String):void
    }
}
