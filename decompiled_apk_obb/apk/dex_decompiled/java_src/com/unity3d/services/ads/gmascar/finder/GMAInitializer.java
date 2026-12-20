package com.unity3d.services.ads.gmascar.finder;
// SourceFile: GMAInitializer.java from classes2.dex
public class GMAInitializer {
    private com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge _adapterStatusBridge;
    private com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge _initializationListenerBridge;
    private com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge _initializationStatusBridge;
    private com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge _mobileAdsBridge;

    public <init>(com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge, com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge, com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge, com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_initializationStatusBridge:com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_adapterStatusBridge:com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // invoke: java.lang.Object.<init>():void
    }
    public getInitializeListenerBridge():com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
    }
    public initSuccessful(java.lang.Object):boolean {
        // registers=6, insnsUnits=56, instructions=29, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_initializationStatusBridge:com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_adapterStatusBridge:com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->INIT_SUCCESS:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->INIT_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge.getAdapterStatusMap(java.lang.Object):java.util.Map
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.getClassName():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge.isGMAInitialized(java.lang.Object):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public initializeGMA():void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.isInitialized():boolean
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge.createInitializeListenerProxy():java.lang.Object
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.initialize(android.content.Context, java.lang.Object):void
    }
    public isInitialized():boolean {
        // registers=5, insnsUnits=28, instructions=16, tries=2
        // const-string: "ERROR: Could not get initialization status of GMA SDK - %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.finder.GMAInitializer->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.getInitializationStatus():java.lang.Object
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.initSuccessful(java.lang.Object):boolean
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
}
