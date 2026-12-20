package com.unity3d.services.ads.gmascar.bridges;
// SourceFile: InitializeListenerBridge.java from classes2.dex
class InitializeListenerBridge$1 extends java.util.HashMap {
    <init>():void {
        // registers=6, insnsUnits=36, instructions=19, tries=1
        // const-string: "onInitializationComplete"
        // const-string: "com.google.android.gms.ads.initialization.InitializationStatus"
        // const-string: "Could not find class \"com.google.android.gms.ads.initialization.InitializationStatus\" %s"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: com.unity3d.services.ads.gmascar.bridges.InitializeListenerBridge$1.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.ClassNotFoundException.getLocalizedMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
}
