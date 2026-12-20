package com.unity3d.services.ads.operation.show;
// SourceFile: ShowModuleDecorator.java from classes2.dex
public class ShowModuleDecorator implements com.unity3d.services.ads.operation.show.IShowModule {
    private final com.unity3d.services.ads.operation.show.IShowModule _showModule;

    public <init>(com.unity3d.services.ads.operation.show.IShowModule):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: java.lang.Object.<init>():void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.show.ShowOperationState):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.ShowOperationState
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecorator.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.show.ShowOperationState):void
    }
    public get(java.lang.String):com.unity3d.services.ads.operation.show.IShowOperation {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.IShowOperation
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
    }
    public get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecorator.get(java.lang.String):com.unity3d.services.ads.operation.show.IShowOperation
    }
    public getMetricSender():com.unity3d.services.core.request.ISDKMetricSender {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.getMetricSender():com.unity3d.services.core.request.ISDKMetricSender
    }
    public onUnityAdsShowClick(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowClick(java.lang.String):void
    }
    public onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowComplete(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowCompletionState):void
    }
    public onUnityAdsShowConsent(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowConsent(java.lang.String):void
    }
    public onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowFailure(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsShowError, java.lang.String):void
    }
    public onUnityAdsShowStart(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.onUnityAdsShowStart(java.lang.String):void
    }
    public remove(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.remove(java.lang.String):void
    }
    public set(com.unity3d.services.ads.operation.show.IShowOperation):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.show.ShowModuleDecorator->_showModule:com.unity3d.services.ads.operation.show.IShowModule
        // invoke: com.unity3d.services.ads.operation.show.IShowModule.set(com.unity3d.services.core.webview.bridge.IWebViewSharedObject):void
    }
    public set(com.unity3d.services.core.webview.bridge.IWebViewSharedObject):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.show.IShowOperation
        // invoke: com.unity3d.services.ads.operation.show.ShowModuleDecorator.set(com.unity3d.services.ads.operation.show.IShowOperation):void
    }
}
