package com.unity3d.services.ads.gmascar.finder;
// SourceFile: ScarVersionFinder.java from classes2.dex
public class ScarVersionFinder implements com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener {
    private static com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge _mobileAdsBridge;
    private com.unity3d.services.ads.gmascar.finder.GMAInitializer _gmaInitializer;
    private long _gmaSdkVersionCode;
    private com.unity3d.services.ads.gmascar.finder.PresenceDetector _presenceDetector;

    public <init>(com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge, com.unity3d.services.ads.gmascar.finder.PresenceDetector, com.unity3d.services.ads.gmascar.finder.GMAInitializer):void {
        // registers=6, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_gmaSdkVersionCode:long
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_presenceDetector:com.unity3d.services.ads.gmascar.finder.PresenceDetector
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_gmaInitializer:com.unity3d.services.ads.gmascar.finder.GMAInitializer
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.getInitializeListenerBridge():com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge.setStatusListener(com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener):void
    }
    public findAndSendVersion(boolean):void {
        // registers=7, insnsUnits=29, instructions=16, tries=0
        // const-string: "0.0.0"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->INIT_GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->VERSION:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.getVersionString():java.lang.String
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public getGoogleSdkVersionCode():long {
        // registers=6, insnsUnits=37, instructions=20, tries=0
        // const-string: "\\."
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_gmaSdkVersionCode:long
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_mobileAdsBridge:com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_gmaSdkVersionCode:long
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_gmaSdkVersionCode:long
        // invoke: com.unity3d.services.ads.gmascar.bridges.MobileAdsBridge.getVersionString():java.lang.String
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.Long.parseLong(java.lang.String):long
    }
    public getVersion():void {
        // registers=8, insnsUnits=61, instructions=32, tries=1
        // const-string: "0.0.0"
        // const-string: "Got exception finding GMA SDK: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_presenceDetector:com.unity3d.services.ads.gmascar.finder.PresenceDetector
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->INIT_GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->VERSION:com.unity3d.scar.adapter.common.GMAEvent
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_gmaInitializer:com.unity3d.services.ads.gmascar.finder.GMAInitializer
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_gmaInitializer:com.unity3d.services.ads.gmascar.finder.GMAInitializer
        // invoke: com.unity3d.services.ads.gmascar.finder.PresenceDetector.areGMAClassesPresent():boolean
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.isInitialized():boolean
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.initializeGMA():void
        // invoke: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder.findAndSendVersion(boolean):void
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
    public onInitializationComplete(java.lang.Object):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder->_gmaInitializer:com.unity3d.services.ads.gmascar.finder.GMAInitializer
        // invoke: com.unity3d.services.ads.gmascar.finder.GMAInitializer.initSuccessful(java.lang.Object):boolean
        // invoke: com.unity3d.services.ads.gmascar.finder.ScarVersionFinder.findAndSendVersion(boolean):void
    }
}
