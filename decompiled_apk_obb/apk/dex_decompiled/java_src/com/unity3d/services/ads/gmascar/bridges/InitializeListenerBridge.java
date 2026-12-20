package com.unity3d.services.ads.gmascar.bridges;
// SourceFile: InitializeListenerBridge.java from classes2.dex
public class InitializeListenerBridge extends com.unity3d.services.ads.gmascar.bridges.GenericBridge {
    private static final java.lang.String initializationCompleteMethodName;
    private com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener _initializationStatusListener;

    public <init>():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge$1
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge$1.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.<init>(java.util.Map):void
    }
    static access$000(com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge):com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge->_initializationStatusListener:com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener
    }
    public createInitializeListenerProxy():java.lang.Object {
        // registers=5, insnsUnits=35, instructions=19, tries=1
        // const-string: "ERROR: Could not create InitializeCompletionListener"
        // type-ref: java.lang.Class[]
        // type-ref: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge$2
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge.classForName():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge.classForName():java.lang.Class
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge$2.<init>(com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge):void
        // invoke: java.lang.reflect.Proxy.newProxyInstance(java.lang.ClassLoader, java.lang.Class[], java.lang.reflect.InvocationHandler):java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
    }
    public getClassName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.ads.initialization.OnInitializationCompleteListener"
    }
    public setStatusListener(com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge->_initializationStatusListener:com.unity3d.services.ads.gmascar.listeners.IInitializationStatusListener
    }
}
