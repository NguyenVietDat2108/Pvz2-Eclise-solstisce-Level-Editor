package com.unity3d.services.ads.gmascar.finder;
// SourceFile: PresenceDetector.java from classes2.dex
public class PresenceDetector {
    private com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge _adapterStatusBridge;
    private com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge _initializationListenerBridge;
    private com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge _initializationStatusBridge;
    private com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge _mobileAdsBridge;

    public <init>(com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge, com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge, com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge, com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_initializationStatusBridge:com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_adapterStatusBridge:com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // invoke: java.lang.Object.<init>():void
    }
    public areGMAClassesPresent():boolean {
        // registers=4, insnsUnits=50, instructions=27, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_initializationStatusBridge:com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_adapterStatusBridge:com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_initializationListenerBridge:com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_initializationStatusBridge:com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.PresenceDetector->_adapterStatusBridge:com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.exists():boolean
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge.exists():boolean
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializationStatusBridge.exists():boolean
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge.exists():boolean
    }
}
