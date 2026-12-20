package com.unity3d.services.ads.operation.show;
// SourceFile: ShowModule.java from classes2.dex
public class ShowModule extends com.unity3d.services.ads.operation.AdModule implements com.unity3d.services.ads.operation.show.IShowModule {
    public static java.lang.String errorMsgPlacementIdNull;
    private static com.unity3d.services.ads.operation.show.IShowModule instance;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.unity3d.services.core.request.ISDKMetricSender):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.operation.AdModule.<init>(com.unity3d.services.core.request.ISDKMetricSender):void
    }
    static access$000(com.unity3d.services.ads.operation.show.ShowModule, com.unity3d.services.ads.operation.show.ShowOperationState, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.sendOnUnityAdsFailedToShow(com.unity3d.services.ads.operation.show.ShowOperationState, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError):void
    }
    static access$100(com.unity3d.services.ads.operation.show.ShowModule):com.unity3d.services.core.request.ISDKMetricSender {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule->_sdkMetricSender:com.unity3d.services.core.request.ISDKMetricSender
    }
    static access$200(com.unity3d.services.ads.operation.show.ShowModule):com.unity3d.services.core.request.ISDKMetricSender {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule->_sdkMetricSender:com.unity3d.services.core.request.ISDKMetricSender
    }
    public static getInstance():com.unity3d.services.ads.operation.show.IShowModule {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout
        // type-ref: com.unity3d.services.ads.operation.show.ShowModule
        // type-ref: com.unity3d.services.core.request.SDKMetricSender
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule->instance:com.unity3d.services.ads.operation.show.IShowModule
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule->instance:com.unity3d.services.ads.operation.show.IShowModule
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule->instance:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.core.request.SDKMetricSender.<init>():void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.<init>(com.unity3d.services.core.request.ISDKMetricSender):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecoratorTimeout.<init>(com.unity3d.services.ads.operation.show.IShowModule):void
    }
    private sendOnUnityAdsFailedToShow(com.unity3d.services.ads.operation.show.ShowOperationState, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowModule$2
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->listener:com.unity3d.ads.IUnityAdsShowListener
        // invoke: com.unity3d.services.ads.operation.show.ShowModule$2.<init>(com.unity3d.services.ads.operation.show.ShowModule, com.unity3d.services.ads.operation.show.ShowOperationState, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.show.ShowOperationState):void {
        // registers=12, insnsUnits=211, instructions=96, tries=2
        // const-string: "[UnityAds] Error creating show options"
        // const-string: "window"
        // const-string: "requestedOrientation"
        // const-string: "rotation"
        // const-string: "height"
        // const-string: "width"
        // const-string: "display"
        // const-string: "headerBiddingOptions"
        // const-string: "options"
        // const-string: "listenerId"
        // const-string: "placementId"
        // const-string: "time"
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperation
        // type-ref: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation
        // type-ref: com.unity3d.services.ads.operation.show.ShowModule$1
        // type-ref: android.view.WindowManager
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: android.graphics.Point
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule->errorMsgPlacementIdNull:java.lang.String
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.services.ads.operation.show.ShowModule->_executorService:java.util.concurrent.ExecutorService
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->activity:android.app.Activity
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->activity:android.app.Activity
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->activity:android.app.Activity
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->activity:android.app.Activity
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->showOptions:com.unity3d.ads.UnityAdsShowOptions
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->configuration:com.unity3d.services.core.configuration.Configuration
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsShowError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsShowError->INTERNAL_ERROR:com.unity3d.ads.UnityAds$UnityAdsShowError
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.sendOnUnityAdsFailedToShow(com.unity3d.services.ads.operation.show.ShowOperationState, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule$1.<init>(com.unity3d.services.ads.operation.show.ShowModule, com.unity3d.services.ads.operation.show.ShowOperationState):void
        // invoke: com.unity3d.services.core.webview.bridge.invocation.WebViewBridgeInvocation.<init>(java.util.concurrent.ExecutorService, com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocationCallback):void
        // invoke: com.unity3d.services.ads.operation.show.ShowOperation.<init>(com.unity3d.services.ads.operation.show.ShowOperationState, com.unity3d.services.core.webview.bridge.invocation.IWebViewBridgeInvocation):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.setActivity(android.app.Activity):void
        // invoke: android.app.Activity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.app.Activity.getRequestedOrientation():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.view.Display.getRotation():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.graphics.Point.<init>():void
        // invoke: android.view.Display.getSize(android.graphics.Point):void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.view.Display.getWidth():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: android.view.Display.getHeight():int
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.ads.UnityAdsShowOptions.getData():org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getId():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.unity3d.services.core.device.Device.getElapsedRealtime():long
        // invoke: org.json.JSONObject.put(java.lang.String, long):org.json.JSONObject
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.set(com.unity3d.services.core.webview.bridge.IWebViewSharedObject):void
        // invoke: com.unity3d.services.core.configuration.Configuration.getWebViewBridgeTimeout():int
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.invoke(int, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.sendOnUnityAdsFailedToShow(com.unity3d.services.ads.operation.show.ShowOperationState, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.sendOnUnityAdsFailedToShow(com.unity3d.services.ads.operation.show.ShowOperationState, java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.show.ShowOperationState):void
    }
    public onUnityAdsShowClick(java.lang.String):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.IShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.onUnityAdsShowClick(java.lang.String):void
    }
    public onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.IShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.remove(java.lang.String):void
    }
    public onUnityAdsShowConsent(java.lang.String):void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.IShowOperation
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
    }
    public onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.IShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.remove(java.lang.String):void
    }
    public onUnityAdsShowStart(java.lang.String):void {
        // registers=3, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.IShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowOperationState->placementId:java.lang.String
        // invoke: com.unity3d.services.ads.operation.show.ShowModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.getShowOperationState():com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.IShowOperation.onUnityAdsShowStart(java.lang.String):void
    }
}
