package com.unity3d.services.ads.operation.load;
// SourceFile: LoadModuleDecoratorInitializationBuffer.java from classes2.dex
public class LoadModuleDecoratorInitializationBuffer extends com.unity3d.services.ads.operation.load.LoadModuleDecorator implements com.unity3d.services.core.configuration.IInitializationListener {
    private static java.lang.String errorMsgInitializationFailed;
    private static java.lang.String errorMsgInitializationFailure;
    private java.util.concurrent.ConcurrentHashMap _queuedLoadEvents;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(com.unity3d.services.ads.operation.load.ILoadModule, com.unity3d.services.core.configuration.IInitializationNotificationCenter):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer->_queuedLoadEvents:java.util.concurrent.ConcurrentHashMap
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.<init>(com.unity3d.services.ads.operation.load.ILoadModule):void
        // invoke: com.unity3d.services.core.configuration.IInitializationNotificationCenter.addListener(com.unity3d.services.core.configuration.IInitializationListener):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    private sendOnUnityAdsFailedToLoad(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$1.<init>(com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer, com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void {
        // registers=5, insnsUnits=39, instructions=21, tries=0
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer$2->$SwitchMap$com$unity3d$services$core$properties$SdkProperties$InitializationState:int[]
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer->_queuedLoadEvents:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->INITIALIZE_FAILED:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer->errorMsgInitializationFailed:java.lang.String
        // invoke: com.unity3d.services.core.properties.SdkProperties.getCurrentInitializationState():com.unity3d.services.core.properties.SdkProperties$InitializationState
        // invoke: com.unity3d.services.core.properties.SdkProperties$InitializationState.ordinal():int
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer.sendOnUnityAdsFailedToLoad(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void
    }
    public executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperationState
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void
    }
    public onSdkInitializationFailed(java.lang.String, int):void {
        // registers=5, insnsUnits=43, instructions=25, tries=1
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer->_queuedLoadEvents:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsLoadError->INITIALIZE_FAILED:com.unity3d.ads.UnityAds$UnityAdsLoadError
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer->errorMsgInitializationFailure:java.lang.String
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer->_queuedLoadEvents:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer.sendOnUnityAdsFailedToLoad(com.unity3d.services.ads.operation.load.LoadOperationState, com.unity3d.ads.UnityAds$UnityAdsLoadError, java.lang.String):void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
    }
    public onSdkInitialized():void {
        // registers=4, insnsUnits=51, instructions=29, tries=1
        // type-ref: java.util.Map$Entry
        // type-ref: com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker
        // type-ref: com.unity3d.services.ads.operation.load.LoadOperationState
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer->_queuedLoadEvents:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.unity3d.services.ads.operation.load.LoadModuleDecoratorInitializationBuffer->_queuedLoadEvents:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.unity3d.services.ads.operation.load.LoadModuleDecorator.executeAdOperation(com.unity3d.services.core.webview.bridge.IWebViewBridgeInvoker, com.unity3d.services.ads.operation.load.LoadOperationState):void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
    }
}
