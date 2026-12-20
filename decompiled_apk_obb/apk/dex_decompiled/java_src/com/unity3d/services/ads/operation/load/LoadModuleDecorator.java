package com.unity3d.services.ads.operation.load;
// SourceFile: LoadModuleDecorator.java from classes2.dex
public class LoadModuleDecorator implements com.unity3d.services.ads.operation.load.ILoadModule {
    private final com.unity3d.services.ads.operation.load.ILoadModule _loadModule;

    public <init>(com.unity3d.services.ads.operation.load.ILoadModule):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecorator->_loadModule:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: java.lang.Object.<init>():void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecorator->_loadModule:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void
    }
    public get(java.lang.String):com.unity3d.services.ads.operation.load.ILoadOperation {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.ILoadOperation
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecorator->_loadModule:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject
    }
    public get(java.lang.String):com.unity3d.services.core.webview.bridge.IWebViewSharedObject {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.get(java.lang.String):com.unity3d.services.ads.operation.load.ILoadOperation
    }
    public getMetricSender():com.unity3d.services.core.request.ISDKMetricSender {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecorator->_loadModule:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.getMetricSender():com.unity3d.services.core.request.ISDKMetricSender
    }
    public onUnityAdsAdLoaded(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecorator->_loadModule:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.onUnityAdsAdLoaded(java.lang.String):void
    }
    public onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecorator->_loadModule:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.onUnityAdsFailedToLoad(java.lang.String, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
    }
    public remove(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecorator->_loadModule:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.remove(java.lang.String):void
    }
    public set(com.unity3d.services.ads.operation.load.ILoadOperation):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecorator->_loadModule:com.unity3d.services.ads.operation.load.ILoadModule
        // invoke: com.unity3d.services.ads.operation.load.ILoadModule.set(com.unity3d.services.core.webview.bridge.IWebViewSharedObject):void
    }
    public set(com.unity3d.services.core.webview.bridge.IWebViewSharedObject):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.ILoadOperation
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.set(com.unity3d.services.ads.operation.load.ILoadOperation):void
    }
}
