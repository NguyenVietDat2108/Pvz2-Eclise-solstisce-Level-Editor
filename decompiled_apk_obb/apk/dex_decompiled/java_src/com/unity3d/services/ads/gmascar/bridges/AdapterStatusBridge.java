package com.unity3d.services.ads.gmascar.bridges;
// SourceFile: AdapterStatusBridge.java from classes2.dex
public class AdapterStatusBridge extends com.unity3d.services.ads.gmascar.bridges.GenericBridge {
    private static final java.lang.String initializeStateMethodName;
    private java.lang.Class _adapterStateClass;

    public <init>():void {
        // registers=5, insnsUnits=48, instructions=25, tries=1
        // const-string: "ERROR: Could not find class %s %s"
        // type-ref: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge$1
        // type-ref: com.unity3d.services.ads.gmascar.bridges.AdapterStatusStateBridge
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge->_adapterStateClass:java.lang.Class
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge$1.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.<init>(java.util.Map):void
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusStateBridge.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusStateBridge.getClassName():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusStateBridge.getClassName():java.lang.String
        // invoke: java.lang.ClassNotFoundException.getLocalizedMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
    public getAdapterStatesEnum():java.lang.Object[] {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge->_adapterStateClass:java.lang.Class
        // invoke: java.lang.Class.getEnumConstants():java.lang.Object[]
    }
    protected getClassName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.google.android.gms.ads.initialization.AdapterStatus"
    }
    public isGMAInitialized(java.lang.Object):boolean {
        // registers=6, insnsUnits=28, instructions=16, tries=0
        // const-string: "ERROR: Could not get adapter states enum from AdapterStatus.State"
        // const-string: "getInitializationState"
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge.getAdapterStatesEnum():java.lang.Object[]
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String):void
        // invoke: com.unity3d.services.ads.gmascar.bridges.AdapterStatusBridge.callNonVoidMethod(java.lang.String, java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
